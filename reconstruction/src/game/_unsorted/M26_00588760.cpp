typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 *  FUN_00588680(int arg1, int arg2, undefined4 *arg3);
int  FUN_00588700(int arg1, int arg2, int arg3);
void  FUN_00588760(int arg1, int arg2);
void  FUN_005887d0(int *arg1, int *arg2);
void __fastcall SetCameraParams_00588810(int arg1, int _edx, int arg2);
void __fastcall FUN_00588850(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005888a0(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00588a00(undefined4 *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00588a70(int arg1, int _edx, int *arg2);
undefined4 *  FUN_00588b10(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588b70(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00588bc0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588c10(undefined4 *arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_00588c60(uint *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
void  FUN_00588d90(undefined4 *arg1, undefined4 *arg2);
int GetParticleDescription_00588DD0(...);
int GetDynamicParticleDescription_00588E50(...);
int FUN_00588ed0(...);
int FUN_00588f50(...);
int FUN_00588fd0(...);
int FUN_00589070(...);
int FUN_00589100(...);
int FUN_00589260(...);
int FUN_00589380(...);
undefined4 *  FUN_005894c0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_00589520(...);
int FUN_00589710(...);
int FUN_00589900(...);
undefined4 * __fastcall FUN_00589af0(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_00589bd0(...);
undefined4 *  FUN_00589d90(int arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00589e00(int arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_00589e80(...);
undefined4 * __fastcall FUN_00589f90(int arg1, int _edx, undefined4 *arg2);
int FUN_0058a020(...);
int FUN_0058a170(...);
void  FUN_0058a2d0(int *arg1, int *arg2);
void  FUN_0058a300(int arg1, int arg2);
int FUN_0058a330(...);
int FUN_0058a3b0(...);
int FUN_00408420(...);
int FUN_00408a70(...);
int FUN_0044d3a0(...);
int FUN_0045d4f0(...);
int FUN_00464430(...);
int FUN_00464760(...);
int FUN_004fba20(...);
int FUN_0050bcb0(...);
int FUN_0050c540(...);
int FUN_0051c9b0(...);
int FUN_0051c9f0(...);
int FUN_00583130(...);
int FUN_005833f0(...);
int FUN_00583750(...);
int FUN_00586ac0(...);
int FUN_00587010(...);
int FUN_00587890(...);
int FUN_00587920(...);
int FUN_00587960(...);
int FUN_005879c0(...);
int FUN_00587ee0(...);
int FUN_00588080(...);
int FUN_005880c0(...);
int FUN_00588330(...);
int FUN_00588360(...);
int FUN_00588390(...);
int FUN_005883c0(...);
int FUN_00588420(...);
int FUN_00588480(...);
int FUN_005884d0(...);
int FUN_00588510(...);
int FUN_00588560(...);
int FUN_005885d0(...);
int FUN_00588630(...);
int FUN_005b1cb0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009dd1d0(...);
extern undefined DAT_00b22c58;

undefined4 *  FUN_00588680(int arg1, int arg2, undefined4 *arg3);
int  FUN_00588700(int arg1, int arg2, int arg3);
void __fastcall SetCameraParams_00588810(int arg1, int _edx, int arg2);
void __fastcall FUN_00588850(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005888a0(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00588a00(undefined4 *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00588a70(int arg1, int _edx, int *arg2);
undefined4 *  FUN_00588b10(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588b70(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00588bc0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588c10(undefined4 *arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_00588c60(uint *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
void  FUN_00588d90(undefined4 *arg1, undefined4 *arg2);
undefined4 *  FUN_005894c0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 * __fastcall FUN_00589af0(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 *  FUN_00589d90(int arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00589e00(int arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 * __fastcall FUN_00589f90(int arg1, int _edx, undefined4 *arg2);

#pragma code_seg(".text$00588760")
void  FUN_00588760(int arg1, int arg2)
{
  for (; arg1 != arg2; arg1 = arg1 + 100) {
    if (*(int *)(arg1 + 0x40) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x40));
    }
    if (*(int *)(arg1 + 0x34) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x34));
    }
    if (*(int *)(arg1 + 0x28) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x28));
    }
    if (*(int *)(arg1 + 0x1c) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x1c));
    }
    if (*(int *)(arg1 + 0x10) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 0x10));
    }
  }
  return;
}

#pragma code_seg(".text$005887D0")
void  FUN_005887d0(int *arg1, int *arg2)
{
  for (; arg1 != arg2; arg1 = arg1 + 7) {
    if (arg1[3] != 0) {
      FUN_0090cf63(arg1[3]);
    }
    if (*arg1 != 0) {
      FUN_0090cf63(*arg1);
    }
  }
  return;
}

#pragma code_seg(".text$0058A2D0")
void  FUN_0058a2d0(int *arg1, int *arg2)
{
  for (; arg1 != arg2; arg1 = arg1 + 0x1b) {
    if (*arg1 != 0) {
      FUN_0090cf63(*arg1);
    }
  }
  return;
}

#pragma code_seg(".text$0058A300")
void  FUN_0058a300(int arg1, int arg2)
{
  for (; arg1 != arg2; arg1 = arg1 + 0x18) {
    if (*(int *)(arg1 + 4) != 0) {
      FUN_0090cf63(*(int *)(arg1 + 4));
    }
  }
  return;
}
#pragma code_seg()
