//@@block 00491040
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct VB_00491040 { V1 virtual void f4(); virtual void f8(); V1 virtual void f10(void *); };
struct Sink_00491040 { V4 V1 virtual void f14(VB_00491040 *); };
struct Rs_00491040 { V64 V16 V16 V4 V1 V1 V1 virtual int f19c(); };
struct Pr_00491040 { V4 V1 virtual Rs_00491040 *f14(); };
struct Ps_00491040 { V4 V4 V1 virtual Pr_00491040 *f24(unsigned); };
struct Occ_00491040 { V4 V1 V1 virtual Ps_00491040 *f18(); V1 V1  virtual void vpadn1_0_00491040(); virtual void f28(float *, float *); V1 V1 V1 V4 V1 virtual Sink_00491040 *f4c(); };
struct Model_00491040 {
    int x0; int *vbp;
    __forceinline VB_00491040 *vb() { return (VB_00491040 *)((char *)this + 4 + vbp[1]); }
    Model_00491040 *FUN_005d5d70(int);
    void FUN_005d5360(int, int);
    void FUN_005d53b0(float, float);
    void FUN_005d5a60(float *);
    char FUN_005d5a90(int);
};
char __cdecl FUN_004965b0_00491040(Occ_00491040 *);
char __cdecl FUN_005fd4f0_00491040(void *, unsigned, void *);
Model_00491040 *__cdecl FUN_005d5500_00491040(unsigned);
struct cSC4ModelMaker_00491040 {
    char FUN_00490c70_00491040(Occ_00491040 *, int, int, int);
    char LoadFoundationModels(Occ_00491040 *o, int a1, int a2, int a3);
};
#pragma code_seg(".text$00491040")
char cSC4ModelMaker_00491040::LoadFoundationModels(Occ_00491040 *o, int a1, int a2, int a3)
{
    if (!FUN_004965b0_00491040(o))
    {

        Ps_00491040 *ps = o->f18();
        float w = 16.0f;
        int t1 = 0;
        int t2 = 0;
        float h = 16.0f;
        int z = 0;
        Pr_00491040 *pr = ps->f24(0x68fcff37);
        if (pr)
        {
            t1 = pr->f14()->f19c();
        }
        FUN_005fd4f0_00491040(ps, 0xc911eda0, &w);
        pr = ps->f24(0x68fcff38);
        if (pr)
        {
            t2 = pr->f14()->f19c();
        }
        FUN_005fd4f0_00491040(ps, 0xc911eda1, &h);
        FUN_005fd4f0_00491040(ps, 0x88fcc3e3, &z);
        Model_00491040 *m = FUN_005d5500_00491040(0x278);
        if (m)
        {
            m = m->FUN_005d5d70(1);
        }
        else
        {
            m = 0;
        }
        float mn[6];
        mn[0] = 1.0f;
        mn[1] = 1.0f;
        mn[2] = 1.0f;
        mn[3] = 0.0f;
        mn[4] = 0.0f;
        mn[5] = 0.0;
        m->vb()->f4();
        m->FUN_005d5360(t1, t2);
        m->FUN_005d53b0(w, h);
        o->f28(mn, mn + 3);
        mn[4] = mn[4] + 0.2f;
        m->FUN_005d5a60(mn);
        m->FUN_005d5a90(1);
        m->vb()->f10(o);
        VB_00491040 *v = m->vb();
        o->f4c()->f14(v);
        m->vb()->f8();
        return 1;
    }
    return FUN_00490c70_00491040(o, a1, a2, a3);
}
#pragma code_seg()


