// 0059BDC0 cParticleColorCommand::Parse: substr/size called on (*a)[0] itself (the base-adjust lea comes after the pushes; a named reference hoists it), memcmp length re-read as r->e - r->b
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <string>
#include <vector>
struct G1713V3 { float x, y, z; };
struct G1713VecV3 : std::vector<G1713V3> {
    void Erase_004FB9F0(G1713V3 *first, G1713V3 *last);
    void Push_0050DA30(const G1713V3 &x);
};
struct G1713Raw { char *b, *e, *c; };
struct G1713Str : std::string { G1713Raw *Sub_004980A0(G1713Raw *out, int pos, int n); };
struct G1713I { virtual void f0(); };
struct G1713RZ : G1713I, G1713Str { int rc; };
struct G1713P_0059BDC0 {
    char pad[0x16c];
    G1713V3 col;
    char pad2[0x184 - 0x16c - 12];
    G1713VecV3 v;
};
extern std::vector<unsigned long> DAT_00b22d2c;
extern char DAT_00aa0228[];
void FUN_0067a660(std::vector<unsigned long>*, std::vector<cRZString>*, int);
char FUN_0067a7d0(std::vector<unsigned long>*, std::vector<cRZString>*, const char*, int);
G1713V3* FUN_0067bde0(G1713V3 *out, cRZString *s);
G1713V3* FUN_0059bf10(G1713V3 *out, cRZString *s, float lo, float hi);
extern "C" void FUN_0090cf63(void*);
extern "C" int memcmp(const void*, const void*, unsigned);
void FUN_0059bff0(float f, G1713VecV3 *v);
#pragma code_seg(".text$0059BDC0")
void __stdcall G1713_F0059BDC0(std::vector<cRZString> *a, G1713P_0059BDC0 *b)
{
    FUN_0067a660(&DAT_00b22d2c, a, 1);
    G1713VecV3 *vp = &b->v;
    vp->Erase_004FB9F0(&*vp->begin(), &*vp->end());
    {
    G1713V3 l;
    for (unsigned i = 0; i < DAT_00b22d2c.size(); i++)
        vp->Push_0050DA30(*FUN_0067bde0(&l, &(*a)[DAT_00b22d2c[i]]));
    }
    {
    G1713V3 l;
    if (FUN_0067a7d0(&DAT_00b22d2c, a, DAT_00aa0228, 1)) {
        G1713V3 *p = FUN_0059bf10(&l, &(*a)[DAT_00b22d2c[0]], 0.0f, 1.0f);
        b->col.x = p->x; b->col.y = p->y; b->col.z = p->z;
    }
    }
    bool b8;
    {
    G1713Raw t;
    G1713Raw *r = ((G1713RZ &)(*a)[0]).Sub_004980A0(&t, (int)((G1713RZ &)(*a)[0]).size() - 3, -1);
    unsigned n = r->e - r->b;
    b8 = n == 3 && memcmp(r->b, "255", r->e - r->b) == 0;
    if (t.b)
        FUN_0090cf63(t.b);
    }
    if (b8)
        FUN_0059bff0(0.003921569f, vp);
}
#pragma code_seg()
// submitted: noratheexplora
