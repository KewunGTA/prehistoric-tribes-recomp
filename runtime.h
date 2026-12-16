// The small part of Java ME (MIDP 2.0) that Prehistoric Tribes uses, on top of Win32.
#pragma once
#include <stdint.h>
#include <string.h>
#include <string>
#include <vector>
#include <stdexcept>

typedef signed char jbyte;
typedef short jshort;
typedef long long jlong;

// Game objects rely on Java's "all fields start as zero".
#define ZEROED_NEW static void* operator new(size_t n) { void* p = ::operator new(n); memset(p, 0, n); return p; }

template<class T> struct ArrBlock { int length; T* data; };

// Java array: a reference type with bounds checking. Arrays are never freed.
template<class T> struct Arr {
    ArrBlock<T>* p;
    Arr() : p(nullptr) {}
    Arr(decltype(nullptr)) : p(nullptr) {}
    T& operator[](int i) const {
        if (!p || (unsigned)i >= (unsigned)p->length) throw std::out_of_range("array");
        return p->data[i];
    }
    ArrBlock<T>* operator->() const { if (!p) throw std::runtime_error("null array"); return p; }
    bool operator==(decltype(nullptr)) const { return p == nullptr; }
    bool operator!=(decltype(nullptr)) const { return p != nullptr; }
};

template<class T> Arr<T> newArr1(int n) {
    Arr<T> a;
    a.p = new ArrBlock<T>();
    a.p->length = n;
    a.p->data = new T[n > 0 ? n : 1]();
    return a;
}
template<class T> Arr<Arr<T> > newArr2(int n, int m) {
    Arr<Arr<T> > a = newArr1<Arr<T> >(n);
    for (int i = 0; i < n; ++i) a[i] = newArr1<T>(m);
    return a;
}
template<class T> Arr<Arr<Arr<T> > > newArr3(int n, int m, int k) {
    Arr<Arr<Arr<T> > > a = newArr1<Arr<Arr<T> > >(n);
    for (int i = 0; i < n; ++i) a[i] = newArr2<T>(m, k);
    return a;
}

template<class T> struct ArrB {
    Arr<T> a; int i;
    explicit ArrB(int n) : a(newArr1<T>(n)), i(0) {}
    template<class U> ArrB& operator<<(const U& v) { a[i++] = (T)v; return *this; }
    Arr<T> done() { return a; }
};

template<class T> Arr<T> arrDone(ArrB<T>& b) { return b.a; }

struct String {
    std::string s; bool isNull;
    String() : isNull(true) {}
    String(decltype(nullptr)) : isNull(true) {}
    String(const char* c) : s(c), isNull(false) {}
    explicit String(const std::string& c) : s(c), isNull(false) {}
    String* operator->() { return this; }
    int length() const { return (int)s.size(); }
    int charAt(int i) const { return (unsigned char)s.at(i); }
    bool equals(const String& o) const { return !o.isNull && s == o.s; }
    bool operator==(decltype(nullptr)) const { return isNull; }
    bool operator!=(decltype(nullptr)) const { return !isNull; }
    static String valueOf(int v) { return String(std::to_string((long long)v)); }
};
inline String operator+(const String& a, const String& b) { return String(a.s + b.s); }
inline String operator+(const String& a, int b) { return String(a.s + std::to_string((long long)b)); }

struct InputStream {
    std::vector<uint8_t> buf; size_t pos;
    InputStream() : pos(0) {}
    virtual ~InputStream() {}
    virtual int read();
    virtual int read(Arr<jbyte> dst);
    virtual int read(Arr<jbyte> dst, int off, int len);
    void close() {}
};
struct ByteArrayInputStream : InputStream {
    ByteArrayInputStream(Arr<jbyte> src);
    ByteArrayInputStream(Arr<jbyte> src, int off, int len);
};
struct DataInputStream : InputStream {
    DataInputStream(InputStream* in);
    jbyte readByte();
    jshort readShort();
    int readInt();
    bool readBoolean();
};
struct OutputStream {
    virtual ~OutputStream() {}
    virtual void write(int b) = 0;
    void close() {}
};
struct ByteArrayOutputStream : OutputStream {
    std::vector<uint8_t> buf;
    virtual void write(int b) { buf.push_back((uint8_t)b); }
    Arr<jbyte> toByteArray();
    int size() const { return (int)buf.size(); }
};
struct DataOutputStream {
    OutputStream* out;
    DataOutputStream(OutputStream* o) : out(o) {}
    void write(int b) { out->write(b); }
    void write(Arr<jbyte> b) { for (int i = 0; i < b->length; ++i) out->write(b[i]); }
    void write(Arr<jbyte> b, int off, int len) { for (int i = 0; i < len; ++i) out->write(b[off + i]); }
    void writeByte(int v) { out->write(v); }
    void writeBoolean(bool v) { out->write(v ? 1 : 0); }
    void writeShort(int v) { out->write(v >> 8); out->write(v); }
    void writeInt(int v) { writeShort(v >> 16); writeShort(v); }
    void flush() {}
    void close() {}
};

