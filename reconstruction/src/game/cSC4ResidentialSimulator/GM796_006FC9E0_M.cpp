//@@block 006FC9E0
#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##0) D2(n##1)
#define D8(n) D4(n##0) D4(n##1)
#define D16(n) D8(n##0) D8(n##1)
#define D32(n) D16(n##0) D16(n##1)
struct Pair { float a, b; };
struct VP { Pair *b; Pair *e; Pair *c; void FUN_007c61a0(Pair *, Pair *, char *, int, int); };
struct Obj { D2(r) virtual void rel(); };
struct Svc { D2(a) D1(b) virtual char q(const unsigned *, unsigned, Obj **, int, int); };
struct M {
    int a; int b; int c; int d;
    void FUN_007d0410(); void FUN_005f4480(VP *); char FUN_005f4700(unsigned *, unsigned); float FUN_005f4250(float);
};
extern Svc *DAT_00b43ca8;
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$006FC9E0")
struct cSC4ResidentialSimulator_006FC9E0 { D32(a) D1(b) virtual float f(); char GetGlobalLE(); };
char cSC4ResidentialSimulator_006FC9E0::GetGlobalLE() {
    Obj *o;
    unsigned g[3];
    g[0] = 0x6534284a; g[1] = 0xe7e2c2db; g[2] = 0x69189c84;
    if (DAT_00b43ca8->q(g, 0xa52160f5, &o, 0, 0)) {
        M m;
        m.FUN_007d0410();
        VP vp;
        vp.b = 0; vp.e = 0; vp.c = 0;
        Pair p;
        p.a = 0; p.b = 0;
        char junk;
        vp.FUN_007c61a0(0, &p, &junk, 1, 1);
        p.a = 200.0f; p.b = 200.0f;
        Pair *e = vp.e;
        if (e != vp.c) {
            if (e) {
                e->a = 200.0f;
                e->b = 200.0f;
                e = vp.e;
            }
            vp.e = e + 1;
        } else {
            vp.FUN_007c61a0(e, &p, &junk, 1, 1);
        }
        m.FUN_005f4480(&vp);
        m.FUN_005f4700(g, 0x6941a67f);
        o->rel();
        char res = (char)m.FUN_005f4250(f());
        if (vp.b) FUN_0090cf63(vp.b);
        if (m.a) FUN_0090cf63((void *)m.a);
        return res;
    }
    return 0;
}
#pragma code_seg()


