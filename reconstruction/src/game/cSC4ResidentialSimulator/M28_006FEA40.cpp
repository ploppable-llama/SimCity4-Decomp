typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall GetCellHQ_006F7A10(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_006f7a60(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall GetCellHQByWealth_006F7AB0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
undefined4  FUN_006f7b00(int *arg1, undefined4 *arg2);
int GetAutoBudget_006F7D70(...);
void  SetAutoBudget_006F7DA0(int *arg1, undefined4 arg2);
void  FUN_006f7dc0();
int __fastcall FUN_006f7dd0(int *arg1);
int FUN_006f7ff0(...);
int FUN_006f84c0(...);
void  FUN_006f8970(int *arg1, int *arg2, code *arg3, undefined4 arg4);
int FUN_006f8c40(...);
void  FUN_006f9340(undefined4 arg1, int *arg2, float *arg3, float *arg4, float *arg5);
int FUN_006f9390(...);
uint __fastcall EndSchoolStrike_006F9470(int *arg1);
uint __fastcall FUN_006f94b0(int *arg1);
undefined4  FUN_006f94f0(int *arg1, int arg2, undefined4 arg3);
int __fastcall GetSchoolBuildingCount_006F9590(int arg1);
int __fastcall GetHospitalBuildingCount_006F9600(int arg1);
int FUN_006f9670(...);
int FUN_006f9730(...);
int FUN_006f9dd0(...);
int FUN_006f9f20(...);
int FUN_006fa070(...);
int GetSchoolSystemTotals_006FA240(...);
int GetHospitalSystemTotals_006FA260(...);
int FUN_006face0(...);
int FUN_006fade0(...);
int GetHospitalBuildings_006FAE50(...);
int FUN_006faec0(...);
int FUN_006faff0(...);
int FUN_006fb9f0(...);
int  FUN_006fba70(int arg1, int arg2, int arg3);
int FUN_006fc860(...);
void __fastcall FUN_006fcb40(int *arg1);
void __fastcall FUN_006fcbd0(int *arg1);
int FUN_006fcc10(...);
void  FUN_006fcc50(int arg1, int arg2, undefined4 arg3);
int  FUN_006fcc80(int arg1, int arg2, int arg3);
int FUN_006fccc0(...);
int FUN_006fcd70(...);
int FUN_006fce10(...);
int FUN_006fcec0(...);
int FUN_006fd070(...);
int FUN_006fe720(...);
int FUN_006fe840(...);
undefined4  FUN_006fea40();
undefined1 __fastcall GetGlobalAutoBudgetForSchools_006FEA50(int arg1);
undefined1 __fastcall GetGlobalAutoBudgetForHospitals_006FEA70(int arg1);
void  FUN_006fea90();
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413e60(...);
int FUN_00413fe0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da480(...);
int FUN_005daff0(...);
int FUN_005f4250(...);
int FUN_005f4430(...);
int FUN_005f4480(...);
int FUN_005f4700(...);
int FUN_005fd390(...);
int FUN_005fd480(...);
int FUN_005fd4f0(...);
int FUN_005fe210(...);
int FUN_006e4270(...);
int FUN_006e5660(...);
int FUN_006f1570(...);
int QueryInterface_006F6E60(...);
int FUN_006f6fc0(...);
int FUN_006f8570(...);
int FUN_006fa280(...);
int FUN_007c61a0(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009133da(...);
int FUN_009134d6(...);
extern undefined DAT_00b0d440;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b4af90;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab2be4;
extern undefined PTR_FUN_00ab2bfc;
extern undefined PTR_FUN_00ab2c10;

void __fastcall GetCellHQ_006F7A10(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_006f7a60(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall GetCellHQByWealth_006F7AB0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
undefined4  FUN_006f7b00(int *arg1, undefined4 *arg2);
void  SetAutoBudget_006F7DA0(int *arg1, undefined4 arg2);
void  FUN_006f7dc0();
int __fastcall FUN_006f7dd0(int *arg1);
void  FUN_006f8970(int *arg1, int *arg2, code *arg3, undefined4 arg4);
void  FUN_006f9340(undefined4 arg1, int *arg2, float *arg3, float *arg4, float *arg5);
uint __fastcall EndSchoolStrike_006F9470(int *arg1);
uint __fastcall FUN_006f94b0(int *arg1);
undefined4  FUN_006f94f0(int *arg1, int arg2, undefined4 arg3);
int __fastcall GetSchoolBuildingCount_006F9590(int arg1);
int __fastcall GetHospitalBuildingCount_006F9600(int arg1);
int  FUN_006fba70(int arg1, int arg2, int arg3);
void __fastcall FUN_006fcb40(int *arg1);
void __fastcall FUN_006fcbd0(int *arg1);
void  FUN_006fcc50(int arg1, int arg2, undefined4 arg3);
int  FUN_006fcc80(int arg1, int arg2, int arg3);
void  FUN_006fea90();

#pragma code_seg(".text$006FEA40")
undefined4  FUN_006fea40()
{
  return 200;
}

#pragma code_seg(".text$006FEA50")
undefined1 __fastcall GetGlobalAutoBudgetForSchools_006FEA50(int arg1)
{
  return *(undefined1 *)(arg1 + 0x3c8);
}

#pragma code_seg(".text$006FEA70")
undefined1 __fastcall GetGlobalAutoBudgetForHospitals_006FEA70(int arg1)
{
  return *(undefined1 *)(arg1 + 0x3c9);
}
#pragma code_seg()
