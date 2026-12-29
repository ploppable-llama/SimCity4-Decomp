typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int GetGarbageScalingFactor_006E3190(...);
void __fastcall FUN_006e31c0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
int GarbagePutInLandfill_006E3250(...);
void __fastcall AddToGarbageSupply_006E32E0(int arg1, int _edx, int arg2);
undefined4 __fastcall GetGarbageSupply_006E3340(int arg1);
undefined4 __fastcall GetPollutionGrid_006E3360(int arg1, int _edx, int arg2);
undefined4 __fastcall Write_006E3380(int arg1, int _edx, int *arg2);
void __fastcall GetRecyclingCenterCurrentCapacity_006E3720(int *arg1);
int __fastcall GetRequestedShare_006E3BC0(int arg1, int _edx, int *arg2);
void  FUN_006e3c80(int *arg1, undefined4 arg2, undefined4 arg3);
int FUN_006e3d00(...);
void __fastcall FUN_006e3f50(int arg1);
void __fastcall FUN_006e3fe0(int *arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4, uint arg5, uint *arg6, uint arg7);
int FUN_006e41f0(...);
int FUN_006e4270(...);
void __fastcall FUN_006e44b0(int arg1);
int FUN_006e45f0(...);
int GetGarbageBuildings_006E4C70(...);
int FUN_006e4e20(...);
undefined4  GetLandfillTileCapacity_006E4F10();
void __fastcall GetWorstAirTract_006E4FA0(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4);
void __fastcall GetWorstWaterTract_006E4FD0(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4);
void __fastcall GetWorstGarbageTract_006E5000(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4);
undefined4  GetRequesterSatisfactionId_006E5030();
undefined4 __fastcall GetGarbageCapacity_006E5040(int arg1);
undefined4  GetMaxAirPollutionLevelForUI_006E5060();
undefined4  GetMaxWaterPollutionLevelForUI_006E5070();
undefined4  GetMaxGarbagePollutionLevelForUI_006E5080();
undefined4  GetMaxRadiationPollutionLevelForUI_006E5090();
void  FUN_006e50a0();
void  FUN_006e50b0();
void  FUN_006e50c0();
int __fastcall GetIncineratorCount_006E50D0(int arg1);
int __fastcall GetWasteToEnergyBuildingCount_006E50F0(int arg1);
int __fastcall GetRecyclingCenterCount_006E5110(int arg1);
int __fastcall GetWaterTreatmentPlantCount_006E5130(int arg1);
int FUN_006e5150(...);
int FUN_006e5660(...);
int FUN_006e56e0(...);
undefined4  FUN_006e59d0();
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413f70(...);
int FUN_00413fe0(...);
int FUN_005d99a0(...);
int FUN_005dab70(...);
int FUN_005daff0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f4700(...);
int FUN_005fd450(...);
int FUN_005fd480(...);
int FUN_005fd4f0(...);
int FUN_005fe4f0(...);
int QueryInterface_006E2CD0(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf63(...);
extern undefined DAT_00b207e4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b49b90;
extern undefined DAT_00b49b94;
extern undefined DAT_00b49b98;
extern undefined DAT_00b49b9c;
extern undefined DAT_00b49ba0;
extern undefined DAT_00b49ba4;
extern undefined DAT_00b49ba8;
extern undefined DAT_00b49bac;
extern undefined DAT_00b49bb0;
extern undefined DAT_00b49bb4;
extern undefined DAT_00b49bb8;
extern undefined DAT_00b49bbc;
extern undefined DAT_00b49bc0;
extern undefined DAT_00b49bc4;
extern undefined PTR_FUN_00ab25e8;
extern undefined PTR_FUN_00ab2600;
extern undefined PTR_FUN_00ab261c;
extern undefined PTR_FUN_00ab2630;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab0d68;

void __fastcall FUN_006e31c0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall AddToGarbageSupply_006E32E0(int arg1, int _edx, int arg2);
undefined4 __fastcall Write_006E3380(int arg1, int _edx, int *arg2);
void __fastcall GetRecyclingCenterCurrentCapacity_006E3720(int *arg1);
int __fastcall GetRequestedShare_006E3BC0(int arg1, int _edx, int *arg2);
void  FUN_006e3c80(int *arg1, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_006e3f50(int arg1);
void __fastcall FUN_006e3fe0(int *arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4, uint arg5, uint *arg6, uint arg7);
void __fastcall FUN_006e44b0(int arg1);
undefined4  GetLandfillTileCapacity_006E4F10();
undefined4  GetMaxAirPollutionLevelForUI_006E5060();
undefined4  GetMaxWaterPollutionLevelForUI_006E5070();
undefined4  GetMaxGarbagePollutionLevelForUI_006E5080();
undefined4  GetMaxRadiationPollutionLevelForUI_006E5090();
void  FUN_006e50a0();
void  FUN_006e50b0();
void  FUN_006e50c0();
undefined4  FUN_006e59d0();

#pragma code_seg(".text$006E3340")
undefined4 __fastcall GetGarbageSupply_006E3340(int arg1)
{
  if (*(int *)(arg1 + 0x22c) < 0) {
    *(undefined4 *)(arg1 + 0x22c) = 0;
  }
  return *(undefined4 *)(arg1 + 0x22c);
}

#pragma code_seg(".text$006E3360")
undefined4 __fastcall GetPollutionGrid_006E3360(int arg1, int _edx, int arg2)
{
  if (arg2 == 3) {
    return *(undefined4 *)(arg1 + 0x4c);
  }
  return *(undefined4 *)(arg1 + 0x50 + arg2 * 4);
}

#pragma code_seg(".text$006E4FA0")
void __fastcall GetWorstAirTract_006E4FA0(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4)
{
  *arg2 = (uint)*(ushort *)(arg1 + 0x210);
  *arg3 = (uint)*(ushort *)(arg1 + 0x212);
  *arg4 = *(undefined4 *)(arg1 + 0x214);
  return;
}

#pragma code_seg(".text$006E4FD0")
void __fastcall GetWorstWaterTract_006E4FD0(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4)
{
  *arg2 = (uint)*(ushort *)(arg1 + 0x218);
  *arg3 = (uint)*(ushort *)(arg1 + 0x21a);
  *arg4 = *(undefined4 *)(arg1 + 0x21c);
  return;
}

#pragma code_seg(".text$006E5000")
void __fastcall GetWorstGarbageTract_006E5000(int arg1, int _edx, uint *arg2, uint *arg3, undefined4 *arg4)
{
  *arg2 = (uint)*(ushort *)(arg1 + 0x220);
  *arg3 = (uint)*(ushort *)(arg1 + 0x222);
  *arg4 = *(undefined4 *)(arg1 + 0x224);
  return;
}

#pragma code_seg(".text$006E5030")
undefined4  GetRequesterSatisfactionId_006E5030()
{
  return 0xe9a4300b;
}

#pragma code_seg(".text$006E5040")
undefined4 __fastcall GetGarbageCapacity_006E5040(int arg1)
{
  return *(undefined4 *)(arg1 + 0x230);
}

#pragma code_seg(".text$006E50D0")
int __fastcall GetIncineratorCount_006E50D0(int arg1)
{
  undefined4 *pu1;
  int i2;
  
  i2 = 0;
  for (pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0x6c);
      pu1 != *(undefined4 **)(arg1 + 0x6c); pu1 = (undefined4 *)*pu1) {
    i2 = i2 + 1;
  }
  return i2;
}

#pragma code_seg(".text$006E50F0")
int __fastcall GetWasteToEnergyBuildingCount_006E50F0(int arg1)
{
  undefined4 *pu1;
  int i2;
  
  i2 = 0;
  for (pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0x70);
      pu1 != *(undefined4 **)(arg1 + 0x70); pu1 = (undefined4 *)*pu1) {
    i2 = i2 + 1;
  }
  return i2;
}

#pragma code_seg(".text$006E5110")
int __fastcall GetRecyclingCenterCount_006E5110(int arg1)
{
  undefined4 *pu1;
  int i2;
  
  i2 = 0;
  for (pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0x74);
      pu1 != *(undefined4 **)(arg1 + 0x74); pu1 = (undefined4 *)*pu1) {
    i2 = i2 + 1;
  }
  return i2;
}

#pragma code_seg(".text$006E5130")
int __fastcall GetWaterTreatmentPlantCount_006E5130(int arg1)
{
  undefined4 *pu1;
  int i2;
  
  i2 = 0;
  for (pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0x68);
      pu1 != *(undefined4 **)(arg1 + 0x68); pu1 = (undefined4 *)*pu1) {
    i2 = i2 + 1;
  }
  return i2;
}
#pragma code_seg()
