// Mouse controls for the PC version. The original game only knows a D-pad, fire and two soft keys;
// this translates the mouse into the same internal state those keys drive.
//
// Fields of J_f used here (names come from the obfuscated original):
//   v  0 = menus / story, 1 = in game         Q  current menu screen       Z  selected menu row
//   w  in-game mode: 0 idle, 1 units selected, 2/4 icon bar, 3 placing / targeting
//   y,A  cursor tile inside the view          I,K  camera position in tiles   O,P  view size in tiles
//   C,D  the cursor tile at which the original starts scrolling the camera
#include "game.h"
#include "mouse.h"
#include <deque>
#include <algorithm>

namespace {
struct Ev { int kind, x, y; };
std::deque<Ev> events;
int mx = -1, my = -1;
bool inside = false, moved = false, leftHeld = false;
int wheel = 0;

bool mapPress = false;
int pressTileX, pressTileY;

struct { int screen, firstY, step, count; } menu = { -1, 0, 0, 0 };
bool scrolling = false;

int menuRowAt(int x, int y) {
    if (menu.step <= 0 || x < 28 || x > 212) return -1;
    int top = menu.firstY - menu.step / 2;
    if (y < top || y >= top + menu.count * menu.step) return -1;
    return (y - top) / menu.step;
}
int rowToChoice(int screen, int row) {
    if (screen == 12) return row | 1;            // options: label, value, label, value
    if (screen == 13 && row == 0) return -1;     // difficulty: first row is a heading
    return row;
}
bool onTick(int x, int y)  { return x < 28 && y >= 292; }
bool onCross(int x, int y) { return x >= 212 && y >= 292; }

void tileAt(J_f* g, int x, int y, int& tx, int& ty) {
    tx = x / 22;
    ty = (y - (g->bb - g->var_byte_ax)) / 16;
    tx = std::max(0, std::min(tx, (240 - 1) / 22));
    ty = std::max(0, std::min(ty, (int)g->var_byte_P));
    tx = std::min(tx, g->var_short_c - 1 - g->var_byte_I);
    ty = std::min(ty, g->var_short_d - 2 - (g->ba >> 5) - g->var_byte_K);
}
int iconAt(J_f* g, int x, int y) {
    // the build list has a tall panel with its icon higher up; every other icon bar hugs the bottom edge
    bool tall = g->var_byte_ad == 6;
    int top = tall ? 244 : 292, bottom = tall ? 292 : 320, left = g->aY - (tall ? 4 : 11);
    if (y < top || y >= bottom || x < left || x >= left + g->aZ) return -1;
    int i = g->aX + std::min((x - left) / J_f::aV, g->aW - 1);
    return i < g->var_byte_ar ? i : -1;
}
// a weapon or trap in the armoury, whose production amount is changed with up / down
bool hasAmount(J_f* g) {
    int id = g->var_byte_arr_r[g->var_byte_as];
    return g->var_byte_ad == 2 && g->var_byte_at == 9 && id >= 0 && id <= 8 &&
           g->var_byte_as < g->var_byte_av && g->var_byte_arr_e[8749 + g->var_int_q] != 6;
}
void changeAmount(J_f* g, bool up) {
    bool shown = g->var_boolean_S;
    g->var_boolean_S = true;
    (up ? g->var_boolean_e : g->var_boolean_f) = true;
    g->var_byte_j = 0;
    g->m_ae();
    g->var_boolean_e = g->var_boolean_f = false;
    g->var_boolean_S = shown;
    g->var_boolean_P = true;
}
void selectIcon(J_f* g, int i) {
    if (i < 0 || i == g->var_byte_as) return;
    g->var_byte_as = (jbyte)i;
    g->var_boolean_V = false;
    g->m_ai();
}

void menuTick(J_f* g, const Ev* e) {
    int Q = g->var_byte_Q;
    bool list = menu.screen == Q;
    if (moved && list) {
        int c = rowToChoice(Q, menuRowAt(mx, my));
        if (menuRowAt(mx, my) >= 0 && c >= 0 && c != g->var_int_Z) {
            g->var_int_Z = c;
            g->var_boolean_H = true;
        }
    }
    if (wheel > 0) { g->m_aB(); --wheel; }
    else if (wheel < 0) { g->m_aC(); ++wheel; }
    if (!e) return;
    if (e->kind == MOUSE_RDOWN) { J_f::var_boolean_m = true; return; }
    if (e->kind != MOUSE_LDOWN) return;
    if (onTick(e->x, e->y)) { J_f::var_boolean_l = true; return; }
    if (onCross(e->x, e->y)) { J_f::var_boolean_m = true; return; }
    if (Q == 16 || Q == 20 || Q == 21) return;   // yes/no questions: only the two icons answer
    if (list) {
        int c = rowToChoice(Q, menuRowAt(e->x, e->y));
        if (menuRowAt(e->x, e->y) < 0 || c < 0) return;
        g->var_int_Z = c;
    }
    g->var_boolean_i = true;
}

void barTick(J_f* g, const Ev* e) {
    if (moved && g->var_byte_w == 2) selectIcon(g, iconAt(g, mx, my));
    if (wheel != 0 && g->var_byte_w == 2) {
        // amounts (armoury) and scrolling text use up/down, plain icon rows use left/right
        bool vertical = g->var_boolean_S && g->var_boolean_arr_a[6];
        bool up = wheel > 0;
        if (hasAmount(g)) { changeAmount(g, up); wheel += up ? -1 : 1; return; }
        if (vertical) (up ? g->var_boolean_e : g->var_boolean_f) = true;
        else (up ? g->var_boolean_g : g->var_boolean_h) = true;
        g->var_byte_j = 0;
        g->m_ae();
        g->var_boolean_e = g->var_boolean_f = g->var_boolean_g = g->var_boolean_h = false;
        wheel += up ? -1 : 1;
    }
    if (!e) return;
    if (g->var_byte_w == 2 && (e->kind == MOUSE_LDOWN || e->kind == MOUSE_RDOWN)) {
        int i = iconAt(g, e->x, e->y);
        if (i >= 0) {
            selectIcon(g, i);
            if (hasAmount(g)) { changeAmount(g, e->kind == MOUSE_LDOWN); return; }
        }
    }
    if (e->kind == MOUSE_RDOWN || (e->kind == MOUSE_LDOWN && onCross(e->x, e->y))) { J_f::var_boolean_m = true; return; }
    if (e->kind != MOUSE_LDOWN) return;
    if (onTick(e->x, e->y) || g->var_byte_w == 4) { g->var_boolean_i = true; return; }
    int i = iconAt(g, e->x, e->y);
    if (i >= 0) { selectIcon(g, i); g->var_boolean_i = true; }
}

void mapTick(J_f* g, const Ev* e) {
    wheel = 0;
    int tx, ty;
    if ((moved || leftHeld) && inside) {
        tileAt(g, mx, my, tx, ty);
        g->var_byte_y = (jbyte)tx; g->var_byte_A = (jbyte)ty;
    }
    if (e) {
        tileAt(g, e->x, e->y, tx, ty);
        switch (e->kind) {
        case MOUSE_LDOWN:
            if (onTick(e->x, e->y)) { J_f::var_boolean_l = true; return; }
            if (onCross(e->x, e->y)) { J_f::var_boolean_m = true; return; }
            g->var_byte_y = (jbyte)tx; g->var_byte_A = (jbyte)ty;
            mapPress = true;
            pressTileX = tx + g->var_byte_I; pressTileY = ty + g->var_byte_K;
            ++g->var_int_n;                        // the game counts presses to detect a double click
            if (!g->var_boolean_u) g->var_byte_E = 0;
            return;
        case MOUSE_LUP:
            if (!mapPress) return;
            mapPress = false;
            g->var_byte_y = (jbyte)tx; g->var_byte_A = (jbyte)ty;
            if (g->var_boolean_u) g->var_boolean_i = true; // finish the selection box
            else g->var_boolean_v = true;                  // ordinary click
            return;
        case MOUSE_RDOWN:
            // cancel placement or deselect; with nothing selected, open the action menu
            if (g->var_byte_w == 3 || g->var_byte_w == 1 || g->var_byte_F != -1) J_f::var_boolean_m = true;
            else J_f::var_boolean_l = true;
            return;
        case MOUSE_MDOWN:
            J_f::var_boolean_l = true;
            return;
        }
    }
    if (mapPress && leftHeld && !g->var_boolean_u && g->var_byte_w != 3 &&
        (g->var_byte_y + g->var_byte_I != pressTileX || g->var_byte_A + g->var_byte_K != pressTileY)) {
        // start the original's box selection, anchored where the button went down
        g->var_boolean_u = true;
        g->var_boolean_t = false;
        g->var_int_F = 0;
        g->var_byte_F = 4;
        g->var_byte_k = 0;
        g->m_a(true, true, false, false);
        g->var_int_q = 0;
        g->var_int_G = pressTileX; g->var_int_H = pressTileY;
        g->m_aI();
    }
}

// Pushing the pointer against an edge scrolls the map, using the original's own scroll code.
void edgeScroll(J_f* g) {
    if (scrolling) {
        g->var_boolean_e = g->var_boolean_f = g->var_boolean_g = g->var_boolean_h = false;
        scrolling = false;
    }
    if (!inside || onTick(mx, my) || onCross(mx, my)) return;
    bool mapView = g->var_byte_v == 0 && g->var_byte_Q == 19;
    if (!mapView && !(g->var_byte_v == 1 && g->var_byte_w != 2 && g->var_byte_w != 4)) return;
    if (mx < 6)         { g->var_byte_y = g->var_byte_C; g->var_boolean_g = scrolling = true; }
    else if (mx >= 234) { g->var_byte_y = g->var_byte_C; g->var_boolean_h = scrolling = true; }
    else if (my < 6)    { g->var_byte_A = g->var_byte_D; g->var_boolean_e = scrolling = true; }
    else if (my >= 314) { g->var_byte_A = g->var_byte_D; g->var_boolean_f = scrolling = true; }
    if (scrolling) moved = true;
}
}

