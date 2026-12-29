typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall PositionToCell_006EAC40(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 *arg4, undefined4 *arg5);
void __fastcall CellToPosition_006EAC90(int arg1, int _edx, int arg2, int arg3, float *arg4, float *arg5);
void  FUN_006eacd0(undefined4 arg1, undefined4 arg2, undefined4 *arg3, undefined4 *arg4);
int __fastcall GetAnnualConsumption_006EACF0(int arg1);
undefined4 __fastcall GetAnnualConsumptionByPowerType_006EAD30(int arg1, int _edx, int arg2);
void __fastcall GetMonthlyConsumptionMapPtr_006EAD40(int arg1, int _edx, int *arg2);
void __fastcall GetSupplyValueMapPtr_006EAD60(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_006ead70(int arg1, int _edx, uint arg2, uint arg3, int *arg4);
void __fastcall FUN_006eae20(int arg1, int _edx, uint *arg2);
void __fastcall FUN_006eaed0(int arg1);
void __fastcall FUN_006eafd0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_006eb020(int arg1, int _edx, undefined4 *arg2);
void __fastcall IsPowered_006EB070(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall IsWired_006EB0A0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  GetOccupantPowerConsumed_006EB0D0(int *arg1);
void  GetOccupantMaxPowerProduced_006EB110(int *arg1, undefined4 arg2);
void  FUN_006eb130(undefined4 *arg1);
undefined4 __fastcall FUN_006eb140(int arg1);
int __fastcall GetStrikeLength_006EB150(int arg1);
int __fastcall FUN_006eb190(int *arg1);
undefined4 __fastcall FUN_006eb1c0(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006eb230(int arg1, int _edx, undefined4 *arg2);
void  FUN_006eb280(int *arg1, int *arg2, undefined4 arg3);
undefined4  GetMonthlyPowerGenerationCost_006EB2F0(int *arg1);
undefined4  IsOccupantPowered_006EB3D0(undefined4 arg1);
undefined4  GetOccupantPowerProduced_006EB420(int *arg1, undefined4 *arg2);
undefined4 __fastcall FUN_006eb490(int arg1);
undefined4  GetPowerPlantFundingPercentage_006EB520(int *arg1);
int SetPowerPlantFundingPercentage_006EB580(...);
int FUN_006eb5f0(...);
undefined4 __fastcall FUN_006eb6a0(int arg1, int _edx, int *arg2);
int __fastcall GetMonthlyConsumption_006EBA10(int arg1, int _edx, int arg2, int arg3);
int FUN_006eba30(...);
void __fastcall FUN_006ec3f0(int arg1, int _edx, float *arg2);
int FUN_006ec530(...);
int FUN_006ec570(...);
int GetPowerPlants_006ED120(...);
int FUN_006ef7b0(...);
undefined4 __fastcall GetPowerPlantCount_006EF9F0(int arg1);
undefined4 __fastcall GetPowerPlantCount_006EFA00(int arg1, int _edx, int arg2);
int FUN_00411870(...);
int FUN_004665c0(...);
int FUN_004b03e0(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005f4250(...);
int FUN_005fd480(...);
int FUN_005fd4b0(...);
int FUN_005fd4f0(...);
int FUN_00603dd0(...);
int FUN_00603e00(...);
int FUN_00604180(...);
int FUN_00604260(...);
int FUN_006db010(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913a5c(...);
int FUN_009eef04(...);
extern undefined DAT_00b207e4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d90;
extern undefined DAT_00b4a5b0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab288c;
extern undefined PTR_FUN_00ab28a4;
extern undefined PTR_FUN_00ab28b8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

void __fastcall PositionToCell_006EAC40(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 *arg4, undefined4 *arg5);
void __fastcall CellToPosition_006EAC90(int arg1, int _edx, int arg2, int arg3, float *arg4, float *arg5);
void  FUN_006eacd0(undefined4 arg1, undefined4 arg2, undefined4 *arg3, undefined4 *arg4);
void __fastcall FUN_006ead70(int arg1, int _edx, uint arg2, uint arg3, int *arg4);
void __fastcall FUN_006eae20(int arg1, int _edx, uint *arg2);
void __fastcall FUN_006eaed0(int arg1);
void __fastcall FUN_006eafd0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_006eb020(int arg1, int _edx, undefined4 *arg2);
void __fastcall IsPowered_006EB070(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall IsWired_006EB0A0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  GetOccupantPowerConsumed_006EB0D0(int *arg1);
void  GetOccupantMaxPowerProduced_006EB110(int *arg1, undefined4 arg2);
void  FUN_006eb130(undefined4 *arg1);
int __fastcall GetStrikeLength_006EB150(int arg1);
int __fastcall FUN_006eb190(int *arg1);
undefined4 __fastcall FUN_006eb1c0(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006eb230(int arg1, int _edx, undefined4 *arg2);
void  FUN_006eb280(int *arg1, int *arg2, undefined4 arg3);
undefined4  GetMonthlyPowerGenerationCost_006EB2F0(int *arg1);
undefined4  IsOccupantPowered_006EB3D0(undefined4 arg1);
undefined4  GetOccupantPowerProduced_006EB420(int *arg1, undefined4 *arg2);
undefined4 __fastcall FUN_006eb490(int arg1);
undefined4  GetPowerPlantFundingPercentage_006EB520(int *arg1);
undefined4 __fastcall FUN_006eb6a0(int arg1, int _edx, int *arg2);
void __fastcall FUN_006ec3f0(int arg1, int _edx, float *arg2);

#pragma code_seg(".text$006EACF0")
int __fastcall GetAnnualConsumption_006EACF0(int arg1)
{
  return *(int *)(arg1 + 0x294) + *(int *)(arg1 + 0x290) + *(int *)(arg1 + 0x28c) +
         *(int *)(arg1 + 0x288) + *(int *)(arg1 + 0x284) + *(int *)(arg1 + 0x280) +
         *(int *)(arg1 + 0x27c) + *(int *)(arg1 + 0x278) + *(int *)(arg1 + 0x274) +
         *(int *)(arg1 + 0x270);
}

#pragma code_seg(".text$006EAD30")
undefined4 __fastcall GetAnnualConsumptionByPowerType_006EAD30(int arg1, int _edx, int arg2)
{
  return *(undefined4 *)(arg1 + 0x270 + arg2 * 4);
}

#pragma code_seg(".text$006EAD40")
void __fastcall GetMonthlyConsumptionMapPtr_006EAD40(int arg1, int _edx, int *arg2)
{
  *arg2 = arg1 + 0x84;
  return;
}

#pragma code_seg(".text$006EAD60")
void __fastcall GetSupplyValueMapPtr_006EAD60(int arg1, int _edx, undefined4 *arg2)
{
  *arg2 = *(undefined4 *)(arg1 + 0x80);
  return;
}

#pragma code_seg(".text$006EB140")
undefined4 __fastcall FUN_006eb140(int arg1)
{
  return *(undefined4 *)(arg1 + 0x334);
}

#pragma code_seg(".text$006EBA10")
int __fastcall GetMonthlyConsumption_006EBA10(int arg1, int _edx, int arg2, int arg3)
{
  return (int)*(short *)(*(int *)(*(int *)(arg1 + 0x84) + arg2 * 0xc) + arg3 * 2);
}

#pragma code_seg(".text$006EF9F0")
undefined4 __fastcall GetPowerPlantCount_006EF9F0(int arg1)
{
  return *(undefined4 *)(arg1 + 0x2dc);
}

#pragma code_seg(".text$006EFA00")
undefined4 __fastcall GetPowerPlantCount_006EFA00(int arg1, int _edx, int arg2)
{
  return *(undefined4 *)(arg1 + 0x2e0 + arg2 * 4);
}
#pragma code_seg()
