//@@block 006AF540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct __declspec(novtable) RefA_006AF540 { virtual void s0_006AF540(); virtual void AddRef(); };
struct StrA_006AF540 { void* vt; char* b; char* e; char* c; int _pad_prm[1]; };
struct TC_00408480_1_006AF540 { StrA_006AF540* FUN_00408480(const char*); };
struct Mg_006AF540 { V16 V1 V1 V1 virtual void s19(void*, int, StrA_006AF540*, int); };
struct Nt_006AF540 : RefA_006AF540 { virtual void s2(); virtual void s3(); virtual void s4_006AF540(); virtual void s5(void*, uint); };
struct Ci_006AF540 : RefA_006AF540 { V64 V16 V4 V4 V1 virtual void vpadn0_0_006AF540(); virtual void vpadn0_1_006AF540(); virtual int s93(); virtual int s94(); };
struct __declspec(novtable) Sim_006AF540 : RefA_006AF540 {
    virtual void s2(); virtual void s3(); virtual void s4_006AF540(); virtual void s5(); virtual void s6(uint);
    virtual void s7_006AF540(); virtual void s8_006AF540(); virtual void s9(int); virtual void s10_006AF540(); virtual void s11_006AF540();
    virtual int s12(); virtual int s13();
    V4 V4 V4 V1 virtual void s27(int);
};
struct SimM_006AF540 { void* vt; void* v4; char b8_006AF540; char p9[3]; int xc_006AF540; uint x10; int p14; int x18; char p1c[0x1c]; int x38; int x3c_006AF540; int x40; };
struct Rc_006AF540 { int x0, y0, x1, y1;
    Rc_006AF540() {}
    Rc_006AF540(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct RectA_006AF540 { char p[2]; char dirty; char p3; Rc_006AF540 r;
    void Set(int a, int b, int c, int d) { r = Rc_006AF540(a, b, c, d); if (r.x1 < r.x0) r.x1 = r.x0; if (r.y1 < r.y0) r.y1 = r.y0; dirty = 1; } };
extern Mg_006AF540* DAT_00b43d5c_006AF540;
extern Nt_006AF540* DAT_00b43ccc_006AF540;
extern Ci_006AF540* DAT_00b43cec_006AF540;
extern RefA_006AF540* DAT_00b43d90_006AF540;
extern RefA_006AF540* DAT_00b43dac_006AF540;
extern RefA_006AF540* DAT_00b43d94_006AF540;
extern RefA_006AF540* DAT_00b43d0c_006AF540;
extern RefA_006AF540* DAT_00b43d08_006AF540;
extern char PTR_FUN_00a80810_006AF540;
extern char DAT_00a898c0_006AF540[];
extern char PTR_PTR_00a80784_006AF540;
extern char PTR_FUN_00a878c0_006AF540;
extern char PTR_FUN_00a878a4_006AF540;
void FUN_0090cf63_006AF540(void*);
void* FUN_005e55e0_006AF540(uint);
struct SimAux_006AF540 { virtual void a0_006AF540(); __forceinline SimAux_006AF540() {} };
struct SimImpl_006AF540 : Sim_006AF540, SimAux_006AF540 {
    char b8_006AF540; int xc_006AF540; uint x10; int p14; int x18; char p1c[0x1c]; int x38; int x3c_006AF540; int x40;
    static void* operator new(uint n) { return FUN_005e55e0_006AF540(n); }
    __forceinline SimImpl_006AF540() : b8_006AF540(0), xc_006AF540(0), x10(0x49b9e602), x18(0), x38(0), x3c_006AF540(0), x40(0) {}
    virtual void AddRef();
};
struct cSC4FlammabilitySimulator_006AF540 {
    char Init();
    void FUN_006aeb50_006AF540();
    char p0[4];
    char i4[8];
    char bc;
    char pd[0x30 - 0xd];
    RectA_006AF540* r30;
    Ci_006AF540* p34;
    int p38;
    int p3c;
    Nt_006AF540* p40;
    RefA_006AF540* p44;
    RefA_006AF540* p48;
    RefA_006AF540* p4c;
    RefA_006AF540* p50;
    RefA_006AF540* p54;
    Sim_006AF540* p58;
    Sim_006AF540* p5c;
    char p60[8];
    int p68;
    int p6c;
    char p70[0x8c - 0x70];
    int x8c;
    int x90;
    int x94;
};
#pragma code_seg(".text$006AF540")
char cSC4FlammabilitySimulator_006AF540::Init()
{
    if (!bc)
    {
        bc = 1;
        FUN_006aeb50_006AF540();
        Mg_006AF540* mg = DAT_00b43d5c_006AF540;
        void* me = i4;
        StrA_006AF540 tmp;
        mg->s19(me, 4, ((TC_00408480_1_006AF540*)&tmp)->FUN_00408480(DAT_00a898c0_006AF540), 2);
        tmp.vt = &PTR_FUN_00a80810_006AF540;
        if (tmp.b)
        {
            FUN_0090cf63_006AF540(tmp.b);
        }
        if (!p40)
        {
            p40 = DAT_00b43ccc_006AF540;
            p40->AddRef();
            p40->s5(me, 0x99ef1142);
            p40->s5(me, 0x99ef1143);
            p40->s5(me, 0x99ef1145);
            p40->s5(me, 0x6716a4e5);
            p40->s5(me, 0xc2c09554);
            p40->s5(me, 0xe99b3d4d);
        }
        if (!p34)
        {
            p34 = DAT_00b43cec_006AF540;
            p34->AddRef();
        }
        p38 = p34->s93();
        p3c = p34->s94();
        if (!p4c)
        {
            p4c = DAT_00b43d90_006AF540;
            p4c->AddRef();
        }
        if (!p44)
        {
            p44 = DAT_00b43dac_006AF540;
            p44->AddRef();
        }
        if (!p48)
        {
            p48 = DAT_00b43d94_006AF540;
            p48->AddRef();
        }
        if (!p50)
        {
            p50 = DAT_00b43d0c_006AF540;
            p50->AddRef();
        }
        if (!p54)
        {
            p54 = DAT_00b43d08_006AF540;
            p54->AddRef();
        }
        if (!p58)
        {
            p58 = new SimImpl_006AF540;
            p58->AddRef();
            p58->s3();
            p58->s9(x8c);
            p58->s6(0x49d5b953);
            p58->s27(0);
        }
        if (!p5c)
        {
            p5c = new SimImpl_006AF540;
            p5c->AddRef();
            p5c->s3();
            p5c->s9(x8c);
            p5c->s6(0x49d5b964);
            p5c->s27(0);
        }
        x94 = p58->s12() * (p58->s13()) / x90;
        int w = p58->s13() - 1;
        int h = p58->s12() - 1;
        r30->Set(0, 0, h, w);
        p68 = 0;
        p6c = 0;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5