InputStream* getResourceAsStream(const String& name);

struct Random {
    jlong seed;
    Random(jlong s);
    int nextInt();
};

struct System {
    static jlong currentTimeMillis();
    static void gc() {}
    template<class T> static void arraycopy(Arr<T> src, int sp, Arr<T> dst, int dp, int n) {
        if (n <= 0) return;
        src[sp]; src[sp + n - 1]; dst[dp]; dst[dp + n - 1];
        memmove(dst->data + dp, src->data + sp, n * sizeof(T));
    }
};

struct Runnable { virtual void m_run() = 0; };
struct Thread {
    Runnable* target;
    Thread(Runnable* r) : target(r) {}
    void start();
    static void yield();
    static void sleep(int ms);
};

struct Graphics;
struct Image {
    int w, h;
    std::vector<uint32_t> px; // ARGB
    Graphics* g;
    static Image* createImage(int w, int h);
    static Image* createImage(const String& name);
    static Image* createImage(Arr<jbyte> data, int off, int len);
    Graphics* getGraphics();
    int getWidth() const { return w; }
    int getHeight() const { return h; }
};

struct Graphics {
    Image* t;
    uint32_t color;
    int cx, cy, cw, ch;
    Graphics(Image* target);
    void setColor(int rgb) { color = 0xFF000000u | (rgb & 0xFFFFFF); }
    void setColor(int r, int g, int b) { setColor((r << 16) | (g << 8) | b); }
    void setClip(int x, int y, int w, int h);
    void fillRect(int x, int y, int w, int h);
    void drawRect(int x, int y, int w, int h);
    void drawLine(int x1, int y1, int x2, int y2);
    void drawImage(Image* img, int x, int y, int anchor);
    void drawRegion(Image* img, int sx, int sy, int w, int h, int transform, int x, int y, int anchor);
};

struct Displayable { virtual ~Displayable() {} };
struct Canvas : Displayable {
    void setFullScreenMode(bool) {}
    void repaint();
    void serviceRepaints();
    int getGameAction(int key);
    int getWidth() { return 240; }
    int getHeight() { return 320; }
    void setCurrentCanvas();
    virtual void m_paint(Graphics* g) = 0;
    virtual void m_keyPressed(int) {}
    virtual void m_keyReleased(int) {}
    virtual void m_hideNotify() {}
    virtual void m_showNotify() {}
};

struct MIDlet;
struct Display {
    static Display* getDisplay(MIDlet*);
    void setCurrent(Canvas* c);
};
struct MIDlet {
    String getAppProperty(const String& key);
    void notifyDestroyed();
    virtual void m_startApp() = 0;
    virtual void m_pauseApp() = 0;
    virtual void m_destroyApp(bool) = 0;
};

struct RecordStore {
    std::string path;
    std::vector<std::vector<uint8_t> > records;
    static RecordStore* openRecordStore(const String& name, bool create);
    static void deleteRecordStore(const String& name);
    int getNumRecords() { return (int)records.size(); }
    Arr<jbyte> getRecord(int id);
    int addRecord(Arr<jbyte> data, int off, int len);
    void closeRecordStore() {}
    void flush();
};

struct Player;
struct PlayerListener {
    virtual void m_playerUpdate(Player*, String, void*) = 0;
};
struct VolumeControl { int setLevel(int level); };
struct Player {
    std::wstring file; int state;
    VolumeControl vc;
    void realize();
    void prefetch();
    void start();
    void stop();
    void close();
    int getState();
    void setMediaTime(jlong t);
    void addPlayerListener(PlayerListener*) {}
    VolumeControl* getControl(const String&) { return &vc; }
};
struct Manager {
    static Player* createPlayer(InputStream* in, const String& type);
};

