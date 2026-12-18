//@@block 0070A9B0
#include <list>
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> class ARC_0070A9B0
{
public:
    ARC_0070A9B0(T *q) : p(q) { if (p) p->AddRef(); }
    ARC_0070A9B0(const ARC_0070A9B0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~ARC_0070A9B0() { if (p) p->Release(); }
    T *p;
};
struct Occ_0070A9B0 {
    V1 virtual void AddRef(); virtual void Release();
    V16 V1 V1 V1 virtual void GetType(char *, int *);
};
struct Arg_0070A9B0 {
    int m0;
    Occ_0070A9B0 *occ;
    int x, y;
    int dir;
    unsigned char sx, sz;
    char p16[0x24 - 0x16];
    int cost;
    char p28[0x6c - 0x28];
    unsigned char count;
};
typedef std::list<ARC_0070A9B0<Occ_0070A9B0> > OccList_0070A9B0;
struct Svc_0070A9B0 { V4 V1 V1 V1 virtual void Do(int, OccList_0070A9B0 *, int, int, int, int, int, int); };
extern Svc_0070A9B0 *g_svc_0070A9B0;
struct Plop_0070A9B0 {
    V16 V4 V1 V1 virtual void Place(int x, int y, int w, int h, int dir, Occ_0070A9B0 **out, int, int, int);
    V1 virtual void Remove(Occ_0070A9B0 *);
};
struct Sz_0070A9B0 { char p[8]; unsigned short v; };
struct Bld_0070A9B0 {
    V16 V16 V4 V1 V1 V1 virtual Sz_0070A9B0 *Get(int);
    V4 V4 V1 V1 virtual bool Ok(int);
};
struct Bank_0070A9B0 { V4 V1 V1 virtual void Pay(Occ_0070A9B0 *, int, int, int); };
struct cTract_0070A9B0 {
    char p0[0x1c];
    Bld_0070A9B0 *m1c;
    char p20[8];
    Bank_0070A9B0 *m28;
    Plop_0070A9B0 *m2c;
    char p30[0xbc - 0x30];
    int mbc, mc0, mc4;
    char pc8[0xf0 - 0xc8];
    int mf0, mf4;
    char pf8[0x10c - 0xf8];
    std::map<Occ_0070A9B0 *, int> m10c;
    int Pick(Arg_0070A9B0 *);
    void Build(Arg_0070A9B0 *a);
};
#pragma code_seg(".text$0070A9B0")
void cTract_0070A9B0::Build(Arg_0070A9B0 *a)
{
    Occ_0070A9B0 * placed = 0;
    char type;
    int sub;
    a->occ->GetType(&type, &sub);
    int x = a->x;
    int y = a->y;
    int dx = 0;
    int dy = 0;
    int w, h;
    switch (a->dir)
    {
    case 0:
    {
        int p = a->sx;
        dx = -p;
        x += 1 - p;
        h = p;
        w = a->sz;
        break;
    }
    case 1:
    {
        int p = a->sx;
        dy = -p;
        int q = a->sz;
        x += 1 - q;
        y += 1 - p;
        h = q;
        w = p;
        break;
    }
    case 2:
    {
        int q = a->sz;
        int p = a->sx;
        y += 1 - q;
        dx = p;
        h = p;
        w = q;
        break;
    }
    case 3:
    {
        int p = a->sx;
        int q = a->sz;
        dy = p;
        h = q;
        w = p;
        break;
    }
    }
    std::map<Occ_0070A9B0 *, int>::iterator it = m10c.find(a->occ);
    if (it != m10c.end())
        m10c.erase(it);
    OccList_0070A9B0 occs;
    occs.push_back(a->occ);
    g_svc_0070A9B0->Do(1, &occs, 0, 0x800, 0, 0, 0, 0);
    mc0 -= a->cost;
    m2c->Remove(a->occ);
    int limit = mbc - mc0 + a->cost;
    if (limit == 0)
        limit = 1;
    mc4 = 0;
    for (int i = 0; i < a->count; i++)
    {
        placed = 0;
        m2c->Place(x, y, h, w, a->dir, &placed, 0, 0, 0);
        if (placed)
        {
            if (mc0 < limit)
            {
                bool ok = true;
                if (i > 0)
                    ok = Pick(a) == 0x1b;
                int c = m1c->Get(mf4)->v;
                if (ok && m1c->Ok(c))
                {
                    m28->Pay(placed, mf0, mf4, 1);
                    mc0 += c;
                    mc4 += c;
                }
            }
            placed->Release();
        }
        x += dx;
        y += dy;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0070A9B0
