//@@block 006C4A20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cGZPersistResourceKey { unsigned type, group, instance; cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {} };
struct PV_C4A_006C4A20 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual float *Floats(); };
struct PP_C4A_006C4A20 { V4 V1 virtual PV_C4A_006C4A20 *Val(); };
struct PH_C4A_006C4A20 { V4 V4 V1 virtual PP_C4A_006C4A20 *Get(unsigned id); };
struct Res_C4A_006C4A20 { V1 V1 virtual void Release(); V4 virtual PH_C4A_006C4A20 *Props(); };
struct RM_C4A_006C4A20 { V1 V1 V1 virtual bool GetResource(const cGZPersistResourceKey &k, unsigned iid, Res_C4A_006C4A20 **out, int a, int b); };
extern RM_C4A_006C4A20 *DAT_00b43ca8_006C4A20;
void __cdecl FUN_005fd420_006C4A20(PH_C4A_006C4A20 *, unsigned, void *);
void __cdecl FUN_005fd4f0_006C4A20(PH_C4A_006C4A20 *, unsigned, void *);
void __cdecl FUN_005fd480_006C4A20(PH_C4A_006C4A20 *, unsigned, void *);
void __cdecl FUN_005fd390_006C4A20(PH_C4A_006C4A20 *, unsigned, void *);
struct Sub_C4A_006C4A20 { void FUN_005f4620(PP_C4A_006C4A20 *); };
struct cSC4LotDeveloper_006C4A20 {
    char pad_u1[0xa0]; int fa0; int fa4; char pad_0xa8[0xc0 - 0xa8]; int fc0; float fc4, fc8, fcc;
    int fd0, fd4, fd8, fdc; char fe0, fe1; char pad_0xe2[2]; int fe4, fe8; Sub_C4A_006C4A20 fec;
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$006C4A20")
void cSC4LotDeveloper_006C4A20::ReadSimulatorTunableValues()
{
    Res_C4A_006C4A20 *res;
    cGZPersistResourceKey key(0x6534284a, 0xe7e2c2db, 0xe8da7677);
    if (DAT_00b43ca8_006C4A20->GetResource(key, 0xa52160f5, &res, 0, 0))
    {
        PH_C4A_006C4A20 *props = res->Props();
        FUN_005fd420_006C4A20(props, 0x47e2c400, &fc0);
        fcc = 0.2f;
        fc8 = 0.4f;
        fc4 = 0.6f;
        PP_C4A_006C4A20 *p = props->Get(0x47e2c401);
        if (p)
        {
            float *f = p->Val()->Floats();
            fcc = f[0];
            fc8 = f[1];
            fc4 = f[2];
        }
        FUN_005fd4f0_006C4A20(props, 0xe900ea24, &fd0);
        FUN_005fd4f0_006C4A20(props, 0xe900ea25, &fd4);
        FUN_005fd480_006C4A20(props, 0xe900ea26, &fd8);
        FUN_005fd480_006C4A20(props, 0x6916516b, &fdc);
        FUN_005fd390_006C4A20(props, 0xe900ea27, &fe0);
        FUN_005fd390_006C4A20(props, 0xe900ea28, &fe1);
        FUN_005fd4f0_006C4A20(props, 0xe900ea29, &fe4);
        FUN_005fd4f0_006C4A20(props, 0xe900ea2a, &fe8);
        FUN_005fd480_006C4A20(props, 0xe900ea2b, &fa4);
        FUN_005fd480_006C4A20(props, 0xe900ea2c, &fa0);
        PP_C4A_006C4A20 *q = props->Get(0x2a2d7824);
        if (q)
            fec.FUN_005f4620(q);
        res->Release();
    }
}
#pragma code_seg()
