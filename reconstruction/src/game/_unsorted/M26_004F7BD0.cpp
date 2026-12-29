typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_004f6c80(...);
void __fastcall FUN_004f6df0(int *arg1, int _edx, uint arg2);
int FUN_004f6e60(...);
int FUN_004f7510(...);
int GetDistributedGroupPositionsAvgIntersected_004F7850(...);
int GetDistributedGroupPositionsAvg_004F7AF0(...);
int  FUN_004f7bb0();
void __fastcall FUN_004f7bd0(int arg1, int _edx, undefined4 arg2, char arg3);
void __fastcall FUN_004f7bf0(int arg1, int _edx, float arg2, float arg3);
void  FUN_004f7c10();
undefined4 __fastcall FUN_004f7cb0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_004f7d20(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_004f7d90(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_004f7e20(int arg1);
undefined4 __fastcall FUN_004f7e90(int arg1, int _edx, undefined1 arg2);
void __fastcall FUN_004f8030(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_004f81d0(undefined4 *arg1);
void __fastcall FUN_004f8240(undefined4 *arg1, int _edx, undefined4 *arg2, char arg3);
void __fastcall FUN_004f8280(int arg1, int _edx, undefined4 *arg2);
int FUN_004f83e0(...);
uint __fastcall FUN_004f8510(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
uint __fastcall FUN_004f8590(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
int FUN_004f8650(...);
undefined4 * __fastcall FUN_004f8790(undefined4 *arg1);
int FUN_004f8820(...);
int __fastcall FUN_004f88d0(int *arg1);
int FUN_004f8920(...);
int FUN_004f8cf0(...);
undefined4 * __fastcall FUN_004f8d30(int arg1, int _edx, uint *arg2);
int FUN_004f8da0(...);
void  FUN_004f8ea0();
void  FUN_004f8f00();
undefined4  FUN_004f9000(int *arg1);
void __fastcall FUN_004f9050(int arg1);
int FUN_004f9100(...);
int FUN_004f9150(...);
int DoMessage_004F9430(...);
int FUN_004f94c0(...);
void __fastcall FUN_004f9610(int arg1, int _edx, undefined4 arg2);
int FUN_004f9640(...);
int FUN_00489cf0(...);
int FUN_004ecd60(...);
int FUN_004f20a0(...);
int FUN_004f20c0(...);
int FUN_004f5520(...);
int FUN_004f5670(...);
int FUN_004f58b0(...);
int FUN_004f5900(...);
int FUN_004f5af0(...);
int FUN_004f5b80(...);
int FUN_004f5cd0(...);
int FUN_004f5f20(...);
int FUN_004f6050(...);
int FUN_004f6340(...);
int FUN_004f63b0(...);
int FUN_004f6ab0(...);
int FUN_004f7f00(...);
int FUN_004f8130(...);
int FUN_004f82a0(...);
int FUN_004f8dd0(...);
int _ReadTuningValues_004F9250(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00750c30(...);
int FUN_007d2a80(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_009eef04(...);
int FUN_00a6ef80(...);
extern undefined DAT_00b098ac;
extern undefined DAT_00b098c0;
extern undefined DAT_00b21ae8;
extern undefined DAT_00b21af0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a943f8;
extern undefined PTR_FUN_00a94408;
extern undefined PTR_FUN_00a94418;
extern undefined PTR_FUN_00a94428;

void __fastcall FUN_004f6df0(int *arg1, int _edx, uint arg2);
int  FUN_004f7bb0();
void __fastcall FUN_004f7bf0(int arg1, int _edx, float arg2, float arg3);
void  FUN_004f7c10();
undefined4 __fastcall FUN_004f7cb0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_004f7d20(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_004f7d90(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_004f7e20(int arg1);
undefined4 __fastcall FUN_004f7e90(int arg1, int _edx, undefined1 arg2);
void __fastcall FUN_004f81d0(undefined4 *arg1);
uint __fastcall FUN_004f8510(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
uint __fastcall FUN_004f8590(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
undefined4 * __fastcall FUN_004f8790(undefined4 *arg1);
int __fastcall FUN_004f88d0(int *arg1);
undefined4 * __fastcall FUN_004f8d30(int arg1, int _edx, uint *arg2);
void  FUN_004f8ea0();
void  FUN_004f8f00();
undefined4  FUN_004f9000(int *arg1);
void __fastcall FUN_004f9050(int arg1);
void __fastcall FUN_004f9610(int arg1, int _edx, undefined4 arg2);

#pragma code_seg(".text$004F7BD0")
void __fastcall FUN_004f7bd0(int arg1, int _edx, undefined4 arg2, char arg3)
{
  *(undefined4 *)(arg1 + 0x18) = arg2;
  if ((arg3 != '\0') || (*(char *)(arg1 + 0x38) == '\0')) {
    *(undefined4 *)(arg1 + 0x1c) = arg2;
  }
  return;
}

#pragma code_seg(".text$004F8030")
void __fastcall FUN_004f8030(int arg1, int _edx, undefined4 *arg2)
{
  if ((int *)**(int **)(arg1 + 0x4c) == *(int **)(arg1 + 0x4c)) {
    *arg2 = *(undefined4 *)(arg1 + 0x20);
    arg2[1] = *(undefined4 *)(arg1 + 0x24);
    arg2[2] = *(undefined4 *)(arg1 + 0x28);
    return;
  }
  *arg2 = *(undefined4 *)(arg1 + 0x54);
  arg2[1] = *(undefined4 *)(arg1 + 0x58);
  arg2[2] = *(undefined4 *)(arg1 + 0x5c);
  return;
}

#pragma code_seg(".text$004F8240")
void __fastcall FUN_004f8240(undefined4 *arg1, int _edx, undefined4 *arg2, char arg3)
{
  *arg1 = *arg2;
  arg1[1] = arg2[1];
  arg1[2] = arg2[2];
  if ((arg3 != '\0') || (*(char *)(arg1 + 0xe) == '\0')) {
    arg1[3] = *arg2;
    arg1[4] = arg2[1];
    arg1[5] = arg2[2];
  }
  return;
}

#pragma code_seg(".text$004F8280")
void __fastcall FUN_004f8280(int arg1, int _edx, undefined4 *arg2)
{
  *arg2 = *(undefined4 *)(arg1 + 0xc);
  arg2[1] = *(undefined4 *)(arg1 + 0x10);
  arg2[2] = *(undefined4 *)(arg1 + 0x14);
  return;
}
#pragma code_seg()
