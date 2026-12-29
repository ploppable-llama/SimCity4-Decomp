//@@block 004E2A40
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_004e1790(int arg1, int _edx, int arg2);
void __fastcall FUN_004e1840(int arg1);
void __fastcall UnloadSoundBank_004E18B0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_004e1920(...);
int FUN_004e1bb0(...);
int FUN_004e1c20(...);
int FUN_004e1da0(...);
int LoadSoundBank_004E1E10(...);
bool __fastcall FUN_004e2120(int arg1, int _edx, int *arg2);
undefined1  FUN_004e21a0(undefined4 arg1);
undefined4  FUN_004e2410(undefined4 arg1);
int FUN_004e2420(...);
int FUN_004e2450(...);
uint __fastcall FUN_004e2490(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e24e0(int arg1, int _edx, undefined4 *arg2);
undefined1 __fastcall FUN_004e2570(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e25b0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2620(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2680(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e26c0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2700(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2740(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2780(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e27c0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2800(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2840(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2880(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e28e0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2920(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2960(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e29a0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e2a40(int arg1, int _edx, int *arg2);
bool  FUN_004e2ab0();
bool  FUN_004e2ad0();
bool  FUN_004e2b00();
bool  FUN_004e2b30();
bool  FUN_004e2b60();
bool  FUN_004e2b90();
bool  FUN_004e2bc0();
bool  FUN_004e2be0();
int FUN_004610a0(...);
int FUN_00462c10(...);
int FUN_004777e0(...);
int FUN_004e1320(...);
int FUN_004ed900(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f9670(...);
int FUN_005fd390(...);
int FUN_005fd480(...);
int FUN_00602f70(...);
int FUN_006ce100(...);
int FUN_007d0410(...);
int FUN_007f66a0(...);
int FUN_00864d10(...);
int FUN_00864d30(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0091dd53(...);
int FUN_0091de0f(...);
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43ddc;
extern undefined PTR_FUN_00a93200;
extern undefined PTR_FUN_00a93218;
extern undefined PTR_FUN_00a9324c;
extern undefined PTR_FUN_00a9325c;
extern undefined PTR_FUN_00a93284;
extern undefined PTR_FUN_00a932ec;
extern undefined PTR_FUN_00b107d8;
extern undefined PTR_FUN_00b107dc;
extern undefined PTR_FUN_00b107e0;
extern undefined PTR_FUN_00b107f4;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a931c4;
extern undefined PTR_PTR_00a931d4;









































































#pragma code_seg(".text$004E2A40")
struct I_004E2A40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *Props(); };
bool __cdecl GetPropVal_004E2A40(void *props, unsigned id, bool *out);
struct C_004E2A40 { int a; I_004E2A40 *p; bool ok; bool A(I_004E2A40 *n); };
bool C_004E2A40::A(I_004E2A40 *n)
{
    if (n == p) return ok;
    bool v;
    GetPropVal_004E2A40(n->Props(), 0x69dbebe1, &v);
    p = n;
    if (v) { ok = true; return true; }
    ok = false; return false;
}































