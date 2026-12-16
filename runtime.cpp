// Win32 implementation of the Java ME subset declared in runtime.h
#define UNICODE
#define _UNICODE
#define NOMINMAX
#include <windows.h>
#include <windowsx.h>
#include <mmsystem.h>
#include <algorithm>
using std::min; using std::max;
namespace Gdiplus { using std::min; using std::max; }
#include <gdiplus.h>
#include <fstream>
#include <sstream>
#include "game.h"
#include "mouse.h"
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "gdiplus.lib")
#pragma comment(lib, "winmm.lib")
#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "shell32.lib")

static const int SW = 240, SH = 320;
static HWND g_hwnd;
static std::wstring g_exeDir, g_assets;
static Canvas* g_canvas;
static Image* g_screen;
static bool g_repaint;
static std::vector<Runnable*> g_threads;
static bool g_automated;
static bool g_injecting; // a test script is sending input; real input is ignored in test runs
static Image* g_hand[2];
static std::vector<uint32_t> g_frame;

// the game image with the pointing hand (from the original sprite sheet) on top
static const uint32_t* composeFrame() {
    g_frame = g_screen->px;
    int mx, my; bool pressed;
    Image* h = nullptr;
    if (mouseCursor(mx, my, pressed)) h = g_hand[pressed ? 1 : 0];
    if (h) {
        int sx = pressed ? 17 : 17, sy = pressed ? 65 : 52, w = 14, ht = pressed ? 15 : 13;
        int ox = mx - (pressed ? 4 : 2), oy = my - (pressed ? 1 : 0);
        for (int y = 0; y < ht; ++y) for (int x = 0; x < w; ++x) {
            int dx = ox + x, dy = oy + y;
            if (dx < 0 || dy < 0 || dx >= SW || dy >= SH) continue;
            uint32_t p = h->px[(sy + y) * h->w + sx + x];
            if ((p >> 24) > 100) g_frame[dy * SW + dx] = p | 0xFF000000u;
        }
    }
    return &g_frame[0];
}
static void runScript();

static std::wstring widen(const std::string& s) { return std::wstring(s.begin(), s.end()); }

// ---------------------------------------------------------------- streams
int InputStream::read() { return pos < buf.size() ? buf[pos++] : -1; }
int InputStream::read(Arr<jbyte> dst) { return read(dst, 0, dst->length); }
int InputStream::read(Arr<jbyte> dst, int off, int len) {
    if (pos >= buf.size()) return -1;
    int n = (int)std::min((size_t)len, buf.size() - pos);
    for (int i = 0; i < n; ++i) dst[off + i] = (jbyte)buf[pos++];
    return n;
}
ByteArrayInputStream::ByteArrayInputStream(Arr<jbyte> src) {
    buf.assign((uint8_t*)src->data, (uint8_t*)src->data + src->length);
}
ByteArrayInputStream::ByteArrayInputStream(Arr<jbyte> src, int off, int len) {
    buf.assign((uint8_t*)src->data + off, (uint8_t*)src->data + off + len);
}
DataInputStream::DataInputStream(InputStream* in) {
    if (!in) throw std::runtime_error("null stream");
    buf = in->buf; pos = in->pos;
}
jbyte DataInputStream::readByte() {
    int b = read();
    if (b < 0) throw std::runtime_error("eof");
    return (jbyte)b;
}
jshort DataInputStream::readShort() {
    int a = (uint8_t)readByte(), b = (uint8_t)readByte();
    return (jshort)((a << 8) | b);
}
int DataInputStream::readInt() {
    int a = (uint16_t)readShort(), b = (uint16_t)readShort();
    return (a << 16) | b;
}
bool DataInputStream::readBoolean() { return readByte() != 0; }

Arr<jbyte> ByteArrayOutputStream::toByteArray() {
    Arr<jbyte> a = newArr1<jbyte>((int)buf.size());
    if (!buf.empty()) memcpy(a->data, &buf[0], buf.size());
    return a;
}

