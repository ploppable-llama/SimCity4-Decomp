typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall GetPowerPoleCount_006EFA10(int arg1);
undefined4 __fastcall FUN_006efa20(int arg1);
undefined4 __fastcall FUN_006efa30(int arg1);
undefined4 __fastcall GetDistressedPowerPlantCount_006EFA40(int arg1);
undefined4 __fastcall FUN_006efa50(int arg1);
int __fastcall GetStrikeEfficiencyPercent_006EFA60(int arg1);
void  FUN_006efa70();
void  FUN_006efa80();
void  FUN_006efa90();
void  FUN_006efaa0();
int FUN_006efab0(...);
undefined4  FUN_006f00d0();
int FUN_006f00f0(...);
undefined4  FUN_006f0d70();
undefined4 __fastcall FUN_006f0d80(int *arg1, int _edx, uint arg2, int *arg3);
undefined4  FUN_006f0e00();
undefined4  GetRequesterSatisfactionId_006F0E20();
int QueryInterface_006F0E30(...);
int FUN_006f0e90(...);
int __fastcall FUN_006f0ea0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x006f0fc5) */ void __fastcall FUN_006f0ec0(int arg1, int _edx, int arg2);
int FUN_006f1040(...);
int FUN_006f1070(...);
int RemovePropRequester_006F1080(...);
int FUN_006f10e0(...);
void __fastcall ShowSignsAndLabels_006F1210(int arg1, int _edx, char arg2);
int FUN_006f1270(...);
void __fastcall FUN_006f1430(int *arg1);
void __fastcall FUN_006f1450(int *arg1, int _edx, uint arg2);
int FUN_006f1500(...);
void  FUN_006f1570(int arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_006f15c0(int arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 __fastcall FUN_006f1620(int arg1, int _edx, int *arg2, int arg3);
bool __fastcall FUN_006f1930(int arg1, int _edx, int *arg2);
int FUN_006f1cb0(...);
int FUN_006f1e10(...);
void  FUN_006f1ea0(int *arg1, int *arg2);
int FUN_006f1ef0(...);
int FUN_006f21c0(...);
int FUN_006f2220(...);
int FUN_004638b0(...);
int FUN_00477e20(...);
int FUN_0050c4c0(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da480(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fe3c0(...);
int FUN_006a2600(...);
int QueryInterface_006EABC0(...);
int FUN_006eb190(...);
int FUN_006ef7b0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913a06(...);
int FUN_009eef04(...);
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d68;
extern undefined DAT_00b4a5b8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab288c;
extern undefined PTR_FUN_00ab28a4;
extern undefined PTR_FUN_00ab28b8;
extern undefined PTR_FUN_00ab2998;
extern undefined PTR_FUN_00ab29b0;
extern undefined PTR_PTR_00a80784;

void  FUN_006efa70();
void  FUN_006efa80();
void  FUN_006efa90();
void  FUN_006efaa0();
undefined4  FUN_006f00d0();
undefined4 __fastcall FUN_006f0d80(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_006f0ea0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x006f0fc5) */ void __fastcall FUN_006f0ec0(int arg1, int _edx, int arg2);
void __fastcall ShowSignsAndLabels_006F1210(int arg1, int _edx, char arg2);
void __fastcall FUN_006f1450(int *arg1, int _edx, uint arg2);
void  FUN_006f1570(int arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_006f15c0(int arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 __fastcall FUN_006f1620(int arg1, int _edx, int *arg2, int arg3);
bool __fastcall FUN_006f1930(int arg1, int _edx, int *arg2);
void  FUN_006f1ea0(int *arg1, int *arg2);

#pragma code_seg(".text$006EFA10")
undefined4 __fastcall GetPowerPoleCount_006EFA10(int arg1)
{
  return *(undefined4 *)(arg1 + 0x2b8);
}

#pragma code_seg(".text$006EFA20")
undefined4 __fastcall FUN_006efa20(int arg1)
{
  return *(undefined4 *)(arg1 + 0x308);
}

#pragma code_seg(".text$006EFA30")
undefined4 __fastcall FUN_006efa30(int arg1)
{
  return *(undefined4 *)(arg1 + 0x30c);
}

#pragma code_seg(".text$006EFA40")
undefined4 __fastcall GetDistressedPowerPlantCount_006EFA40(int arg1)
{
  return *(undefined4 *)(arg1 + 0x310);
}

#pragma code_seg(".text$006EFA50")
undefined4 __fastcall FUN_006efa50(int arg1)
{
  return *(undefined4 *)(arg1 + 0x80);
}

#pragma code_seg(".text$006EFA60")
int __fastcall GetStrikeEfficiencyPercent_006EFA60(int arg1)
{
  return arg1 + 0x36c;
}

#pragma code_seg(".text$006F0D70")
undefined4  FUN_006f0d70()
{
  return 0x89c48f47;
}

#pragma code_seg(".text$006F0E00")
undefined4  FUN_006f0e00()
{
  return 0x89c49986;
}

#pragma code_seg(".text$006F0E20")
undefined4  GetRequesterSatisfactionId_006F0E20()
{
  return 0x49a1e995;
}

#pragma code_seg(".text$006F1430")
void __fastcall FUN_006f1430(int *arg1)
{
  int *pi1;
  int i2;
  int *pi3;
  
  pi1 = *(int **)(*arg1 + 4);
  i2 = *pi1;
  pi3 = (int *)pi1[1];
  *pi3 = i2;
  *(int **)(i2 + 4) = pi3;
  FUN_0090cf63(pi1);
  return;
}
#pragma code_seg()
