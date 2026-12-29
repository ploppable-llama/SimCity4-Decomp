typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  TranslatePlayerDriveCommands_00509070(int arg1, float arg2);
void __fastcall FUN_005091c0(int arg1, int _edx, float arg2);
int FUN_00509290(...);
void __fastcall InitLighting_005093A0(int *arg1);
bool __fastcall FUN_00509400(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00509600(int *arg1, int _edx, float *arg2);
void __fastcall FUN_00509660(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall UpdateAttraction_005096B0(int *arg1);
uint __fastcall FUN_00509860(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8);
undefined4 __fastcall FUN_005098e0(int arg1);
undefined4 __fastcall FUN_00509900(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00509920(int arg1);
/* WARNING: Removing unreachable block (ram,0x00509987) */ undefined4 __fastcall FUN_00509950(int *arg1, int _edx, int arg2);
int FUN_00509a20(...);
void __fastcall UpdateActiveSound_0050A130(int *arg1, int _edx, float arg2);
void __fastcall FUN_0050a2a0(int *arg1);
void  FUN_0050a2d0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 __fastcall FUN_0050a520(int *arg1);
undefined4 __fastcall FUN_0050a5d0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0050a670(int arg1, int _edx, undefined4 arg2);
undefined1 __fastcall FUN_0050a740(int arg1, int _edx, byte arg2);
void __fastcall FUN_0050aa60(int *arg1, int _edx, uint arg2);
undefined1 __fastcall Write_0050AC00(int arg1, int _edx, int *arg2);
int SetOrientation_0050AF10(...);
void __fastcall UpdateGhostModel_0050AFD0(int *arg1);
bool FUN_0050b290(...);
void __fastcall FUN_0050b360(int arg1, int _edx, float arg2, float arg3);
int FUN_0050b400(...);
undefined4 __fastcall FUN_0050b660(int *arg1);
int __fastcall FUN_0050b710(int arg1, int _edx, int arg2);
uint __fastcall FUN_0050b740(int *arg1, int _edx, undefined4 *arg2, undefined4 arg3);
int FUN_0050b7f0(...);
void  FUN_0050b9f0(undefined4 *arg1);
void  FUN_0050ba20(int *arg1, int *arg2, int *arg3);
undefined4 __fastcall FUN_0050ba50(int *arg1);
void __fastcall FUN_0050bb90(int arg1, int _edx, int arg2);
int __fastcall FUN_0050bbe0(int *arg1);
void  FUN_0050bc20(int arg1, int arg2, int arg3);
void  FUN_0050bc60(int arg1, int arg2, int arg3);
int FUN_0050bcb0(...);
int FUN_00466e10(...);
int FUN_00473ec0(...);
int FUN_004bb9e0(...);
int FUN_004ecd60(...);
int FUN_004f7bb0(...);
int FUN_004fa960(...);
int FUN_00505290(...);
int FUN_005052d0(...);
int FUN_00505730(...);
int FUN_00505bf0(...);
int FUN_00505c40(...);
int FUN_00505c70(...);
int FUN_00505ca0(...);
int FUN_00506330(...);
int FUN_00506370(...);
int FUN_00506420(...);
int FUN_005094a0(...);
int FUN_00514c70(...);
int FUN_005d99a0(...);
int FUN_005da0a0(...);
int FUN_005da580(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
bool FUN_005e8980(...);
int FUN_005e8cd0(...);
int FUN_00602640(...);
int FUN_007f66a0(...);
int FUN_008038d0(...);
int FUN_00803e10(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913a06(...);
int FUN_00913a29(...);
int FUN_00913c9e(...);
int FUN_009eef04(...);
extern undefined DAT_00a95540;
extern undefined DAT_00a95554;
extern undefined DAT_00a95558;
extern undefined DAT_00a9555c;
extern undefined DAT_00b09968;
extern undefined DAT_00b21ba4;
extern undefined DAT_00b21d74;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b43ddc;
extern undefined PTR_FUN_00a95384;
extern undefined PTR_FUN_00a95590;

//@@block 0050BA50
#define QP_(a,b) a##b
#define QP(a,b) QP_(a,b)
#define Q1 virtual void QP(qslot,__COUNTER__)();
#define Q2 Q1 Q1
#define Q4 Q2 Q2
#define Q8 Q4 Q4
#define Q16 Q8 Q8
#define Q32 Q16 Q16
#define Q64 Q32 Q32
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
struct I69c { Q64 Q4 Q1 virtual void f(); };
struct I7c { Q4 Q2 Q1 virtual void f(int); };
struct I2c1 { Q2 virtual void f(int); };
struct I2c { Q2 virtual void f(); };
struct I5c { Q4 Q1 virtual char f(); };
struct I56c { Q32 Q16 Q8 virtual int f(); };
struct I111c { Q64 Q32 Q8 Q4 Q2 Q1 virtual void f(int); };
struct I108c { Q64 Q32 Q8 Q4 virtual void f(); };
struct I70c { Q64 Q4 Q2 virtual void f(int); };
struct I71c { Q64 Q4 Q2 Q1 virtual void f(int); };
struct I127c { Q64 Q32 Q16 Q8 Q4 Q2 Q1 virtual void f(); };
struct I98c { Q64 Q32 Q2 virtual void f(); };
struct I11c { Q8 Q2 Q1 virtual void f(unsigned, int, int, int, int); };
struct LN842 { LN842 *next, *prev; I2c *v; };
struct LB842 { LN842 *head; void Clear_00473ec0(); };
struct Occ842 { char Shutdown_005e8980(); };
I11c *__cdecl SSP_00913c9e();
struct AU842 { char Shutdown(); };
#pragma code_seg(".text$0050BA50")
char AU842::Shutdown()
{
    ((I69c*)this)->f();
    void *a = (char*)this + 0x18c;
    ((I7c*)a)->f(1);
    ((I2c1*)a)->f(0);
    void *b = (char*)this + 4;
    if (((I5c*)b)->f()) {
        ((I111c*)this)->f(((I56c*)this)->f());
        ((I108c*)this)->f();
        I2c *p = FLD(I2c*, this, 0xb0);
        if (p) { FLD(void*, this, 0xb0) = 0; p->f(); }
        if (FLD(unsigned char, this, 0x33) & 1) ((I70c*)this)->f(0);
        if (FLD(unsigned char, this, 0x33) & 2) ((I71c*)this)->f(0);
        ((I127c*)this)->f();
        ((I98c*)this)->f();
        LB842 *l = &FLD(LB842, this, 0x188);
        for (LN842 *n = l->head->next; n != l->head; n = n->next) {
            I2c *q = n->v;
            if (q) { n->v = 0; q->f(); }
        }
        l->Clear_00473ec0();
        p = FLD(I2c*, this, 0x98);
        if (p) { FLD(void*, this, 0x98) = 0; p->f(); }
        FLD(int, this, 0x84) = 0;
        FLD(int, this, 0x7c) = 0;
        FLD(int, this, 0x88) = 0;
        if (FLD(int, this, 0x1d4)) {
            SSP_00913c9e()->f(0x6a451908, FLD(int, this, 0x1d4), 0, 0, 0);
        }
        FLD(int, this, 0x1d4) = 0;
        ((Occ842*)b)->Shutdown_005e8980();
    }
    return 1;
}
#pragma code_seg()