void mousePost(int kind, int x, int y, int delta) {
    if (kind == MOUSE_LEAVE) { inside = false; return; }
    if (kind == MOUSE_WHEEL) { wheel = std::max(-4, std::min(4, wheel + (delta > 0 ? 1 : -1))); return; }
    mx = x; my = y;
    inside = x >= 0 && y >= 0 && x < 240 && y < 320;
    if (kind == MOUSE_MOVE) { moved = true; return; }
    Ev e = { kind, x, y };
    events.push_back(e);
}

bool mouseCursor(int& x, int& y, bool& pressed) {
    x = mx; y = my; pressed = leftHeld;
    return inside;
}

void mouseMenuLayout(int screen, int firstY, int step, int count) {
    menu.screen = screen; menu.firstY = firstY; menu.step = step; menu.count = count;
}

void mouseTick(J_f* g) {
    Ev ev; const Ev* e = nullptr;
    if (!events.empty()) {      // one button event per game tick, so press and release stay distinct
        ev = events.front(); events.pop_front(); e = &ev;
        if (ev.kind == MOUSE_LDOWN) leftHeld = true;
        if (ev.kind == MOUSE_LUP) leftHeld = false;
    }
    if (g->var_boolean_n) { wheel = 0; return; }   // the game is ignoring input right now
    if (g->var_byte_v == 0) { mapPress = false; menuTick(g, e); }
    else if (g->var_byte_w == 2 || g->var_byte_w == 4) { mapPress = false; barTick(g, e); }
    else mapTick(g, e);
    edgeScroll(g);
    if (!scrolling) moved = false;
}