static bool loadFile(const std::wstring& path, std::vector<uint8_t>& out) {
    std::ifstream f(path.c_str(), std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return true;
}

// "/0/d0" inside the jar is assets\raw\0_d0 on disk
InputStream* getResourceAsStream(const String& name) {
    std::string n = name.s.substr(name.s[0] == '/' ? 1 : 0);
    std::replace(n.begin(), n.end(), '/', '_');
    InputStream* in = new InputStream();
    if (!loadFile(g_assets + L"raw\\" + widen(n), in->buf)) { delete in; return nullptr; }
    return in;
}

// ---------------------------------------------------------------- system
Random::Random(jlong s) : seed((s ^ 0x5DEECE66DLL) & ((1LL << 48) - 1)) {}
int Random::nextInt() {
    seed = (jlong)(((unsigned long long)seed * 0x5DEECE66DULL + 0xB) & ((1ULL << 48) - 1));
    return (int)(seed >> 16);
}
jlong System::currentTimeMillis() { return (jlong)GetTickCount(); }

// controls overlay, toggled with H
static bool g_help = false;

static void drawHelp(HDC dc, int cw, int ch) {
    static const wchar_t* en[] = {
        L"CONTROLS",
        L"",
        L"Left click\tSelect a villager, give an order, open a building",
        L"Drag\tSelect several villagers",
        L"Right click\tCancel / deselect. Nothing selected: game menu",
        L"Middle click\tGame menu (build, villagers...)",
        L"Screen edge, arrows\tScroll the map",
        L"Mouse wheel\tBrowse icons and lists",
        L"",
        L"Armoury\tLeft click a weapon: make one more",
        L"\tRight click a weapon: make one less",
        L"",
        L"3\tMinimap",
        L"1\tJump to the last warning",
        L"0\tHelp on the open panel",
        L"Hold 7 or 9\tSave the selected villagers as a group",
        L"7 or 9\tSelect that group (twice: jump to it)",
        L"Esc, #\tBack / cancel / pause menu",
        L"Q, *\tGame menu / confirm",
        L"Space, Enter\tSelect",
        L"",
        L"H, Esc or click to close",
    };
    static const wchar_t* pl[] = {
        L"STEROWANIE",
        L"",
        L"Lewy przycisk\tZaznacz ludzika, wydaj rozkaz, otworz budynek",
        L"Przeciagniecie\tZaznacz kilku ludzikow",
        L"Prawy przycisk\tAnuluj / odznacz. Nic nie zaznaczone: menu gry",
        L"Srodkowy przycisk\tMenu gry (budowanie, ludziki...)",
        L"Krawedz, strzalki\tPrzesuwanie mapy",
        L"Kolko myszy\tPrzewijanie ikon i list",
        L"",
        L"Zbrojownia\tLewy na bron: zrob jedna wiecej",
        L"\tPrawy na bron: zrob jedna mniej",
        L"",
        L"3\tMinimapa",
        L"1\tSkok do ostatniego ostrzezenia",
        L"0\tPomoc do otwartego panelu",
        L"Przytrzymaj 7 lub 9\tZapisz zaznaczonych jako grupe",
        L"7 lub 9\tZaznacz grupe (dwa razy: skok do niej)",
        L"Esc, #\tWstecz / anuluj / pauza",
        L"Q, *\tMenu gry / potwierdz",
        L"Spacja, Enter\tZaznacz",
        L"",
        L"H, Esc lub klik zeby zamknac",
    };
    const wchar_t** t = J_f::var_byte_a == 5 ? pl : en;
    const int n = sizeof(en) / sizeof(*en);
    RECT all = { 0, 0, cw, ch };
    HBRUSH bg = CreateSolidBrush(RGB(38, 30, 14));
    FillRect(dc, &all, bg);
    DeleteObject(bg);
    int lh = std::min(ch / (n + 2), cw / 34);
    HFONT font = CreateFontW(-std::max(9, lh * 7 / 10), 0, 0, 0, FW_SEMIBOLD, 0, 0, 0, DEFAULT_CHARSET, 0, 0, ANTIALIASED_QUALITY, 0, L"Segoe UI");
    HGDIOBJ old = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    int y = (ch - n * lh) / 2, x = cw / 30, col = cw * 34 / 100;
    for (int i = 0; i < n; ++i, y += lh) {
        std::wstring line = t[i];
        size_t tab = line.find(L'\t');
        if (tab == std::wstring::npos) {
            RECT r = { 0, y, cw, y + lh };
            SetTextColor(dc, RGB(255, 214, 74));
            DrawTextW(dc, line.c_str(), -1, &r, DT_CENTER | DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX);
        } else {
            RECT k = { x, y, col, y + lh }, v = { col, y, cw - 4, y + lh };
            SetTextColor(dc, RGB(255, 214, 74));
            DrawTextW(dc, line.c_str(), (int)tab, &k, DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX);
            SetTextColor(dc, RGB(245, 238, 220));
            DrawTextW(dc, line.c_str() + tab + 1, -1, &v, DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX);
        }
    }
    SelectObject(dc, old);
    DeleteObject(font);
}

static void present(HDC dc) {
    RECT rc; GetClientRect(g_hwnd, &rc);
    int cw = rc.right, ch = rc.bottom;
    if (g_help) {   // composed off screen so the per-frame repaint does not flicker
        HDC mem = CreateCompatibleDC(dc);
        HBITMAP bmp = CreateCompatibleBitmap(dc, cw, ch);
        HGDIOBJ old = SelectObject(mem, bmp);
        drawHelp(mem, cw, ch);
        BitBlt(dc, 0, 0, cw, ch, mem, 0, 0, SRCCOPY);
        SelectObject(mem, old);
        DeleteObject(bmp);
        DeleteDC(mem);
        return;
    }
    double s = std::min(cw / (double)SW, ch / (double)SH);
    int w = (int)(SW * s), h = (int)(SH * s), x = (cw - w) / 2, y = (ch - h) / 2;
    HBRUSH black = (HBRUSH)GetStockObject(BLACK_BRUSH);
    RECT bars[4] = { {0, 0, x, ch}, {x + w, 0, cw, ch}, {x, 0, x + w, y}, {x, y + h, x + w, ch} };
    for (int i = 0; i < 4; ++i) FillRect(dc, &bars[i], black);
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = SW; bi.bmiHeader.biHeight = -SH;
    bi.bmiHeader.biPlanes = 1; bi.bmiHeader.biBitCount = 32;
    SetStretchBltMode(dc, COLORONCOLOR);
    StretchDIBits(dc, x, y, w, h, 0, 0, SW, SH, composeFrame(), &bi, DIB_RGB_COLORS, SRCCOPY);
}

static void pump() {
    MSG msg;
    while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
        if (msg.message == WM_QUIT) ExitProcess(0);
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    if (g_repaint && g_canvas) {
        g_repaint = false;
        g_canvas->m_paint(g_screen->getGraphics());
        HDC dc = GetDC(g_hwnd);
        present(dc);
        ReleaseDC(g_hwnd, dc);
    }
    if (g_automated) runScript();
}

void Thread::start() { g_threads.push_back(target); }
void Thread::yield() { pump(); }
void Thread::sleep(int ms) {
    jlong end = System::currentTimeMillis() + ms;
    for (;;) {
        pump();
        jlong left = end - System::currentTimeMillis();
        if (left <= 0) break;
        MsgWaitForMultipleObjects(0, nullptr, FALSE, (DWORD)std::min(left, (jlong)10), QS_ALLINPUT);
    }
}

// ---------------------------------------------------------------- images
static Image* decodePng(const uint8_t* data, size_t len) {
    HGLOBAL mem = GlobalAlloc(GMEM_MOVEABLE, len);
    memcpy(GlobalLock(mem), data, len);
    GlobalUnlock(mem);
    IStream* stream = nullptr;
    CreateStreamOnHGlobal(mem, TRUE, &stream);
    Image* img = nullptr;
    {
        Gdiplus::Bitmap bmp(stream);
        if (bmp.GetLastStatus() == Gdiplus::Ok) {
            img = new Image();
            img->g = nullptr;
            img->w = bmp.GetWidth(); img->h = bmp.GetHeight();
            img->px.resize(img->w * img->h);
            Gdiplus::BitmapData bd;
            Gdiplus::Rect r(0, 0, img->w, img->h);
            bmp.LockBits(&r, Gdiplus::ImageLockModeRead, PixelFormat32bppARGB, &bd);
            for (int y = 0; y < img->h; ++y)
                memcpy(&img->px[y * img->w], (uint8_t*)bd.Scan0 + y * bd.Stride, img->w * 4);
            bmp.UnlockBits(&bd);
        }
    }
    stream->Release();
    if (!img) throw std::runtime_error("bad image");
    return img;
}

Image* Image::createImage(int w, int h) {
    Image* i = new Image();
    i->g = nullptr; i->w = w; i->h = h;
    i->px.assign(w * h, 0xFFFFFFFFu);
    return i;
}
Image* Image::createImage(const String& name) {
    InputStream* in = getResourceAsStream(name);
    if (!in) throw std::runtime_error("missing image");
    Image* i = decodePng(&in->buf[0], in->buf.size());
    delete in;
    return i;
}
Image* Image::createImage(Arr<jbyte> data, int off, int len) {
    data[off]; data[off + len - 1];
    return decodePng((const uint8_t*)data->data + off, len);
}
Graphics* Image::getGraphics() {
    if (!g) g = new Graphics(this);
    return g;
}

// ---------------------------------------------------------------- graphics
Graphics::Graphics(Image* target) : t(target), color(0xFF000000u), cx(0), cy(0), cw(target->w), ch(target->h) {}

void Graphics::setClip(int x, int y, int w, int h) {
    int x2 = std::min(x + w, t->w), y2 = std::min(y + h, t->h);
    cx = std::max(x, 0); cy = std::max(y, 0);
    cw = std::max(x2 - cx, 0); ch = std::max(y2 - cy, 0);
}
void Graphics::fillRect(int x, int y, int w, int h) {
    int x1 = std::max(x, cx), y1 = std::max(y, cy), x2 = std::min(x + w, cx + cw), y2 = std::min(y + h, cy + ch);
    for (int yy = y1; yy < y2; ++yy)
        for (int xx = x1; xx < x2; ++xx) t->px[yy * t->w + xx] = color;
}
void Graphics::drawRect(int x, int y, int w, int h) {
    if (w < 0 || h < 0) return;
    fillRect(x, y, w + 1, 1); fillRect(x, y + h, w + 1, 1);
    fillRect(x, y, 1, h + 1); fillRect(x + w, y, 1, h + 1);
}
void Graphics::drawLine(int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1), dy = -abs(y2 - y1), sx = x1 < x2 ? 1 : -1, sy = y1 < y2 ? 1 : -1, e = dx + dy;
    for (;;) {
        fillRect(x1, y1, 1, 1);
        if (x1 == x2 && y1 == y2) break;
        int e2 = 2 * e;
        if (e2 >= dy) { e += dy; x1 += sx; }
        if (e2 <= dx) { e += dx; y1 += sy; }
    }
}
static void anchorPos(int& x, int& y, int w, int h, int anchor) {
    if (anchor & 1) x -= w / 2; else if (anchor & 8) x -= w;
    if (anchor & 2) y -= h / 2; else if (anchor & 32) y -= h;
}
void Graphics::drawImage(Image* img, int x, int y, int anchor) {
    if (!img) throw std::runtime_error("null image");
    drawRegion(img, 0, 0, img->w, img->h, 0, x, y, anchor);
}
void Graphics::drawRegion(Image* img, int sx, int sy, int w, int h, int tr, int x, int y, int anchor) {
    if (!img) throw std::runtime_error("null image");
    if (sx < 0 || sy < 0 || w < 0 || h < 0 || sx + w > img->w || sy + h > img->h) throw std::invalid_argument("region");
    bool swap = tr >= 4;
    int ow = swap ? h : w, oh = swap ? w : h;
    anchorPos(x, y, ow, oh, anchor);
    int x1 = std::max(x, cx), y1 = std::max(y, cy), x2 = std::min(x + ow, cx + cw), y2 = std::min(y + oh, cy + ch);
    for (int yy = y1; yy < y2; ++yy) {
        uint32_t* dst = &t->px[yy * t->w];
        for (int xx = x1; xx < x2; ++xx) {
            int u = xx - x, v = yy - y, px, py;
            switch (tr) {
            default: px = u;         py = v;         break;
            case 1:  px = u;         py = h - 1 - v; break; // mirror + rot180
            case 2:  px = w - 1 - u; py = v;         break; // mirror
            case 3:  px = w - 1 - u; py = h - 1 - v; break; // rot180
            case 4:  px = v;         py = u;         break; // mirror + rot270
            case 5:  px = v;         py = h - 1 - u; break; // rot90
            case 6:  px = w - 1 - v; py = u;         break; // rot270
            case 7:  px = w - 1 - v; py = h - 1 - u; break; // mirror + rot90
            }
            uint32_t s = img->px[(sy + py) * img->w + sx + px], a = s >> 24;
            if (a == 255) dst[xx] = s;
            else if (a) {
                uint32_t d = dst[xx], ia = 255 - a;
                uint32_t rb = (((s & 0xFF00FF) * a + (d & 0xFF00FF) * ia) >> 8) & 0xFF00FF;
                uint32_t g = (((s & 0x00FF00) * a + (d & 0x00FF00) * ia) >> 8) & 0x00FF00;
                dst[xx] = 0xFF000000u | rb | g;
            }
        }
    }
}

