//@@block 005546E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD_005546E0(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct OD_005546E0 {
    int a0, a4, a8, ac, a10; float a14, a18, a1c, a20, a24, a28, a2c; int a30, a34; float a38;
    unsigned char b3c;
    char pad_0x3d[3];
    float a40, a44; int a48, a4c, a50, a54, a58; float a5c;
    unsigned char FUN_0054e380();
};
extern int DAT_00a952e0_005546E0;
struct EM_005546E0 { int FUN_00554160(int, int, int, void *); };
struct S174_005546E0 { char pad_0xad[0xab8]; EM_005546E0 em; };
struct PS_005546E0 { int FUN_00584250(OD_005546E0 *, int); };
int FUN_00585110_005546E0();
struct DQ1_005546E0 { void FUN_006db440(); };
struct DQ2_005546E0 { void FUN_00554280(); };
struct ARC_005546E0 { unsigned FUN_0054db10(void *); };
struct IW_005546E0 { V8 virtual char s8(int); virtual char s9(int); };
struct TA_005546E0 {
    V4 V1 virtual void *s5_005546E0(); V16 V8 virtual void s30_005546E0(int, int); V4 V1 virtual void s36_005546E0(int, float); V64 V64 V8 V1 virtual S174_005546E0 *s174_005546E0();
    char HandleEnterState(char *st);
    char HandleEnterState_00511450_005546E0(char *st);
};
#pragma code_seg(".text$005546E0")
char TA_005546E0::HandleEnterState(char *st)
{
    if (st) {
        switch (FLD_005546E0(int, st, 4)) {
        case 0x1e:
            s36_005546E0(0, 0.5f);
            break;
        case 0x10: {
            void *a = s5_005546E0();
            S174_005546E0 *p = s174_005546E0();
            FLD_005546E0(int, st, 0x64) = p->em.FUN_00554160(0, 0, 5, a);
            FLD_005546E0(int, st, 0x6c) = FUN_00585110_005546E0();
            if (FLD_005546E0(int, st, 0x6c)) {
                OD_005546E0 d;
                d.FUN_0054e380();
                d.a0 = FLD_005546E0(int, this, 0x40);
                d.a4 = FLD_005546E0(int, this, 0x48);
                d.a10 = FLD_005546E0(int, this, 0x44);
                d.a14 = 0.0f;
                d.a18 = 0.0f;
                d.a1c = 0.0f;
                d.a20 = 1.0f;
                d.a24 = 1.0f;
                d.a28 = 1.0f;
                d.a2c = 1.0e-7f;
                d.a38 = 0.0f;
                d.b3c = 0;
                d.a5c = 0.0f;
                d.a40 = 0.0f;
                d.a44 = 0.0f;
                FLD_005546E0(int, st, 0x70) = FLD_005546E0(PS_005546E0 *, st, 0x6c)->FUN_00584250(&d, 0);
            }
            s30_005546E0(0x40, 0);
            ((DQ1_005546E0 *)((char *)this + 0x22c))->FUN_006db440();
            ((DQ2_005546E0 *)((char *)this + 0x204))->FUN_00554280();
            HandleEnterState_00511450_005546E0(st);
            IW_005546E0 **w = (IW_005546E0 **)((char *)this + 0x1ec);
            if (*w && (*w)->s9(0x403c1004)) {
                if ((*w)->s8(0x80000))
                    ((ARC_005546E0 *)(st + 0x78))->FUN_0054db10(w);
                FLD_005546E0(char, st, 0x228) = 0;
                FLD_005546E0(int, st, 0x8c) = DAT_00a952e0_005546E0;
            }
            break;
        }
        }
    }
    return HandleEnterState_00511450_005546E0(st);
}
#pragma code_seg()
