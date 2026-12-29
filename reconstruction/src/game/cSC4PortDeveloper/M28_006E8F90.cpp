typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_006e5f00();
int __fastcall FUN_006e5f20(int *arg1);
int FUN_006e7100(...);
int FUN_006e7110(...);
int FUN_006e7120(...);
int FUN_006e7930(...);
undefined4 __fastcall FUN_006e8e20(int arg1, int _edx, int *arg2);
void __fastcall FUN_006e8f10(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8);
undefined4 __fastcall FUN_006e8f50(int arg1, int _edx, int *arg2);
int __fastcall Release_006E8F90(int *arg1);
void __fastcall FinalRelease_006E8FB0(int *arg1);
undefined4 __fastcall QueryInterface_006E8FD0(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall FUN_006e9050(int *arg1, int _edx, byte arg2);
int FUN_006e90e0(...);
void __fastcall FUN_006e9120(int arg1, int _edx, undefined4 arg2);
void  FUN_006e9150(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_006e9180(...);
int FUN_006e91c0(...);
void __fastcall FUN_006e9210(int arg1);
undefined1 __fastcall FUN_006e9250(int arg1, int _edx, int arg2, int *arg3);
int __fastcall GetNumPorts_006E94C0(int arg1, int _edx, uint arg2, uint arg3);
int FUN_006e9590(...);
void __fastcall FUN_006e9620(int arg1, int _edx, float *arg2, float arg3, int arg4);
undefined4 __fastcall FUN_006e9850(int arg1, int _edx, int *arg2);
void __fastcall FUN_006e9900(int arg1, int _edx, float *arg2);
undefined4 __fastcall FUN_006e9bd0(int *arg1);
int FUN_006e9c60(...);
undefined4  GetGZCLSID_006E9CE0();
int FUN_006e9cf0(...);
int FUN_006e9d00(...);
int FUN_006e9d10(...);
int FUN_006e9d20(...);
int FUN_006e9d30(...);
void __fastcall FUN_006e9ea0(int arg1, int _edx, int *arg2, undefined4 arg3, int arg4);
int FUN_006e9f00(...);
int GetAllPortLots_006EA2F0(...);
int FUN_006ea3b0(...);
int FUN_006ea740(...);
undefined4  FUN_006eabb0();
undefined4 __fastcall QueryInterface_006EABC0(int *arg1, int _edx, uint arg2, int *arg3);
int FUN_004638b0(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f4700(...);
int FUN_005f98c0(...);
int FUN_006e44b0(...);
int FUN_006e4680(...);
int FUN_006e4e20(...);
int FUN_006e56e0(...);
int FUN_006e5b10(...);
int FUN_006e63c0(...);
int FUN_006e6da0(...);
int FUN_006e7b60(...);
int FUN_006e7fd0(...);
int FUN_006e92a0(...);
int FUN_006e9400(...);
int FUN_006e96e0(...);
int FUN_006e9d70(...);
int FUN_006ea3f0(...);
int FUN_007d0410(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00b0d418;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b4a5a8;
extern undefined PTR_FUN_00ab2760;
extern undefined PTR_FUN_00ab2768;
extern undefined PTR_FUN_00ab2780;
extern undefined PTR_FUN_00ab2790;
extern undefined PTR_FUN_00ab27dc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

undefined4  FUN_006e5f00();
int __fastcall FUN_006e5f20(int *arg1);
undefined4 __fastcall FUN_006e8e20(int arg1, int _edx, int *arg2);
void __fastcall FUN_006e8f10(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8);
undefined4 __fastcall FUN_006e8f50(int arg1, int _edx, int *arg2);
void __fastcall FinalRelease_006E8FB0(int *arg1);
undefined4 __fastcall QueryInterface_006E8FD0(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall FUN_006e9050(int *arg1, int _edx, byte arg2);
void __fastcall FUN_006e9120(int arg1, int _edx, undefined4 arg2);
void  FUN_006e9150(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_006e9210(int arg1);
undefined1 __fastcall FUN_006e9250(int arg1, int _edx, int arg2, int *arg3);
int __fastcall GetNumPorts_006E94C0(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_006e9620(int arg1, int _edx, float *arg2, float arg3, int arg4);
undefined4 __fastcall FUN_006e9850(int arg1, int _edx, int *arg2);
void __fastcall FUN_006e9900(int arg1, int _edx, float *arg2);
undefined4 __fastcall FUN_006e9bd0(int *arg1);
void __fastcall FUN_006e9ea0(int arg1, int _edx, int *arg2, undefined4 arg3, int arg4);
undefined4 __fastcall QueryInterface_006EABC0(int *arg1, int _edx, uint arg2, int *arg3);

#pragma code_seg(".text$006E8F90")
int __fastcall Release_006E8F90(int *arg1)
{
  int i1;
  
  if (1 < arg1[4]) {
    i1 = arg1[4] + -1;
    arg1[4] = i1;
    return i1;
  }
  (**(code **)(*arg1 + 0x2c))();
  return 0;
}

#pragma code_seg(".text$006E9CE0")
undefined4  GetGZCLSID_006E9CE0()
{
  return 0xa2c4eee;
}

#pragma code_seg(".text$006EABB0")
undefined4  FUN_006eabb0()
{
  return 0x990c005;
}
#pragma code_seg()
