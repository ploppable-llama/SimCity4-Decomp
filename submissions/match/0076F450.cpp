//@@block 0076F450
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str { char* b; char* e; char* c; void FUN_004081d0(char*, char*, char*); void FUN_004089b0(const Str*, int, int, char*); };
struct RZ { void* vt; Str s; int ex; void FUN_0040ae00(const char*); int FUN_0090f50f(const char*); RZ* FUN_00603580(uint, uint, int); };
struct IStr { V4 virtual int FromChar(const char*); };
struct SL { RZ s; uint k[3]; SL* FUN_00603580(uint, uint, int); };
struct W { V4 V4 virtual const char* v8(); V1 V1 virtual int v11(); };
struct W0 { V1 V1 V1 virtual W* v3(); };
struct Sim { V1 V1 V1 virtual W* v3(); V4 V4 V4 virtual uchar v16(); virtual uchar v17(); V1 virtual int v19(); virtual char v20(); virtual int v21(); V1 V1 V1 virtual int v25(); virtual int v26(); V1 virtual int v28(); virtual void v29(RZ*); virtual void v30(RZ*); };
char FUN_009afcfe(int, uint, int, int);
char FUN_009afd9d(int, uint, const void*);
char FUN_009aff38(int, uint, int);
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
int FUN_0090f574(RZ*, const char*, ...);
extern void* PTR_FUN_00a80810;
extern uint DAT_00ab5074[];
extern char DAT_00a90a6c[];
struct MySim { char p0[0x10]; W0* x10; char p1[8]; Sim* sims[11]; W_prmw<int> idx; int x4c; int x50; void FUN_0076f450(); };
#pragma code_seg(".text$0076F450")
void MySim::FUN_0076f450()
{
    int win = x10->v3()->v11();
    int root = x10->v3()->v11();
    FUN_009afcfe(root, 0xca1f1d9c, 0, 0);
    FUN_009afcfe(root, 0xea1f1e4d, 0, 0);
    FUN_009afcfe(root, 0xaa1f1ec5, 0, 0);
    FUN_009afcfe(root, 0xea1f1e5e, 0, 0);
    FUN_009afcfe(root, 0x6a61e29f, 1, 0);
    FUN_009afcfe(root, 0xabbaa2d3, 0, 0);
    if (sims[idx] != 0 && sims[idx]->v20())
    {
        RZ name, a, b, c;
        SL sl;
        char al;
        char* p;
        void* vt;
        name.FUN_0040ae00(sims[idx]->v3()->v8());
        FUN_009afd9d(win, 0x8a1f1eff, &name);
        a.s.b = 0;
        a.s.e = 0;
        a.s.c = 0;
        p = (char*)FUN_0090cf54(8);
        a.s.b = p;
        a.s.e = p;
        a.s.c = p + 8;
        *p = 0;
        vt = &PTR_FUN_00a80810;
        a.vt = vt;
        a.ex = 0;
        b.s.b = 0;
        b.s.e = 0;
        b.s.c = 0;
        p = (char*)FUN_0090cf54(8);
        b.s.b = p;
        b.s.e = p;
        b.s.c = p + 8;
        *p = 0;
        b.vt = vt;
        b.ex = 0;
        ((IStr*)&b)->FromChar(DAT_00a90a6c);
        switch (sims[idx]->v19())
        {
            case 3:
            a.s.FUN_004081d0(b.s.b, b.s.e, &al);
            case 2:
            a.s.FUN_004081d0(b.s.b, b.s.e, &al);
            case 1:
            a.s.FUN_004081d0(b.s.b, b.s.e, &al);
        }
        FUN_009afd9d(win, 0x8a1f1f00, &a);
        {
            uint a_51 = DAT_00ab5074[sims[idx]->v16()];
            SL* r = sl.FUN_00603580(0x6a231eaa, a_51, 1);
            c.s.FUN_004089b0(r ? &r->s.s : 0, 0, -1, &al);
        }
        c.vt = vt;
        c.ex = 0;
        FUN_009afd9d(win, 0x8a1f1f01, &c);
        p = c.s.b;
        c.vt = vt;
        if (p)
        {
            FUN_0090cf63(p);
        }
        p = sl.s.s.b;
        sl.s.vt = vt;
        if (p != 0)
        {
            FUN_0090cf63(p);
        }
        { int v = sims[idx]->v17(); FUN_0090f574(&a, "%d", v); }
        FUN_009afd9d(win, 0x8a1f1f02, &a);
        const void* a_1 = (void*)sims[idx]->v25();
        FUN_009afd9d(win, 0x8a1f1f03, a_1);
        FUN_009afd9d(win, 0x8a1f1f04, (void*)sims[idx]->v28());
        FUN_009afd9d(win, 0x8a1f1f05, (void*)sims[idx]->v26());
        sims[idx]->v29(&a);
        FUN_009afd9d(win, 0x8a1f1f06, &a);
        RZ* a_156 = &a;
        sims[idx]->v30(a_156);
        FUN_009afd9d(win, 0x8a1f1f07, &a);
        FUN_009aff38(win, 0x8a243f6e, sims[idx]->v21());
        x50 = 2;
        p = b.s.b;
        b.vt = vt;
        if (p)
        {
            FUN_0090cf63(p);
        }
        p = a.s.b;
        a.vt = vt;
        if (p)
        {
            FUN_0090cf63(p);
        }
        p = name.s.b;
        name.vt = vt;
        if (p)
        {
            FUN_0090cf63(p);
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora
