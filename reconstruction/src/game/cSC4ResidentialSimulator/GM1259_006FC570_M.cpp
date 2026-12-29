//@@block 006FC570
#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##0) D2(n##1)
#define D8(n) D4(n##0) D4(n##1)
#define D16(n) D8(n##0) D8(n##1)
#define D32(n) D16(n##0) D16(n##1)
#include <vector>
struct Pair { float a, b; Pair(float x, float y) { a = x; b = y; } Pair(const Pair &o) : a(o.a), b(o.b) {} };
typedef std::vector<Pair> VP;
struct Obj { D2(r) virtual void rel(); };
struct Svc { D2(a) D1(b) virtual char q(const unsigned *, unsigned, Obj **, int, int); };
void __cdecl FUN_0090cf63(void *);
struct M {
    int a; int b; int c; int d;
    void FUN_007d0410(); void FUN_005f4480(VP *); char FUN_005f4700(unsigned *, unsigned); float FUN_005f4250(float);
    ~M() { if (a) FUN_0090cf63((void *)a); }
};
extern Svc *DAT_00b43ca8;
#pragma code_seg(".text$006FC570")
struct cSC4ResidentialSimulator_006FC570 { D32(a) D4(b) virtual float f(int, int); char GetCellLifeExpectancy(int a, int b); };
char cSC4ResidentialSimulator_006FC570::GetCellLifeExpectancy(int a, int b) {
    Obj *o;
    unsigned g[3];
    g[0] = 0x6534284a; g[1] = 0xe7e2c2db; g[2] = 0x69189c84;
    if (DAT_00b43ca8->q(g, 0xa52160f5, &o, 0, 0)) {
        M m;
        m.FUN_007d0410();
        VP vp;
        vp.push_back(Pair(0, 0));
        vp.push_back(Pair(200.0f, 200.0f));
        m.FUN_005f4480(&vp);
        m.FUN_005f4700(g, 0x6941a67f);
        float r = f(a, b);
        o->rel();
        return (char)m.FUN_005f4250(r);
    }
    return 0;
}
#pragma code_seg()