// ---------------------------------------------------------------- canvas / midlet
void Canvas::repaint() { g_repaint = true; }
void Canvas::serviceRepaints() { pump(); }
int Canvas::getGameAction(int key) {
    switch (key) {
    case -1: return 1;
    case -2: return 6;
    case -3: return 2;
    case -4: return 5;
    case -5: return 8;
    }
    return 0;
}
Display* Display::getDisplay(MIDlet*) { static Display d; return &d; }
void Display::setCurrent(Canvas* c) { g_canvas = c; g_repaint = true; }

String MIDlet::getAppProperty(const String& key) {
    if (key.s == "MIDlet-Version") return String("0.1.28");
    if (key.s == "GameLinkEnabled") return String("false");
    if (key.s == "Cheat-Support") return String("off");
    return String();
}
void MIDlet::notifyDestroyed() {
    mciSendStringW(L"close all", nullptr, 0, nullptr);
    ExitProcess(0);
}

// ---------------------------------------------------------------- saves
static std::wstring savePath(const String& name) {
    std::wstring dir = g_exeDir + (g_automated ? L"save-test" : L"save");
    CreateDirectoryW(dir.c_str(), nullptr);
    return dir + L"\\" + widen(name.s) + L".rms";
}
RecordStore* RecordStore::openRecordStore(const String& name, bool create) {
    std::wstring p = savePath(name);
    std::vector<uint8_t> raw;
    if (!loadFile(p, raw) && !create) throw std::runtime_error("no record store");
    RecordStore* rs = new RecordStore();
    rs->path = std::string(name.s);
    size_t i = 0;
    while (i + 4 <= raw.size()) {
        uint32_t n; memcpy(&n, &raw[i], 4); i += 4;
        if (i + n > raw.size()) break;
        rs->records.push_back(std::vector<uint8_t>(raw.begin() + i, raw.begin() + i + n));
        i += n;
    }
    if (raw.empty()) rs->flush();
    return rs;
}
void RecordStore::flush() {
    std::ofstream f(savePath(String(path)).c_str(), std::ios::binary);
    for (size_t i = 0; i < records.size(); ++i) {
        uint32_t n = (uint32_t)records[i].size();
        f.write((char*)&n, 4);
        if (n) f.write((char*)&records[i][0], n);
    }
}
void RecordStore::deleteRecordStore(const String& name) {
    if (!DeleteFileW(savePath(name).c_str())) throw std::runtime_error("no record store");
}
Arr<jbyte> RecordStore::getRecord(int id) {
    std::vector<uint8_t>& r = records.at(id - 1);
    Arr<jbyte> a = newArr1<jbyte>((int)r.size());
    if (!r.empty()) memcpy(a->data, &r[0], r.size());
    return a;
}
int RecordStore::addRecord(Arr<jbyte> data, int off, int len) {
    records.push_back(std::vector<uint8_t>((uint8_t*)data->data + off, (uint8_t*)data->data + off + len));
    flush();
    return (int)records.size();
}

