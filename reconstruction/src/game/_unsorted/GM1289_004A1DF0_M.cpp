//@@block 004A1DF0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  FUN_0049e1b0(float arg1, float arg2, int *arg3, int *arg4);
undefined4 __fastcall FUN_0049e490(int arg1, int _edx, int arg2, int arg3);
int FUN_0049e4d0(...);
int FUN_0049e5e0(...);
int FUN_0049e690(...);
int FUN_0049e800(...);
void  FUN_0049eaa0(int *arg1, int *arg2);
int FUN_0049ead0(...);
int FUN_0049eb30(...);
int FUN_0049eb90(...);
void __fastcall FUN_0049ec50(int arg1, int _edx, undefined4 *arg2);
void  FUN_0049ecc0(int arg1, undefined4 arg2, int arg3, int arg4, int arg5);
bool __fastcall Write_0049ECF0(int arg1, int _edx, int *arg2);
void __fastcall FUN_0049ee80(int arg1, int _edx, int arg2, int arg3, char arg4);
void  FUN_0049ef30(int *arg1);
int FUN_0049f8a0(...);
int FUN_0049f940(...);
int FUN_0049fa10(...);
undefined4 * __fastcall FUN_0049fa80(undefined4 *arg1);
int FUN_0049fb10(...);
bool __fastcall FUN_0049fb30(int arg1, int _edx, uint arg2, char arg3, int *arg4, int *arg5);
int FUN_0049fc30(...);
/* WARNING: Removing unreachable block (ram,0x0049fc99) */ void __fastcall FUN_0049fc70(int *arg1, int _edx, uint arg2, undefined4 arg3);
undefined4 __fastcall FUN_004a0350(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_004a0540(...);
int FUN_004a0620(...);
int FUN_004a18a0(...);
/* WARNING: Removing unreachable block (ram,0x004a19b9) */ undefined4 __fastcall FUN_004a18e0(int *arg1);
undefined4 __fastcall FUN_004a1d30(int *arg1, int _edx, uint arg2, int *arg3);
uint __fastcall FUN_004a1db0(uint arg1, int _edx, undefined4 arg2, int arg3);
undefined4 __fastcall FUN_004a1df0(int arg1, int _edx, undefined4 arg2, undefined4 *arg3);
undefined4 __fastcall FUN_004a1f30(int arg1, int _edx, int *arg2);
uint __fastcall FUN_004a1f90(uint arg1, int _edx, undefined4 arg2, int arg3);
undefined4 __fastcall FUN_004a1fd0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall FUN_004a20c0(int arg1, int _edx, undefined4 arg2, int *arg3);
void  AddStreetProp_004A2120(undefined4 arg1, undefined4 arg2, undefined4 arg3);
int FUN_004a2310(...);
int __fastcall Release_004A2340(int *arg1);
bool __fastcall Write_004A2430(int arg1, int _edx, int *arg2);
int FUN_004a24d0(...);
int FUN_00411870(...);
int FUN_00413e60(...);
int FUN_004638b0(...);
int FUN_0049d900(...);
int FUN_0049f7c0(...);
int FUN_004a1f00(...);
int FUN_004a2010(...);
int FUN_004fba20(...);
int FUN_005d1290(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005ea080(...);
int FUN_005ece60(...);
int FUN_005ed6e0(...);
int FUN_005ed9a0(...);
int FUN_005ee050(...);
int FUN_005ee360(...);
int FUN_005f0210(...);
int FUN_005fd480(...);
int FUN_006da8d0(...);
int FUN_006db4a0(...);
int FUN_007123b0(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090ddf1(...);
int FUN_00930b02(...);
int FUN_00930b91(...);
extern undefined DAT_00b21750;
extern undefined DAT_00b43ca8;
extern undefined PTR_FUN_00a8f784;
extern undefined PTR_FUN_00a8f79c;
extern undefined PTR_FUN_00a8f7c4;
extern undefined PTR_FUN_00a8f7d4;
extern undefined PTR_FUN_00a8f7f0;
extern undefined PTR_FUN_00a8f900;
extern undefined PTR_FUN_00a8f918;
extern undefined PTR_FUN_00a8f928;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;














































struct V3_gm1289e { float x, y, z; V3_gm1289e(float a, float b, float c) : x(a), y(b), z(c) {} };
struct R_gm1289e { float x0, z0, x1, z1; };
struct F_gm1289e { int f0, f4, f8, fc; };
struct I_gm1289e {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual bool Query(int a, const V3_gm1289e &lo, const V3_gm1289e &hi, F_gm1289e *f, int n);
};
struct C_gm1289e {
  int pad0[5];
  I_gm1289e *m14;
  int m18;
  F_gm1289e *m1c;
  bool F(int a, const R_gm1289e &r);
};
#pragma code_seg(".text$004A1DF0")
bool C_gm1289e::F(int a, const R_gm1289e &r)
{
  if (m14) {
    V3_gm1289e lo(r.x0, -3.4028234663852886e+38f, r.z0);
    V3_gm1289e hi(r.x1, 3.4028234663852886e+38f, r.z1);
    m1c->fc = 1;
    return m14->Query(a, lo, hi, m1c, -1);
  }
  return false;
}


































