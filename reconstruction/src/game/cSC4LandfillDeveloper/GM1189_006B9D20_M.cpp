//@@block 006B9D20
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LandfillDeveloper_VT {        // vtable 00ab157c, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetEfficiency(int);   // +0x14
    virtual int GetSimulatorType();   // +0x18
    virtual int GetTotalBorrowed();   // +0x1c
    virtual int GetCurrentBudget();   // +0x20
    virtual int GetZoningCost(int);   // +0x24
    virtual int GetLandfillUsage(int, int);   // +0x28
    virtual int GetLandfillTileCount();   // +0x2c
    virtual int GetLandfillZoneFromCell(int, int);   // +0x30
};
struct cISC4LandfillDeveloper_VT {        // interface of cSC4LandfillDeveloper, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetEfficiency(int);   // +0x14
    virtual int GetSimulatorType();   // +0x18
    virtual int GetTotalBorrowed();   // +0x1c
    virtual int GetCurrentBudget();   // +0x20
    virtual int GetZoningCost(int);   // +0x24
    virtual int GetLandfillUsage(int, int);   // +0x28
    virtual int GetLandfillTileCount();   // +0x2c
    virtual int GetLandfillZoneFromCell(int, int);   // +0x30
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_006b5da0(...);
int FUN_006b5ec0(...);
undefined4 __fastcall FUN_006b7030(int arg1, int _edx, int *arg2);
void __fastcall FUN_006b7180(int *arg1);
undefined4 __fastcall FUN_006b71c0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_006b7220(...);
int FUN_006b7310(...);
bool __fastcall GrowthAndDeclineListsAreValid_006B7530(int arg1);
int __fastcall GetDeclineList_006B7540(int arg1);
undefined1 __fastcall GetPowerSupplyCap_006B7550(int arg1);
undefined1 __fastcall GetWaterSupplyCap_006B7560(int arg1);
undefined1 __fastcall GetFireCoverageCap_006B7570(int arg1);
undefined1 __fastcall GetParkCap_006B7580(int arg1);
int __fastcall GetStylePercentages_006B7590(int arg1);
undefined4 __fastcall GetDesirabilityThreshold_006B75A0(int arg1);
void __fastcall StartMapUpdate_006B75B0(int arg1);
bool __fastcall IsMapUpdateFinished_006B75D0(int arg1);
int FUN_006b7640(...);
int FUN_006b7760(...);
int FUN_006b7870(...);
int FUN_006b7890(...);
undefined4  FUN_006b8960();
undefined4 __fastcall FUN_006b8970(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall FUN_006b89f0(int arg1);
undefined1 __fastcall Shutdown_006B8A10(int arg1);
int FUN_006b8a40(...);
undefined4  DoMessage_006B8AA0(int *arg1);
int FUN_006b8ad0(...);
undefined4  FUN_006b8b10();
undefined4 __fastcall FUN_006b8b20(int *arg1, int _edx, uint arg2, int *arg3);
int FUN_006b8c30(...);
void  ReadTuningParams_006B8C70();
void __fastcall FUN_006b8d50(int *arg1, int _edx, float *arg2);
void  FUN_006b8f10();
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_006b8f20(int arg1);
int FUN_006b8fb0(...);
int FUN_006b9360(...);
int __fastcall FUN_006b9400(int arg1, int _edx, int arg2, int arg3);
int FUN_006b9450(...);
int FUN_006b9600(...);
int FUN_006b96e0(...);
int FUN_006b9780(...);
void __fastcall FUN_006b9820(int arg1, int _edx, uint *arg2, uint *arg3);
undefined4  GetSimulatorType_006B9840();
undefined8 __fastcall FUN_006b9850(int arg1);
undefined4 __fastcall FUN_006b9880(int arg1, int _edx, int *arg2);
int FUN_006b98e0(...);
int FUN_006b99f0(...);
int FUN_006b9ac0(...);
int __fastcall FUN_006b9d20(int *arg1);
int FUN_006b9ea0(...);
void __fastcall FUN_006ba120(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int  FUN_006ba220(int arg1, int arg2, int arg3);
int FUN_006ba280(...);
int FUN_006ba330(...);
int __fastcall FUN_006ba3a0(int arg1);
void __fastcall FUN_006ba5c0(int arg1, int _edx, int arg2, int arg3);
int FUN_006ba6b0(...);
void __fastcall FUN_006ba7b0(int arg1, int _edx, int *arg2, int *arg3, int *arg4);
int __fastcall FUN_006ba810(int arg1);
int __fastcall FUN_006ba840(int arg1, int _edx, int arg2);
longlong __fastcall FUN_006baa70(int arg1);
undefined4 __fastcall FUN_006bab30(int arg1);
undefined4 __fastcall FUN_006bac50(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_006bae30(int arg1);
void __fastcall FUN_006baee0(int *arg1, int _edx, int arg2);
int FUN_006bb120(...);
int FUN_006bb180(...);
int FUN_006bb570(...);
int FUN_006bb5c0(...);
void __fastcall FUN_006bb830(int arg1);
int __fastcall FUN_006bb8c0(int *arg1);
int FUN_006bbab0(...);
int FUN_006bbb10(...);
int FUN_006bbb60(...);
int FUN_006bbbc0(...);
int FUN_006bbc10(...);
int FUN_006bbd40(...);
int FUN_006bbd60(...);
void __fastcall FUN_006bcaa0(int arg1, int _edx, int arg2, int arg3, char arg4, char arg5);
int FUN_00441a60(...);
int FUN_004422a0(...);
int FUN_00473ec0(...);
int FUN_0048ed90(...);
int FUN_0049fc70(...);
int FUN_004c3730(...);
int FUN_004c56f0(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4430(...);
int FUN_005fd390(...);
int FUN_005fd480(...);
int FUN_005fd4b0(...);
int FUN_005fd4f0(...);
int FUN_006b3b60(...);
int FUN_006b3b90(...);
int FUN_006b3bd0(...);
int FUN_006b3e00(...);
int FUN_006b49f0(...);
int FUN_006b4a20(...);
int FUN_006b4b90(...);
int FUN_006b51c0(...);
int FUN_006b5480(...);
int FUN_006b5780(...);
int FUN_006b5940(...);
int FUN_006b5f20(...);
int FUN_006b8db0(...);
int FUN_006b91d0(...);
int FUN_006ba190(...);
int FUN_006ba3c0(...);
int FUN_006ba900(...);
int FUN_006bb1d0(...);
int FUN_006bb620(...);
int FUN_006bb750(...);
int FUN_006bc150(...);
int FUN_006bc930(...);
int FUN_006bcd70(...);
int FUN_006bcf20(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00b0d2a4;
extern undefined DAT_00b0d2a8;
extern undefined DAT_00b0d2ac;
extern undefined DAT_00b0d2b0;
extern undefined DAT_00b0d2b4;
extern undefined DAT_00b0d2b8;
extern undefined DAT_00b0d2bc;
extern undefined DAT_00b0d2c0;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b490a4;
extern undefined DAT_00b490a8;
extern undefined DAT_00b490b0;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00ab145c;
extern undefined PTR_FUN_00ab1474;
extern undefined PTR_FUN_00ab1488;
extern undefined PTR_FUN_00ab1508;
extern undefined PTR_FUN_00ab1520;
extern undefined PTR_FUN_00ab1530;
extern undefined PTR_FUN_00ab1554;
extern undefined PTR_FUN_00ab156c;
extern undefined PTR_FUN_00ab157c;
extern undefined PTR_FUN_00ab15dc;
extern undefined PTR_FUN_00ab1610;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
























































































struct L6b9d20 { void Dtor(); };
struct V6b9d20 { virtual void vfn_0x0(); virtual void F4(); virtual void F8(); virtual void Fc(); virtual void F10(); };
#pragma code_seg(".text$006B9D20")
int __fastcall FUN_006b9d20(int *arg1)
{
  int i1;
  
  if (1 < arg1[4]) {
    i1 = arg1[4] + -1;
    arg1[4] = i1;
    return i1;
  }
  ((V6b9d20 *)arg1)->F10();
  *arg1 = (int)&PTR_FUN_00ab157c;
  arg1[1] = (int)&PTR_FUN_00ab156c;
  arg1[2] = (int)&PTR_FUN_00ab1554;
  ((L6b9d20 *)(arg1 + 0xc))->Dtor();
  FUN_005e5620(arg1);
  return 0;
}




















