// ---------------------------------------------------------------- music (MIDI through MCI)
static Player* g_playing;
static std::wstring g_tempMidi;

Player* Manager::createPlayer(InputStream* in, const String&) {
    if (g_tempMidi.empty()) {
        wchar_t tmp[MAX_PATH]; GetTempPathW(MAX_PATH, tmp);
        g_tempMidi = std::wstring(tmp) + L"prehistoric_tribes.mid";
    }
    mciSendStringW(L"close pthmusic", nullptr, 0, nullptr);
    std::ofstream f(g_tempMidi.c_str(), std::ios::binary);
    if (!in->buf.empty()) f.write((char*)&in->buf[0], in->buf.size());
    Player* p = new Player();
    p->file = g_tempMidi; p->state = 100;
    return p;
}
void Player::realize() { if (state < 200) state = 200; }
void Player::prefetch() {
    if (state >= 300) return;
    mciSendStringW(L"close pthmusic", nullptr, 0, nullptr);
    std::wstring cmd = L"open \"" + file + L"\" type sequencer alias pthmusic";
    mciSendStringW(cmd.c_str(), nullptr, 0, nullptr);
    state = 300;
}
void Player::start() {
    prefetch();
    if (!g_automated) mciSendStringW(L"play pthmusic from 0", nullptr, 0, nullptr);
    state = 400; g_playing = this;
}
void Player::stop() {
    mciSendStringW(L"stop pthmusic", nullptr, 0, nullptr);
    if (state == 400) state = 300;
}
void Player::close() {
    if (g_playing == this) { mciSendStringW(L"close pthmusic", nullptr, 0, nullptr); g_playing = nullptr; }
    state = 0;
}
int Player::getState() {
    if (state == 400 && !g_automated) {
        wchar_t mode[32] = L"";
        mciSendStringW(L"status pthmusic mode", mode, 32, nullptr);
        if (wcscmp(mode, L"playing") != 0) state = 300;
    }
    return state;
}
void Player::setMediaTime(jlong) { mciSendStringW(L"seek pthmusic to start", nullptr, 0, nullptr); }
int VolumeControl::setLevel(int level) {
    DWORD v = (DWORD)(std::max(0, std::min(level, 100)) * 0xFFFF / 100);
    midiOutSetVolume(nullptr, v | (v << 16));
    return level;
}

