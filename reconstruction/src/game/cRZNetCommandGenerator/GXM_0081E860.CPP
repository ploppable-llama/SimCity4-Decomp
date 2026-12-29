typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0081dcb0(...);
int FUN_0081dd70(...);
int FUN_0081ddc0(...);
int FUN_0081dde0(...);
void __fastcall FUN_0081de20(int *param_1, int _edx, int *param_2, int param_3, int param_4, undefined4 param_5, int param_6);
int FUN_0081dee0(...);
int FUN_0081e020(...);
int FUN_0081e400(...);
int FUN_0081e640(...);
int FUN_0081e6d0(...);
int FUN_0081e720(...);
undefined2 __fastcall FUN_0081e760(int param_1);
int FUN_0081e7b0(...);
void __fastcall FUN_0081e7d0(undefined2 *param_1, int _edx, undefined2 param_2, undefined4 param_3);
int QueryInterface_0081E800(...);
int __fastcall Release_0081E860(int *param_1);
void __fastcall FinalRelease_0081E880(int *param_1);
int FUN_0081e8a0(...);
int FUN_0081e8b0(...);
undefined4 __fastcall Shutdown_0081E8C0(int param_1);
int FUN_0081e990(...);
int FUN_0081e9e0(...);
int FUN_0081ef00(...);
int FUN_0081f180(...);
undefined4  DoMessage_0081F450(int *param_1);
int FUN_0081f4a0(...);
int FUN_0081f670(...);
int FUN_0081f6a0(...);
int FUN_0081f6d0(...);
int FUN_0081f6e0(...);
int FUN_0081f6f0(...);
int FUN_0081f750(...);
int FUN_0081f770(...);
int FUN_0081f7d0(...);
int FUN_0081f8d0(...);
undefined4 __fastcall FUN_0081f910(int param_1);
undefined4 __fastcall FUN_0081f920(int param_1, int _edx, int *param_2);
undefined4 __fastcall SetSocketStyle_0081F980(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall GetMyAddress_0081F9C0(int *param_1, int _edx, undefined4 param_2);
void __fastcall GetMyPeerAddress_0081F9E0(int *param_1, int _edx, undefined4 param_2);
int IsReadableAndOrWritable_0081FA60(...);
void __fastcall Connect_0081FB50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
char __fastcall Accept_0081FB80(int *param_1, int _edx, int *param_2, char *param_3);
char *  FUN_0081fc00();
char *  FUN_0081fc06();
char *  FUN_0081fc0c();
char *  FUN_0081fc12();
char *  FUN_0081fc18();
char *  FUN_0081fc1e();
char *  FUN_0081fc24();
char *  FUN_0081fc2a();
char *  FUN_0081fc30();
char *  FUN_0081fc36();
char *  FUN_0081fc3c();
char *  FUN_0081fc42();
char *  FUN_0081fc48();
char *  FUN_0081fc4e();
char *  FUN_0081fc54();
char *  FUN_0081fc5a();
char *  FUN_0081fc60();
int FUN_00407fa0(...);
int FUN_004081d0(...);
int FUN_00408480(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00408be0(...);
int FUN_0040d5e0(...);
int FUN_0040ebc0(...);
int FUN_00424380(...);
int FUN_004425c0(...);
int FUN_004426c0(...);
int FUN_0044a4b0(...);
int FUN_0046f820(...);
int FUN_004b5ca0(...);
int FUN_004b5e10(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00662840(...);
int FUN_006809e0(...);
int FUN_0081d920(...);
int FUN_0081db10(...);
int FUN_0081db70(...);
int FUN_0081dbc0(...);
int FUN_0081dc10(...);
int FUN_0081dc60(...);
int FUN_0081e350(...);
int FUN_0081e930(...);
int FUN_0081ebd0(...);
int FUN_0081ed50(...);
int FUN_0081f320(...);
int FUN_008215d0(...);
int FUN_00821630(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090e8a6(...);
int FUN_0090eac5(...);
int FUN_0090f0db(...);
int FUN_0091dd53(...);
int FUN_0091de0f(...);
int FUN_00930b35(...);
int FUN_00930b6d(...);
int FUN_00a6d837(...);
extern undefined DAT_00007f00;
extern undefined DAT_00007f03;
extern undefined DAT_00a916bc;
extern undefined DAT_00a916bd;
extern undefined DAT_00aa1378;
extern undefined DAT_00aa137c;
extern undefined DAT_00ac0160;
extern undefined DAT_00ac0165;
extern undefined DAT_00b4fdb4;
extern undefined DAT_00b4fe4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ac003c;
extern undefined PTR_FUN_00ac0120;
extern undefined PTR_FUN_00ac0130;
extern undefined PTR_FUN_00ac0348;
extern undefined PTR_FUN_00ac0360;
extern undefined PTR_PTR_00a81174;










#pragma code_seg(".text$0081E860")
int __fastcall Release_0081E860(int *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[3]) {
    iVar1 = param_1[3] - 1;
    param_1[3] = iVar1;
    return iVar1;
  }
  (**(code **)(*param_1 + 0x18))();
  return 0;
}



















































































