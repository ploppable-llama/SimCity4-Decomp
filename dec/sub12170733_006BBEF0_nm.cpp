#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream705 {
    V4 V1
    virtual void GetBool(bool *);
    V1
    virtual void GetU16(unsigned short *);
    virtual void GetI32(void *);
    V4 V4 V1
    virtual bool Fail();
};
struct Gh267_006BBC10 {
    virtual ~Gh267_006BBC10() {}
    int a, b; char c, d; int e, f, g, h;
    Gh267_006BBC10() : c(1), d(0), e(0), f(0), g(0) {}
    Gh267_006BBC10(const Gh267_006BBC10 &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; }
    bool Read(Stream705 *s);
};

struct BitGrid705 {
    void *vt; unsigned w, h, words; unsigned **rows;
    BitGrid705(unsigned w, unsigned h, const bool &init);
    void Set(unsigned x, unsigned y, bool v) { unsigned *p = rows[x] + (y >> 5); unsigned m = 1 << (y & 0x1f); if (v) *p |= m; else *p &= ~m; }
};
struct Rect705 { unsigned x0, y0, x1, y1; };
struct Map705 {
    Rect705 r;
    BitGrid705 bits;
    void Set(unsigned x, unsigned y, bool v) { unsigned *row = bits.rows[x - r.x0]; unsigned dy = y - r.y0; unsigned m = 1 << (dy & 0x1f); unsigned *p = &row[dy >> 5]; if (v) *p |= m; else *p &= ~m; }
    __forceinline Map705(const Rect705 &rc) : r(rc), bits(rc.x1 - rc.x0 + 1, rc.y1 - rc.y0 + 1, true) {}
};
struct Ref705 { V1 V1 virtual void Release(); };
void ReadBool705(Stream705 *, bool *);
bool ReadRef705(Stream705 *, unsigned, Ref705 **, int);
class LZ705 {
public:
    char p0[0xc]; Map705 *map; int count; int w; int h;
    std::vector<Gh267_006BBC10> items;
    char p28; bool flag; char p2a[0x1a]; Ref705 *ref;
    bool Read(Stream705 *s);
};
#pragma code_seg(".text$006BBEF0")
bool LZ705::Read(Stream705 *s)
{
    unsigned short ver;
    Rect705 rc;
    s->GetU16(&ver);
    s->GetI32(&rc.x0);
    s->GetI32(&rc.y0);
    s->GetI32(&rc.x1);
    s->GetI32(&rc.y1);
    map = new Map705(rc);
    for (unsigned x = map->r.x0; x < map->r.x1; x++) {
        for (unsigned y = map->r.y0; y < map->r.y1; y++) {
            bool bb;
            s->GetBool(&bb);
            map->Set(x, y, bb);
        }
    }
    s->GetI32(&h);
    s->GetI32(&w);
    count = w * h;
    Gh267_006BBC10 item;
    for (int i = 0; i < count; i++) {
        item.Read(s);
        item.h = i;
        items.push_back(item);
    }
    if (ver == 3) {
        bool bb;
        s->GetBool(&bb);
        flag = bb != 0;
    }
    if (ver >= 4) {
        ReadBool705(s, &flag);
        if (ref) {
            Ref705 *t = ref;
            ref = 0;
            t->Release();
        }
        ReadRef705(s, 0x26bb767e, &ref, 0);
    }
    return !s->Fail();
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006BBEF0