// ---------------------------------------------------------------- input
static int mapKey(WPARAM vk) {
    if (GetKeyState(VK_SHIFT) < 0) {   // # and * as typed on a PC keyboard
        if (vk == '3') return 35;
        if (vk == '8') return 42;
    }
    switch (vk) {
    case VK_UP: return -1;
    case VK_DOWN: return -2;
    case VK_LEFT: return -3;
    case VK_RIGHT: return -4;
    case VK_RETURN: case VK_SPACE: return -5;
    case VK_F1: case 'Q': return -6;
    case VK_F2: case 'E': case VK_ESCAPE: return -7;
    case VK_MULTIPLY: return 42;
    case VK_DIVIDE: return 35;
    }
    if (vk >= '0' && vk <= '9') return (int)vk;
    if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) return (int)(vk - VK_NUMPAD0) + '0';
    return 0;
}

static void mouseMessage(int kind, LPARAM lp) {
    RECT rc; GetClientRect(g_hwnd, &rc);
    double s = std::min(rc.right / (double)SW, rc.bottom / (double)SH);
    if (s <= 0) return;
    double x = (GET_X_LPARAM(lp) - (rc.right - SW * s) / 2) / s, y = (GET_Y_LPARAM(lp) - (rc.bottom - SH * s) / 2) / s;
    mousePost(kind, (int)floor(x), (int)floor(y), 0);
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

static LRESULT CALLBACK WndProc(HWND h, UINT m, WPARAM wp, LPARAM lp) {
    if (g_automated && !g_injecting &&
        ((m >= WM_MOUSEFIRST && m <= WM_MOUSELAST) || (m >= WM_KEYFIRST && m <= WM_KEYLAST))) return 0;
    if (g_help && (m == WM_LBUTTONDOWN || m == WM_LBUTTONDBLCLK || m == WM_RBUTTONDOWN || m == WM_MBUTTONDOWN)) {
        g_help = false; InvalidateRect(h, nullptr, FALSE); return 0;
    }
    if (m == WM_KEYDOWN && (wp == 'H' || (g_help && wp == VK_ESCAPE))) {
        if (!(lp & (1 << 30))) { g_help = !g_help; InvalidateRect(h, nullptr, FALSE); }
        return 0;
    }
    if (g_help && (m == WM_KEYDOWN || m == WM_MOUSEWHEEL)) return 0;
    switch (m) {
    case WM_MOUSEMOVE: {
        TRACKMOUSEEVENT t = { sizeof(t), TME_LEAVE, h, 0 };
        if (!g_automated) TrackMouseEvent(&t);
        mouseMessage(MOUSE_MOVE, lp);
        return 0; }
    case WM_MOUSELEAVE: mousePost(MOUSE_LEAVE, 0, 0, 0); InvalidateRect(h, nullptr, FALSE); return 0;
    case WM_LBUTTONDOWN: case WM_LBUTTONDBLCLK: SetCapture(h); mouseMessage(MOUSE_LDOWN, lp); return 0;
    case WM_LBUTTONUP: ReleaseCapture(); mouseMessage(MOUSE_LUP, lp); return 0;
    case WM_RBUTTONDOWN: mouseMessage(MOUSE_RDOWN, lp); return 0;
    case WM_MBUTTONDOWN: mouseMessage(MOUSE_MDOWN, lp); return 0;
    case WM_MOUSEWHEEL: mousePost(MOUSE_WHEEL, 0, 0, GET_WHEEL_DELTA_WPARAM(wp)); return 0;
    case WM_SETCURSOR:
        if (LOWORD(lp) == HTCLIENT) { SetCursor(nullptr); return TRUE; }
        break;
    case WM_PAINT: {
        PAINTSTRUCT ps; HDC dc = BeginPaint(h, &ps);
        present(dc);
        EndPaint(h, &ps);
        return 0; }
    case WM_ERASEBKGND: return 1;
    case WM_SIZE: InvalidateRect(h, nullptr, FALSE); return 0;
    case WM_KEYDOWN:
        if (g_canvas && !(lp & (1 << 30))) { int k = mapKey(wp); if (k) g_canvas->m_keyPressed(k); }
        return 0;
    case WM_KEYUP:
        if (g_canvas) { int k = mapKey(wp); if (k) g_canvas->m_keyReleased(k); }
        return 0;
    case WM_DESTROY: PostQuitMessage(0); return 0;
    }
    return DefWindowProcW(h, m, wp, lp);
}

// ---------------------------------------------------------------- test scripts: PTH.exe --script file
// wait <ms> | key <code> [holdMs] | shot <file.bmp> | quit
struct Step { std::string op, arg; int a, b; };
static std::vector<Step> g_steps;
static size_t g_step;
static jlong g_until;
static int g_held;

static void saveBmp(const std::string& file) {
    BITMAPFILEHEADER fh = {}; BITMAPINFOHEADER ih = {};
    fh.bfType = 0x4D42; fh.bfOffBits = sizeof(fh) + sizeof(ih); fh.bfSize = fh.bfOffBits + SW * SH * 4;
    ih.biSize = sizeof(ih); ih.biWidth = SW; ih.biHeight = -SH; ih.biPlanes = 1; ih.biBitCount = 32;
    std::ofstream f(file.c_str(), std::ios::binary);
    f.write((char*)&fh, sizeof(fh)); f.write((char*)&ih, sizeof(ih));
    f.write((const char*)composeFrame(), SW * SH * 4);
}

void testStep(const Step& s);

static void runScript() {
    if (System::currentTimeMillis() < g_until) return;
    if (g_held) {
        int k = g_held; g_held = 0;
        g_canvas->m_keyReleased(k);
        g_until = System::currentTimeMillis() + 120;
        return;
    }
    if (g_step >= g_steps.size()) ExitProcess(0);
    Step s = g_steps[g_step++];
    jlong now = System::currentTimeMillis();
    if (s.op == "wait") g_until = now + s.a;
    else if (s.op == "key") { g_held = s.a; g_until = now + (s.b ? s.b : 120); if (g_canvas) g_canvas->m_keyPressed(s.a); }
    else if (s.op == "shot") saveBmp(s.arg);
    else if (s.op == "quit") ExitProcess(0);
    else testStep(s);
}

void testStep(const Step& s) {
    // mouse steps: move/click/rclick x y (in 240x320 game pixels)
    int msg = s.op == "click" || s.op == "down" ? WM_LBUTTONDOWN : s.op == "up" ? WM_LBUTTONUP : s.op == "rclick" ? WM_RBUTTONDOWN : WM_MOUSEMOVE;
    RECT rc; GetClientRect(g_hwnd, &rc);
    double sc = std::min(rc.right / (double)SW, rc.bottom / (double)SH);
    int x = (int)((rc.right - SW * sc) / 2 + (s.a + 0.5) * sc), y = (int)((rc.bottom - SH * sc) / 2 + (s.b + 0.5) * sc);
    g_injecting = true;
    SendMessageW(g_hwnd, msg, 0, MAKELPARAM(x, y));
    if (s.op == "click") SendMessageW(g_hwnd, WM_LBUTTONUP, 0, MAKELPARAM(x, y));
    if (msg == WM_RBUTTONDOWN) SendMessageW(g_hwnd, WM_RBUTTONUP, 0, MAKELPARAM(x, y));
    g_injecting = false;
    g_until = System::currentTimeMillis() + 250;
}

static void loadScript(const wchar_t* path) {
    std::ifstream f(path);
    std::string line;
    while (std::getline(f, line)) {
        std::istringstream ss(line);
        Step s; s.a = s.b = 0;
        if (!(ss >> s.op) || s.op[0] == '#') continue;
        if (s.op == "shot") ss >> s.arg; else ss >> s.a >> s.b;
        g_steps.push_back(s);
    }
    g_automated = true;
}

// ---------------------------------------------------------------- entry point
int WINAPI wWinMain(HINSTANCE inst, HINSTANCE, LPWSTR, int show) {
    wchar_t path[MAX_PATH];
    GetModuleFileNameW(nullptr, path, MAX_PATH);
    g_exeDir = path;
    g_exeDir.erase(g_exeDir.find_last_of(L'\\') + 1);
    g_assets = g_exeDir + L"assets\\";
    int argc; wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (argc >= 3 && std::wstring(argv[1]) == L"--script") loadScript(argv[2]);

    if (GetFileAttributesW((g_assets + L"raw\\pd0").c_str()) == INVALID_FILE_ATTRIBUTES) {
        MessageBoxW(nullptr, L"Could not find the assets folder. It must be in the same folder as PTH.exe.", L"Prehistoric Tribes", MB_ICONERROR);
        return 1;
    }
    ULONG_PTR token; Gdiplus::GdiplusStartupInput in;
    Gdiplus::GdiplusStartup(&token, &in, nullptr);
    SetProcessDPIAware();
    g_screen = Image::createImage(SW, SH);
    {
        std::vector<uint8_t> png;
        if (loadFile(g_assets + L"images\\pi0_00.png", png) && !png.empty()) g_hand[0] = g_hand[1] = decodePng(&png[0], png.size());
    }

    WNDCLASSW wc = {};
    wc.lpfnWndProc = WndProc;
    wc.hInstance = inst;
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    wc.hIcon = LoadIconW(inst, MAKEINTRESOURCEW(1));
    wc.lpszClassName = L"PTH";
    RegisterClassW(&wc);
    RECT work; SystemParametersInfoW(SPI_GETWORKAREA, 0, &work, 0);
    int scale = std::max(1, (int)(work.bottom - work.top - 60) / SH);
    DWORD style = WS_OVERLAPPEDWINDOW;
    RECT r = { 0, 0, SW * scale, SH * scale };
    AdjustWindowRect(&r, style, FALSE);
    g_hwnd = CreateWindowW(L"PTH", L"Prehistoric Tribes   -   H: controls", style, CW_USEDEFAULT, 0,
                           r.right - r.left, r.bottom - r.top, nullptr, nullptr, inst, nullptr);
    ShowWindow(g_hwnd, g_automated ? SW_SHOWNOACTIVATE : show);

    J_a::staticInit(); J_b::staticInit(); J_c::staticInit(); J_d::staticInit();
    J_e::staticInit(); J_f::staticInit(); J_tribes::staticInit();
    J_tribes* midlet = new J_tribes();
    midlet->m_startApp();
    // Java threads here only hand over to each other, so run them one after another.
    for (size_t i = 0; i < g_threads.size(); ++i) g_threads[i]->m_run();
    for (;;) Thread::sleep(50);
}
