#include <list>
#include <algorithm>
struct cIGZIStream {
    virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release();
    virtual bool Skip(unsigned);
    virtual bool GetSint8(char&);
    virtual bool GetUint8(unsigned char&);
    virtual bool GetSint16(short&);
    virtual bool GetUint16(unsigned short&);
    virtual bool GetSint32(long&);
    virtual bool GetUint32(unsigned long&);
    virtual bool GetSint64(__int64&);
};
struct IRef { virtual void a0(); virtual void a1(); virtual void Release(); };
struct D689 { long x[9]; float x24; bool x28; IRef* x2c; };
struct Rect689 {
    long x0, y0, x1, y1;
    bool Valid() const { return x0 <= 0 && y0 <= 0 && x1 >= 0 && y1 >= 0; }
    Rect689() : x0(0x80000000), y0(0x80000000), x1(0x7fffffff), y1(0x7fffffff) {}
};
struct RCB689 { char b; long x4, x8; void Clear() { x4 = 0; x8 = 0; b = 0; } };
struct RC689 : RCB689 {
    long xc;
    Rect689 r;
    void* operator new(unsigned n);
    RC689() : xc(1)
    {
        x4 = 0;
        x8 = 0;
        b = 0;
        if (!r.Valid())
            b = 2;
    }
};
bool __cdecl ReadSerializable(cIGZIStream*, unsigned, void*, int);
void* __cdecl G20NewArray(unsigned);
inline void* RC689::operator new(unsigned n) { return G20NewArray(n); }
bool __cdecl ReadRect(cIGZIStream*, RC689*);
template <class T> __forceinline void Alloc689(T*& p, unsigned n) { if (!p) p = (T*)G20NewArray(n * sizeof(T)); }
struct Owner689 { void ReadEntry(cIGZIStream*, D689*); };
struct C689 {
    char _a[5]; bool x5; char _b[0x28 - 6]; long x28, x2c; char _c[0x80 - 0x30];
    unsigned char* x80; unsigned long x84, x88; long* x8c; long x90; long x94; unsigned long x98; long x9c;
    char _d[0xb4 - 0xa0];
    std::list<D689> xb4; unsigned long xb8; char _e[0x108 - 0xbc];
    __int64 x108, x110, x118, x120, x128; char _p130[8]; D689* x138; RC689* x13c; __int64 x140; char _f[0x168 - 0x148];
    std::list<long> x168; unsigned long x16c, x170, x174; char _g[0x190 - 0x178]; unsigned long x190;
    bool Read(cIGZIStream* s);
};
#pragma code_seg(".text$006DB620")
bool C689::Read(cIGZIStream* s)
{
    unsigned short ver;
    D689 d;
    D689 sel;
    s->GetUint16(ver);
    if (ver != 4)
        return false;
    ReadSerializable(s, 0xc9bd939a, &x28, 0);
    ReadSerializable(s, 0xc9bd939a, &x2c, 0);
    s->GetUint32(x84);
    s->GetUint32(x88);
    {
        long h = x88, w = x84;
        long n;
        x90 = std::max(w, h);
        n = (x90 * x90) >> 5;
        if (!x8c) x8c = (long*)G20NewArray(n * 4);
    }
    if (!x80)
        x80 = (unsigned char*)G20NewArray(x84 * x88);
    for (unsigned long i = 0; i < x84 * x88; i++)
        s->GetUint8(x80[i]);
    s->GetSint32(x94);
    s->GetUint32(x98);
    s->GetSint64(x140);
    unsigned long count;
    s->GetUint32(count);
    s->GetUint32(x190);
    while (count--)
    {
        d.x24 = 0;
        d.x28 = false;
        ((Owner689*)((char*)this - 8))->ReadEntry(s, &d);
        xb4.push_back(d);
    }
    {
        sel.x24 = 0;
        sel.x2c = 0;
        ((Owner689*)((char*)this - 8))->ReadEntry(s, &sel);
        std::list<D689>::iterator end = xb4.end();
        std::list<D689>::iterator it = xb4.begin();
        IRef* id = sel.x2c;
        x138 = 0;
        for (; it != end; ++it)
        {
            D689& e = *it;
            if (e.x2c == id)
            {
                x138 = &e;
                break;
            }
        }
        if (id)
            id->Release();
    }
    x13c = new RC689;
    ReadRect(s, x13c);
    s->GetSint64(x128);
    s->GetUint32(x16c);
    s->GetUint32(x170);
    s->GetUint32(x174);
    for (unsigned long n = x16c; n != 0; n--)
    {
        long v;
        ReadSerializable(s, 0x49c05b9f, &v, 0);
        x168.push_back(v);
    }
    ReadSerializable(s, 0x223e2b67, &x9c, 0);
    x5 = true;
    xb8 = 0;
    s->GetSint64(x108);
    s->GetSint64(x110);
    s->GetSint64(x118);
    s->GetSint64(x120);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
