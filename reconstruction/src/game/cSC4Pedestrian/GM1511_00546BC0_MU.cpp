//@@block 00546BC0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Pedestrian_00a9a610_VT_00546BC0 {        // vtable 00a9a610, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00546BC0(int, int);   // +0x0
    virtual int slot1_00546BC0();   // +0x4
    virtual int slot2_00546BC0();   // +0x8
    virtual int HasProperty_00546BC0(int);   // +0xc
    virtual int GetPropertyList_00546BC0(int);   // +0x10
    virtual int GetProperty_00546BC0(int, int, int);   // +0x14
    virtual int GetProperty_6_00546BC0(int, int, int);   // +0x18
    virtual int GetProperty_7_00546BC0(int, int);   // +0x1c
    virtual int GetProperty_8_00546BC0(int, int);   // +0x20
    virtual int GetProperty_9_00546BC0(int);   // +0x24
    virtual int AddProperty_00546BC0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00546BC0(int, int, int);   // +0x2c
    virtual int AddProperty_12_00546BC0(int, int, int);   // +0x30
    virtual int AddProperty_13_00546BC0(int, int, int);   // +0x34
    virtual int AddProperty_14_00546BC0(int, int, int);   // +0x38
    virtual int AddProperty_15_00546BC0(int, int);   // +0x3c
    virtual int CopyAddProperty_00546BC0(int, int);   // +0x40
    virtual int RemoveProperty_00546BC0(int, int);   // +0x44
    virtual int RemoveAllProperties_00546BC0(int);   // +0x48
    virtual int EnumProperties_00546BC0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00546BC0(int, int);   // +0x50
    virtual int CompactProperties_00546BC0();   // +0x54
    virtual int slot22_00546BC0(int);   // +0x58
    virtual int slot23_00546BC0(int);   // +0x5c
    virtual int slot24_00546BC0(int);   // +0x60
};
struct cSC4Pedestrian_00a9a674_VT_00546BC0 {        // vtable 00a9a674, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00546BC0(int, int);   // +0x0
    virtual int slot1_00546BC0();   // +0x4
    virtual int slot2_00546BC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Pedestrian_00a9a690_VT_00546BC0 {        // vtable 00a9a690, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00546BC0(int, int);   // +0x0
    virtual int slot1_00546BC0();   // +0x4
    virtual int slot2_00546BC0();   // +0x8
    virtual int slot3_00546BC0();   // +0xc
    virtual int slot4_00546BC0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00546BC0();   // +0x18
    virtual int GetTractCountZ_00546BC0();   // +0x1c
    virtual int slot8_00546BC0(int);   // +0x20
    virtual int slot9_00546BC0(int);   // +0x24
    virtual int GetBoundingBox_00546BC0(int, int);   // +0x28
    virtual int GetBoundingCityCells_00546BC0(int);   // +0x2c
    virtual int SetRemovalFlags_00546BC0(int);   // +0x30
    virtual int UnsetRemovalFlags_00546BC0(int);   // +0x34
    virtual int CanRemove_00546BC0(int);   // +0x38
    virtual int slot15_00546BC0(int, int);   // +0x3c
    virtual int GetHighlight_00546BC0();   // +0x40
    virtual int SetHighlight_00546BC0(int, int);   // +0x44
    virtual int SetVisibility_00546BC0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00546BC0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00546BC0();   // +0x50
    virtual int SetPlaceableObject_00546BC0(int);   // +0x54
    virtual int IsOccupantGroup_00546BC0(int);   // +0x58
    virtual int AddOccupantGroup_00546BC0(int);   // +0x5c
    virtual int GetOccupantGroups_00546BC0(int);   // +0x60
    virtual int GetOccupantManagerBBox_00546BC0(int);   // +0x64
    virtual int SetOccupantManagerBBox_00546BC0(int);   // +0x68
    virtual int CanHandleOccupant_00546BC0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00546BC0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00546BC0(int);   // +0x78
    virtual int ClearFlag_00546BC0(int);   // +0x7c
    virtual int IsFlagSet_00546BC0(int);   // +0x80
    virtual int GetFlags_00546BC0();   // +0x84
};
struct cISC4Automaton_VT_00546BC0 {        // interface of cSC4Pedestrian, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00546BC0();   // +0x14
    virtual int AsOccupant_6_00546BC0();   // +0x18
    virtual int GetPosition_00546BC0(int);   // +0x1c
    virtual int SetPosition_00546BC0(int);   // +0x20
    virtual int SetVisible_00546BC0(int);   // +0x24
    virtual int SetDestination_00546BC0(int);   // +0x28
    virtual int GetDestination_00546BC0(int);   // +0x2c
    virtual int GetTransform_00546BC0(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00546BC0();   // +0x44
    virtual int GetDisabled_00546BC0();   // +0x48
    virtual int PlayAnim_00546BC0(int);   // +0x4c
    virtual int PlayAnim_20_00546BC0(int);   // +0x50
    virtual int PlayAnimByName_00546BC0(int);   // +0x54
    virtual int AttachAnim_00546BC0(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00546BC0();   // +0x5c
    virtual int SetCallNumber_00546BC0(int);   // +0x60
    virtual int SetDispatchState_00546BC0(int);   // +0x64
    virtual int GetDispatchState_00546BC0();   // +0x68
    virtual int GetDispatchInfoID_00546BC0();   // +0x6c
    virtual int SetDispatchInfoID_00546BC0(int);   // +0x70
    virtual int ReturnToSourceOccupant_00546BC0();   // +0x74
    virtual int SetAutomataFlag_00546BC0(int, int);   // +0x78
    virtual int CheckAutomataFlag_00546BC0(int);   // +0x7c
    virtual int GetOpacity_00546BC0();   // +0x80
    virtual int SetOpacity_00546BC0(int, int);   // +0x84
    virtual int GetCurrentSpeed_00546BC0();   // +0x88
    virtual int GetDefaultSpeed_00546BC0();   // +0x8c
    virtual int SetSpeed_00546BC0(int, int);   // +0x90
    virtual int GetMaxSpeed_00546BC0();   // +0x94
    virtual int GetActualSpeed_00546BC0();   // +0x98
    virtual int AddCallback_00546BC0(int);   // +0x9c
    virtual int RemoveCallback_00546BC0(int);   // +0xa0
    virtual int AddRegEffect_00546BC0(int, int);   // +0xa4
    virtual int FindRegEffect_00546BC0(int);   // +0xa8
    virtual int RemoveRegEffect_00546BC0(int);   // +0xac
    virtual int StartNamedEffects_00546BC0(int, int);   // +0xb0
    virtual int StopNamedEffects_00546BC0(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00546BC0(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00546BC0(int, int, int);   // +0xbc
    virtual int GetLeader_00546BC0();   // +0xc0
    virtual int SetLeader_00546BC0(int);   // +0xc4
    virtual int FindDrivingAutomaton_00546BC0();   // +0xc8
    virtual int SetState_00546BC0(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00546BC0(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00546BC0();   // +0xd4
    virtual int SetBehavior_00546BC0(int, int);   // +0xd8
    virtual int PushBehavior_00546BC0(int, int);   // +0xdc
    virtual int GetState_00546BC0();   // +0xe0
    virtual int FindState_00546BC0(int);   // +0xe4
    virtual int PrevState_00546BC0(int);   // +0xe8
    virtual int GetBehavior_00546BC0();   // +0xec
    virtual int HandlePlayerDriveCommand_00546BC0(int, int);   // +0xf0
    virtual int StartSFX_00546BC0(int);   // +0xf4
    virtual int StopSFX_00546BC0(int);   // +0xf8
    virtual int GetPriority_00546BC0();   // +0xfc
    virtual int SetPriority_00546BC0(int);   // +0x100
    virtual int HandleCollision_00546BC0(int, int);   // +0x104
    virtual int GetCollidePosition_00546BC0(int);   // +0x108
    virtual int GetAutomataGroup_00546BC0();   // +0x10c
    virtual int RegisterInGameDataRegistry_00546BC0();   // +0x110
    virtual int UnregisterInGameDataRegistry_00546BC0();   // +0x114
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00546BC0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00546BC0;
void  FUN_00544890_00546BC0(int arg1);
undefined4 __fastcall FUN_005448d0_00546BC0(int *arg1, int _edx, int arg2);
void __fastcall HandleNetworkOccupantRemoved_00544C40_00546BC0(int *arg1);
char __fastcall Init_00544DA0_00546BC0(int *arg1);
int FUN_00544f30_00546BC0(...);
void  FUN_00545130_00546BC0(int arg1, int arg2);
int FUN_00545160_00546BC0(...);
int FUN_00545360_00546BC0(...);
int FUN_00545500_00546BC0(...);
int FUN_00545690_00546BC0(...);
int FUN_005457c0_00546BC0(...);
int FUN_00545f20_00546BC0(...);
float10_00546BC0  FUN_00546040_00546BC0();
int __fastcall FUN_005460f0_00546BC0(int arg1, int _edx, byte arg2);
int FUN_00546150_00546BC0(...);
int FUN_00546530_00546BC0(...);
int FUN_00546860_00546BC0(...);
int __fastcall FUN_00546960_00546BC0(int arg1, int _edx, byte arg2);
int FUN_00546990_00546BC0(...);
undefined4 __fastcall FUN_00546a10_00546BC0(int *arg1, int _edx, int arg2);
char __fastcall FUN_00546bc0_00546BC0(int *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_00546cb0_00546BC0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00546cc0_00546BC0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
void  FUN_00546d20_00546BC0(undefined4 arg1);
bool __fastcall Write_00546DB0_00546BC0(int arg1, int _edx, int *arg2);
int Shutdown_00546EF0_00546BC0(...);
int FUN_00547800_00546BC0(...);
int __fastcall FUN_005478e0_00546BC0(int arg1, int _edx, byte arg2);
int FUN_00547930_00546BC0(...);
void __fastcall FUN_005479f0_00546BC0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_00547ad0_00546BC0(int arg1, int _edx, int *arg2, char arg3);
void __fastcall FUN_00547b50_00546BC0(int arg1, int _edx, int *arg2, char arg3);
bool __fastcall Write_00547BD0_00546BC0(int arg1, int _edx, int *arg2);
int Shutdown_00547D90_00546BC0(...);
undefined4 __fastcall DoMessage_00548DC0_00546BC0(int arg1, int _edx, int *arg2);
void __fastcall FUN_00548f10_00546BC0(int arg1);
int FUN_0054a2a0_00546BC0(...);
int FUN_0054a500_00546BC0(...);
void __fastcall FUN_0054a530_00546BC0(int arg1);
int FUN_0054a5f0_00546BC0(...);
int FUN_00407fa0_00546BC0(...);
int FUN_00408480_00546BC0(...);
int FUN_00420b70_00546BC0(...);
int FUN_004334b0_00546BC0(...);
int FUN_004fa960_00546BC0(...);
int FUN_004fdf90_00546BC0(...);
int FUN_00504d90_00546BC0(...);
int FUN_00504e30_00546BC0(...);
int FUN_00506280_00546BC0(...);
int FUN_00507cd0_00546BC0(...);
int FUN_00509660_00546BC0(...);
int FUN_0050c3b0_00546BC0(...);
int FUN_0050f790_00546BC0(...);
int FUN_00513e60_00546BC0(...);
int FUN_00544650_00546BC0(...);
int FUN_00544950_00546BC0(...);
int FUN_00545280_00546BC0(...);
int FUN_00545410_00546BC0(...);
int FUN_00545b10_00546BC0(...);
int FUN_00545d60_00546BC0(...);
int FUN_00546220_00546BC0(...);
int Init_0054D790_00546BC0(...);
int HandleNetworkOccupantRemoved_0054D820_00546BC0(...);
int DoStateTick_00550090_00546BC0(...);
int FUN_00550190_00546BC0(...);
int FUN_00553aa0_00546BC0(...);
int FUN_00554360_00546BC0(...);
int FUN_005544d0_00546BC0(...);
int FUN_005546e0_00546BC0(...);
int FUN_005d99a0_00546BC0(...);
int FUN_005d9fd0_00546BC0(...);
int FUN_005da580_00546BC0(...);
int FUN_005e55e0_00546BC0(...);
int FUN_005e5620_00546BC0(...);
int FUN_005ea080_00546BC0(...);
int FUN_00662840_00546BC0(...);
int FUN_0088fedf_00546BC0(...);
int FUN_0090cf54_00546BC0(...);
int FUN_0090cf63_00546BC0(...);
int FUN_0090cf9a_00546BC0(...);
int FUN_009133da_00546BC0(...);
int FUN_009134d6_00546BC0(...);
int FUN_00913a06_00546BC0(...);
int FUN_00913a14_00546BC0(...);
int FUN_00913a46_00546BC0(...);
int FUN_009eef04_00546BC0(...);
extern undefined DAT_00b0a01c_00546BC0;
extern undefined DAT_00b21be0_00546BC0;
extern undefined DAT_00b21be4_00546BC0;
extern undefined DAT_00b21d04_00546BC0;
extern undefined DAT_00b21d05_00546BC0;
extern undefined DAT_00b228dc_00546BC0;
extern undefined DAT_00b228e0_00546BC0;
extern undefined DAT_00b228ec_00546BC0;
extern undefined DAT_00b228f0_00546BC0;
extern undefined DAT_00b43ccc_00546BC0;
extern undefined DAT_00b43cec_00546BC0;
extern undefined DAT_00b43dd8_00546BC0;
extern undefined PTR_DAT_00a9b758_00546BC0;
extern undefined PTR_DAT_00a9b768_00546BC0;
extern undefined PTR_DAT_00b0a008_00546BC0;
extern undefined PTR_FUN_00a80810_00546BC0;
extern undefined PTR_FUN_00a949a0_00546BC0;
extern undefined PTR_FUN_00a949b8_00546BC0;
extern undefined PTR_FUN_00a98598_00546BC0;
extern undefined PTR_FUN_00a985b0_00546BC0;
extern undefined PTR_FUN_00a9a438_00546BC0;
extern undefined PTR_FUN_00a9a448_00546BC0;
extern undefined PTR_FUN_00a9a460_00546BC0;
extern undefined PTR_FUN_00a9a470_00546BC0;
extern undefined PTR_FUN_00a9a5e8_00546BC0;
extern undefined PTR_FUN_00a9a5f8_00546BC0;
extern undefined PTR_FUN_00a9a610_00546BC0;
extern undefined PTR_FUN_00a9a674_00546BC0;
extern undefined PTR_FUN_00a9a690_00546BC0;
extern undefined PTR_FUN_00a9a718_00546BC0;
extern undefined PTR_FUN_00a9aa20_00546BC0;
extern undefined PTR_FUN_00a9aa30_00546BC0;
extern undefined PTR_FUN_00a9aa48_00546BC0;
extern undefined PTR_FUN_00a9aaac_00546BC0;
extern undefined PTR_FUN_00a9aac8_00546BC0;
extern undefined PTR_FUN_00a9ab50_00546BC0;
extern undefined PTR_FUN_00a9ae98_00546BC0;
extern undefined PTR_FUN_00a9aea8_00546BC0;
extern undefined PTR_FUN_00a9aec0_00546BC0;
extern undefined PTR_FUN_00a9af24_00546BC0;
extern undefined PTR_FUN_00a9af40_00546BC0;
extern undefined PTR_FUN_00a9b358_00546BC0;
extern undefined PTR_FUN_00a9b368_00546BC0;
extern undefined PTR_FUN_00a9b380_00546BC0;
extern undefined PTR_FUN_00a9b3e4_00546BC0;
extern undefined PTR_FUN_00a9b400_00546BC0;
extern undefined PTR_s_regpoint01_00a9b2e3_1_00b0a054_00546BC0;
extern undefined PTR_thunk_FUN_00544750_00a9afc8_00546BC0;
extern undefined PTR_thunk_FUN_00544750_00a9b488_00546BC0;


struct V0_00546BC0 { virtual int s0_00546BC0(); virtual int s1(); virtual int s2(); virtual int s3_00546BC0(); virtual int s4_00546BC0(); virtual int s5_00546BC0(); virtual int s6_00546BC0(); virtual int s7_00546BC0(); virtual int s8_00546BC0(); virtual int s9_00546BC0(); virtual int s10_00546BC0(); virtual int s11_00546BC0(); virtual int s12_00546BC0(); virtual int s13_00546BC0(); virtual int s14_00546BC0(); virtual int s15_00546BC0(); virtual int s16_00546BC0(); virtual int s17_00546BC0(); virtual int s18_00546BC0(); virtual int s19_00546BC0(); virtual int s20_00546BC0(); virtual int s21_00546BC0(); virtual int s22_00546BC0(); virtual int s23_00546BC0(); virtual int s24_00546BC0(); virtual int s25_00546BC0(); virtual int s26_00546BC0(); virtual int s27_00546BC0(); virtual int s28_00546BC0(); virtual int s29_00546BC0(); virtual int s30_00546BC0(); virtual int s31_00546BC0(); virtual int s32_00546BC0(); virtual int s33_00546BC0(); virtual int s34_00546BC0(); virtual int s35_00546BC0(); virtual int s36_00546BC0(); virtual int s37_00546BC0(); virtual int s38_00546BC0(); virtual int s39_00546BC0(); virtual int s40_00546BC0(); virtual int s41_00546BC0(); virtual int s42_00546BC0(); virtual int s43_00546BC0(); virtual int s44_00546BC0(); virtual int s45_00546BC0(); virtual int s46_00546BC0(); virtual int s47_00546BC0(); virtual int s48_00546BC0(); virtual int s49_00546BC0(); virtual int s50_00546BC0(); virtual int s51_00546BC0(); virtual int s52_00546BC0(); virtual int s53_00546BC0(); virtual int s54_00546BC0(); virtual int s55_00546BC0(); virtual int s56_00546BC0(); virtual int s57_00546BC0(); virtual int s58_00546BC0(); virtual int s59_00546BC0(); virtual int s60_00546BC0(); virtual int s61_00546BC0(); virtual int s62_00546BC0(); virtual int s63_00546BC0(); virtual int s64_00546BC0(); virtual int s65_00546BC0(); virtual int s66_00546BC0(); virtual int s67_00546BC0(); virtual int s68_00546BC0(); virtual int s69_00546BC0(); virtual int s70_00546BC0(); virtual int s71_00546BC0(); virtual int s72_00546BC0(); virtual int s73_00546BC0(); virtual int s74_00546BC0(); virtual int s75_00546BC0(); virtual int s76_00546BC0(); virtual int s77_00546BC0(); virtual int s78_00546BC0(); virtual int s79_00546BC0(); virtual int s80_00546BC0(); virtual int s81_00546BC0(); virtual int s82_00546BC0(); virtual int s83_00546BC0(); virtual int s84_00546BC0(); virtual int s85_00546BC0(); virtual int s86_00546BC0(); virtual int s87_00546BC0(); virtual int s88_00546BC0(); virtual int s89_00546BC0(); virtual int s90_00546BC0(); virtual int s91_00546BC0(); virtual int s92_00546BC0(); virtual int s93_00546BC0(); virtual int s94_00546BC0(); virtual int s95_00546BC0(); virtual int s96_00546BC0(); virtual int s97_00546BC0(); virtual int s98_00546BC0(); virtual int s99_00546BC0(); virtual int s100_00546BC0(); virtual int s101_00546BC0(); virtual int s102_00546BC0(); virtual int s103_00546BC0(); virtual int s104_00546BC0(); virtual int s105_00546BC0(); virtual int s106_00546BC0(); virtual int s107_00546BC0(); virtual int s108_00546BC0(); virtual int s109_00546BC0(); virtual int s110_00546BC0(); virtual int s111_00546BC0(); virtual int s112_00546BC0(); virtual int s113_00546BC0(); virtual int s114_00546BC0(); virtual int s115_00546BC0(); virtual int s116_00546BC0(); virtual int s117_00546BC0(); virtual int s118_00546BC0(); virtual int s119_00546BC0(); virtual int s120_00546BC0(); virtual int s121_00546BC0(); virtual int s122_00546BC0(); virtual int s123_00546BC0(); virtual int s124_00546BC0(); virtual int s125_00546BC0(); virtual int s126_00546BC0(); virtual int s127_00546BC0(); };
struct V1_00546BC0 { virtual int s0_00546BC0(int); virtual int s1(int); virtual int s2(int); virtual int s3_00546BC0(int); virtual int s4_00546BC0(int); virtual int s5_00546BC0(int); virtual int s6_00546BC0(int); virtual int s7_00546BC0(int); virtual int s8_00546BC0(int); virtual int s9_00546BC0(int); virtual int s10_00546BC0(int); virtual int s11_00546BC0(int); virtual int s12_00546BC0(int); virtual int s13_00546BC0(int); virtual int s14_00546BC0(int); virtual int s15_00546BC0(int); virtual int s16_00546BC0(int); virtual int s17_00546BC0(int); virtual int s18_00546BC0(int); virtual int s19_00546BC0(int); virtual int s20_00546BC0(int); virtual int s21_00546BC0(int); virtual int s22_00546BC0(int); virtual int s23_00546BC0(int); virtual int s24_00546BC0(int); virtual int s25_00546BC0(int); virtual int s26_00546BC0(int); virtual int s27_00546BC0(int); virtual int s28_00546BC0(int); virtual int s29_00546BC0(int); virtual int s30_00546BC0(int); virtual int s31_00546BC0(int); virtual int s32_00546BC0(int); virtual int s33_00546BC0(int); virtual int s34_00546BC0(int); virtual int s35_00546BC0(int); virtual int s36_00546BC0(int); virtual int s37_00546BC0(int); virtual int s38_00546BC0(int); virtual int s39_00546BC0(int); virtual int s40_00546BC0(int); virtual int s41_00546BC0(int); virtual int s42_00546BC0(int); virtual int s43_00546BC0(int); virtual int s44_00546BC0(int); virtual int s45_00546BC0(int); virtual int s46_00546BC0(int); virtual int s47_00546BC0(int); virtual int s48_00546BC0(int); virtual int s49_00546BC0(int); virtual int s50_00546BC0(int); virtual int s51_00546BC0(int); virtual int s52_00546BC0(int); virtual int s53_00546BC0(int); virtual int s54_00546BC0(int); virtual int s55_00546BC0(int); virtual int s56_00546BC0(int); virtual int s57_00546BC0(int); virtual int s58_00546BC0(int); virtual int s59_00546BC0(int); virtual int s60_00546BC0(int); virtual int s61_00546BC0(int); virtual int s62_00546BC0(int); virtual int s63_00546BC0(int); virtual int s64_00546BC0(int); virtual int s65_00546BC0(int); virtual int s66_00546BC0(int); virtual int s67_00546BC0(int); virtual int s68_00546BC0(int); virtual int s69_00546BC0(int); virtual int s70_00546BC0(int); virtual int s71_00546BC0(int); virtual int s72_00546BC0(int); virtual int s73_00546BC0(int); virtual int s74_00546BC0(int); virtual int s75_00546BC0(int); virtual int s76_00546BC0(int); virtual int s77_00546BC0(int); virtual int s78_00546BC0(int); virtual int s79_00546BC0(int); virtual int s80_00546BC0(int); virtual int s81_00546BC0(int); virtual int s82_00546BC0(int); virtual int s83_00546BC0(int); virtual int s84_00546BC0(int); virtual int s85_00546BC0(int); virtual int s86_00546BC0(int); virtual int s87_00546BC0(int); virtual int s88_00546BC0(int); virtual int s89_00546BC0(int); virtual int s90_00546BC0(int); virtual int s91_00546BC0(int); virtual int s92_00546BC0(int); virtual int s93_00546BC0(int); virtual int s94_00546BC0(int); virtual int s95_00546BC0(int); virtual int s96_00546BC0(int); virtual int s97_00546BC0(int); virtual int s98_00546BC0(int); virtual int s99_00546BC0(int); virtual int s100_00546BC0(int); virtual int s101_00546BC0(int); virtual int s102_00546BC0(int); virtual int s103_00546BC0(int); virtual int s104_00546BC0(int); virtual int s105_00546BC0(int); virtual int s106_00546BC0(int); virtual int s107_00546BC0(int); virtual int s108_00546BC0(int); virtual int s109_00546BC0(int); virtual int s110_00546BC0(int); virtual int s111_00546BC0(int); virtual int s112_00546BC0(int); virtual int s113_00546BC0(int); virtual int s114_00546BC0(int); virtual int s115_00546BC0(int); virtual int s116_00546BC0(int); virtual int s117_00546BC0(int); virtual int s118_00546BC0(int); virtual int s119_00546BC0(int); virtual int s120_00546BC0(int); virtual int s121_00546BC0(int); virtual int s122_00546BC0(int); virtual int s123_00546BC0(int); virtual int s124_00546BC0(int); virtual int s125_00546BC0(int); virtual int s126_00546BC0(int); virtual int s127_00546BC0(int); };
struct V2_00546BC0 { virtual int s0_00546BC0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00546BC0(int,int); virtual int s4_00546BC0(int,int); virtual int s5_00546BC0(int,int); virtual int s6_00546BC0(int,int); virtual int s7_00546BC0(int,int); virtual int s8_00546BC0(int,int); virtual int s9_00546BC0(int,int); virtual int s10_00546BC0(int,int); virtual int s11_00546BC0(int,int); virtual int s12_00546BC0(int,int); virtual int s13_00546BC0(int,int); virtual int s14_00546BC0(int,int); virtual int s15_00546BC0(int,int); virtual int s16_00546BC0(int,int); virtual int s17_00546BC0(int,int); virtual int s18_00546BC0(int,int); virtual int s19_00546BC0(int,int); virtual int s20_00546BC0(int,int); virtual int s21_00546BC0(int,int); virtual int s22_00546BC0(int,int); virtual int s23_00546BC0(int,int); virtual int s24_00546BC0(int,int); virtual int s25_00546BC0(int,int); virtual int s26_00546BC0(int,int); virtual int s27_00546BC0(int,int); virtual int s28_00546BC0(int,int); virtual int s29_00546BC0(int,int); virtual int s30_00546BC0(int,int); virtual int s31_00546BC0(int,int); virtual int s32_00546BC0(int,int); virtual int s33_00546BC0(int,int); virtual int s34_00546BC0(int,int); virtual int s35_00546BC0(int,int); virtual int s36_00546BC0(int,int); virtual int s37_00546BC0(int,int); virtual int s38_00546BC0(int,int); virtual int s39_00546BC0(int,int); virtual int s40_00546BC0(int,int); virtual int s41_00546BC0(int,int); virtual int s42_00546BC0(int,int); virtual int s43_00546BC0(int,int); virtual int s44_00546BC0(int,int); virtual int s45_00546BC0(int,int); virtual int s46_00546BC0(int,int); virtual int s47_00546BC0(int,int); virtual int s48_00546BC0(int,int); virtual int s49_00546BC0(int,int); virtual int s50_00546BC0(int,int); virtual int s51_00546BC0(int,int); virtual int s52_00546BC0(int,int); virtual int s53_00546BC0(int,int); virtual int s54_00546BC0(int,int); virtual int s55_00546BC0(int,int); virtual int s56_00546BC0(int,int); virtual int s57_00546BC0(int,int); virtual int s58_00546BC0(int,int); virtual int s59_00546BC0(int,int); virtual int s60_00546BC0(int,int); virtual int s61_00546BC0(int,int); virtual int s62_00546BC0(int,int); virtual int s63_00546BC0(int,int); virtual int s64_00546BC0(int,int); virtual int s65_00546BC0(int,int); virtual int s66_00546BC0(int,int); virtual int s67_00546BC0(int,int); virtual int s68_00546BC0(int,int); virtual int s69_00546BC0(int,int); virtual int s70_00546BC0(int,int); virtual int s71_00546BC0(int,int); virtual int s72_00546BC0(int,int); virtual int s73_00546BC0(int,int); virtual int s74_00546BC0(int,int); virtual int s75_00546BC0(int,int); virtual int s76_00546BC0(int,int); virtual int s77_00546BC0(int,int); virtual int s78_00546BC0(int,int); virtual int s79_00546BC0(int,int); virtual int s80_00546BC0(int,int); virtual int s81_00546BC0(int,int); virtual int s82_00546BC0(int,int); virtual int s83_00546BC0(int,int); virtual int s84_00546BC0(int,int); virtual int s85_00546BC0(int,int); virtual int s86_00546BC0(int,int); virtual int s87_00546BC0(int,int); virtual int s88_00546BC0(int,int); virtual int s89_00546BC0(int,int); virtual int s90_00546BC0(int,int); virtual int s91_00546BC0(int,int); virtual int s92_00546BC0(int,int); virtual int s93_00546BC0(int,int); virtual int s94_00546BC0(int,int); virtual int s95_00546BC0(int,int); virtual int s96_00546BC0(int,int); virtual int s97_00546BC0(int,int); virtual int s98_00546BC0(int,int); virtual int s99_00546BC0(int,int); virtual int s100_00546BC0(int,int); virtual int s101_00546BC0(int,int); virtual int s102_00546BC0(int,int); virtual int s103_00546BC0(int,int); virtual int s104_00546BC0(int,int); virtual int s105_00546BC0(int,int); virtual int s106_00546BC0(int,int); virtual int s107_00546BC0(int,int); virtual int s108_00546BC0(int,int); virtual int s109_00546BC0(int,int); virtual int s110_00546BC0(int,int); virtual int s111_00546BC0(int,int); virtual int s112_00546BC0(int,int); virtual int s113_00546BC0(int,int); virtual int s114_00546BC0(int,int); virtual int s115_00546BC0(int,int); virtual int s116_00546BC0(int,int); virtual int s117_00546BC0(int,int); virtual int s118_00546BC0(int,int); virtual int s119_00546BC0(int,int); virtual int s120_00546BC0(int,int); virtual int s121_00546BC0(int,int); virtual int s122_00546BC0(int,int); virtual int s123_00546BC0(int,int); virtual int s124_00546BC0(int,int); virtual int s125_00546BC0(int,int); virtual int s126_00546BC0(int,int); virtual int s127_00546BC0(int,int); };
struct V3_00546BC0 { virtual int s0_00546BC0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00546BC0(int,int,int); virtual int s4_00546BC0(int,int,int); virtual int s5_00546BC0(int,int,int); virtual int s6_00546BC0(int,int,int); virtual int s7_00546BC0(int,int,int); virtual int s8_00546BC0(int,int,int); virtual int s9_00546BC0(int,int,int); virtual int s10_00546BC0(int,int,int); virtual int s11_00546BC0(int,int,int); virtual int s12_00546BC0(int,int,int); virtual int s13_00546BC0(int,int,int); virtual int s14_00546BC0(int,int,int); virtual int s15_00546BC0(int,int,int); virtual int s16_00546BC0(int,int,int); virtual int s17_00546BC0(int,int,int); virtual int s18_00546BC0(int,int,int); virtual int s19_00546BC0(int,int,int); virtual int s20_00546BC0(int,int,int); virtual int s21_00546BC0(int,int,int); virtual int s22_00546BC0(int,int,int); virtual int s23_00546BC0(int,int,int); virtual int s24_00546BC0(int,int,int); virtual int s25_00546BC0(int,int,int); virtual int s26_00546BC0(int,int,int); virtual int s27_00546BC0(int,int,int); virtual int s28_00546BC0(int,int,int); virtual int s29_00546BC0(int,int,int); virtual int s30_00546BC0(int,int,int); virtual int s31_00546BC0(int,int,int); virtual int s32_00546BC0(int,int,int); virtual int s33_00546BC0(int,int,int); virtual int s34_00546BC0(int,int,int); virtual int s35_00546BC0(int,int,int); virtual int s36_00546BC0(int,int,int); virtual int s37_00546BC0(int,int,int); virtual int s38_00546BC0(int,int,int); virtual int s39_00546BC0(int,int,int); virtual int s40_00546BC0(int,int,int); virtual int s41_00546BC0(int,int,int); virtual int s42_00546BC0(int,int,int); virtual int s43_00546BC0(int,int,int); virtual int s44_00546BC0(int,int,int); virtual int s45_00546BC0(int,int,int); virtual int s46_00546BC0(int,int,int); virtual int s47_00546BC0(int,int,int); virtual int s48_00546BC0(int,int,int); virtual int s49_00546BC0(int,int,int); virtual int s50_00546BC0(int,int,int); virtual int s51_00546BC0(int,int,int); virtual int s52_00546BC0(int,int,int); virtual int s53_00546BC0(int,int,int); virtual int s54_00546BC0(int,int,int); virtual int s55_00546BC0(int,int,int); virtual int s56_00546BC0(int,int,int); virtual int s57_00546BC0(int,int,int); virtual int s58_00546BC0(int,int,int); virtual int s59_00546BC0(int,int,int); virtual int s60_00546BC0(int,int,int); virtual int s61_00546BC0(int,int,int); virtual int s62_00546BC0(int,int,int); virtual int s63_00546BC0(int,int,int); virtual int s64_00546BC0(int,int,int); virtual int s65_00546BC0(int,int,int); virtual int s66_00546BC0(int,int,int); virtual int s67_00546BC0(int,int,int); virtual int s68_00546BC0(int,int,int); virtual int s69_00546BC0(int,int,int); virtual int s70_00546BC0(int,int,int); virtual int s71_00546BC0(int,int,int); virtual int s72_00546BC0(int,int,int); virtual int s73_00546BC0(int,int,int); virtual int s74_00546BC0(int,int,int); virtual int s75_00546BC0(int,int,int); virtual int s76_00546BC0(int,int,int); virtual int s77_00546BC0(int,int,int); virtual int s78_00546BC0(int,int,int); virtual int s79_00546BC0(int,int,int); virtual int s80_00546BC0(int,int,int); virtual int s81_00546BC0(int,int,int); virtual int s82_00546BC0(int,int,int); virtual int s83_00546BC0(int,int,int); virtual int s84_00546BC0(int,int,int); virtual int s85_00546BC0(int,int,int); virtual int s86_00546BC0(int,int,int); virtual int s87_00546BC0(int,int,int); virtual int s88_00546BC0(int,int,int); virtual int s89_00546BC0(int,int,int); virtual int s90_00546BC0(int,int,int); virtual int s91_00546BC0(int,int,int); virtual int s92_00546BC0(int,int,int); virtual int s93_00546BC0(int,int,int); virtual int s94_00546BC0(int,int,int); virtual int s95_00546BC0(int,int,int); virtual int s96_00546BC0(int,int,int); virtual int s97_00546BC0(int,int,int); virtual int s98_00546BC0(int,int,int); virtual int s99_00546BC0(int,int,int); virtual int s100_00546BC0(int,int,int); virtual int s101_00546BC0(int,int,int); virtual int s102_00546BC0(int,int,int); virtual int s103_00546BC0(int,int,int); virtual int s104_00546BC0(int,int,int); virtual int s105_00546BC0(int,int,int); virtual int s106_00546BC0(int,int,int); virtual int s107_00546BC0(int,int,int); virtual int s108_00546BC0(int,int,int); virtual int s109_00546BC0(int,int,int); virtual int s110_00546BC0(int,int,int); virtual int s111_00546BC0(int,int,int); virtual int s112_00546BC0(int,int,int); virtual int s113_00546BC0(int,int,int); virtual int s114_00546BC0(int,int,int); virtual int s115_00546BC0(int,int,int); virtual int s116_00546BC0(int,int,int); virtual int s117_00546BC0(int,int,int); virtual int s118_00546BC0(int,int,int); virtual int s119_00546BC0(int,int,int); virtual int s120_00546BC0(int,int,int); virtual int s121_00546BC0(int,int,int); virtual int s122_00546BC0(int,int,int); virtual int s123_00546BC0(int,int,int); virtual int s124_00546BC0(int,int,int); virtual int s125_00546BC0(int,int,int); virtual int s126_00546BC0(int,int,int); virtual int s127_00546BC0(int,int,int); };
struct V4_00546BC0 { virtual int s0_00546BC0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00546BC0(int,int,int,int); virtual int s4_00546BC0(int,int,int,int); virtual int s5_00546BC0(int,int,int,int); virtual int s6_00546BC0(int,int,int,int); virtual int s7_00546BC0(int,int,int,int); virtual int s8_00546BC0(int,int,int,int); virtual int s9_00546BC0(int,int,int,int); virtual int s10_00546BC0(int,int,int,int); virtual int s11_00546BC0(int,int,int,int); virtual int s12_00546BC0(int,int,int,int); virtual int s13_00546BC0(int,int,int,int); virtual int s14_00546BC0(int,int,int,int); virtual int s15_00546BC0(int,int,int,int); virtual int s16_00546BC0(int,int,int,int); virtual int s17_00546BC0(int,int,int,int); virtual int s18_00546BC0(int,int,int,int); virtual int s19_00546BC0(int,int,int,int); virtual int s20_00546BC0(int,int,int,int); virtual int s21_00546BC0(int,int,int,int); virtual int s22_00546BC0(int,int,int,int); virtual int s23_00546BC0(int,int,int,int); virtual int s24_00546BC0(int,int,int,int); virtual int s25_00546BC0(int,int,int,int); virtual int s26_00546BC0(int,int,int,int); virtual int s27_00546BC0(int,int,int,int); virtual int s28_00546BC0(int,int,int,int); virtual int s29_00546BC0(int,int,int,int); virtual int s30_00546BC0(int,int,int,int); virtual int s31_00546BC0(int,int,int,int); virtual int s32_00546BC0(int,int,int,int); virtual int s33_00546BC0(int,int,int,int); virtual int s34_00546BC0(int,int,int,int); virtual int s35_00546BC0(int,int,int,int); virtual int s36_00546BC0(int,int,int,int); virtual int s37_00546BC0(int,int,int,int); virtual int s38_00546BC0(int,int,int,int); virtual int s39_00546BC0(int,int,int,int); virtual int s40_00546BC0(int,int,int,int); virtual int s41_00546BC0(int,int,int,int); virtual int s42_00546BC0(int,int,int,int); virtual int s43_00546BC0(int,int,int,int); virtual int s44_00546BC0(int,int,int,int); virtual int s45_00546BC0(int,int,int,int); virtual int s46_00546BC0(int,int,int,int); virtual int s47_00546BC0(int,int,int,int); virtual int s48_00546BC0(int,int,int,int); virtual int s49_00546BC0(int,int,int,int); virtual int s50_00546BC0(int,int,int,int); virtual int s51_00546BC0(int,int,int,int); virtual int s52_00546BC0(int,int,int,int); virtual int s53_00546BC0(int,int,int,int); virtual int s54_00546BC0(int,int,int,int); virtual int s55_00546BC0(int,int,int,int); virtual int s56_00546BC0(int,int,int,int); virtual int s57_00546BC0(int,int,int,int); virtual int s58_00546BC0(int,int,int,int); virtual int s59_00546BC0(int,int,int,int); virtual int s60_00546BC0(int,int,int,int); virtual int s61_00546BC0(int,int,int,int); virtual int s62_00546BC0(int,int,int,int); virtual int s63_00546BC0(int,int,int,int); virtual int s64_00546BC0(int,int,int,int); virtual int s65_00546BC0(int,int,int,int); virtual int s66_00546BC0(int,int,int,int); virtual int s67_00546BC0(int,int,int,int); virtual int s68_00546BC0(int,int,int,int); virtual int s69_00546BC0(int,int,int,int); virtual int s70_00546BC0(int,int,int,int); virtual int s71_00546BC0(int,int,int,int); virtual int s72_00546BC0(int,int,int,int); virtual int s73_00546BC0(int,int,int,int); virtual int s74_00546BC0(int,int,int,int); virtual int s75_00546BC0(int,int,int,int); virtual int s76_00546BC0(int,int,int,int); virtual int s77_00546BC0(int,int,int,int); virtual int s78_00546BC0(int,int,int,int); virtual int s79_00546BC0(int,int,int,int); virtual int s80_00546BC0(int,int,int,int); virtual int s81_00546BC0(int,int,int,int); virtual int s82_00546BC0(int,int,int,int); virtual int s83_00546BC0(int,int,int,int); virtual int s84_00546BC0(int,int,int,int); virtual int s85_00546BC0(int,int,int,int); virtual int s86_00546BC0(int,int,int,int); virtual int s87_00546BC0(int,int,int,int); virtual int s88_00546BC0(int,int,int,int); virtual int s89_00546BC0(int,int,int,int); virtual int s90_00546BC0(int,int,int,int); virtual int s91_00546BC0(int,int,int,int); virtual int s92_00546BC0(int,int,int,int); virtual int s93_00546BC0(int,int,int,int); virtual int s94_00546BC0(int,int,int,int); virtual int s95_00546BC0(int,int,int,int); virtual int s96_00546BC0(int,int,int,int); virtual int s97_00546BC0(int,int,int,int); virtual int s98_00546BC0(int,int,int,int); virtual int s99_00546BC0(int,int,int,int); virtual int s100_00546BC0(int,int,int,int); virtual int s101_00546BC0(int,int,int,int); virtual int s102_00546BC0(int,int,int,int); virtual int s103_00546BC0(int,int,int,int); virtual int s104_00546BC0(int,int,int,int); virtual int s105_00546BC0(int,int,int,int); virtual int s106_00546BC0(int,int,int,int); virtual int s107_00546BC0(int,int,int,int); virtual int s108_00546BC0(int,int,int,int); virtual int s109_00546BC0(int,int,int,int); virtual int s110_00546BC0(int,int,int,int); virtual int s111_00546BC0(int,int,int,int); virtual int s112_00546BC0(int,int,int,int); virtual int s113_00546BC0(int,int,int,int); virtual int s114_00546BC0(int,int,int,int); virtual int s115_00546BC0(int,int,int,int); virtual int s116_00546BC0(int,int,int,int); virtual int s117_00546BC0(int,int,int,int); virtual int s118_00546BC0(int,int,int,int); virtual int s119_00546BC0(int,int,int,int); virtual int s120_00546BC0(int,int,int,int); virtual int s121_00546BC0(int,int,int,int); virtual int s122_00546BC0(int,int,int,int); virtual int s123_00546BC0(int,int,int,int); virtual int s124_00546BC0(int,int,int,int); virtual int s125_00546BC0(int,int,int,int); virtual int s126_00546BC0(int,int,int,int); virtual int s127_00546BC0(int,int,int,int); };
struct V5_00546BC0 { virtual int s0_00546BC0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00546BC0(int,int,int,int,int); virtual int s4_00546BC0(int,int,int,int,int); virtual int s5_00546BC0(int,int,int,int,int); virtual int s6_00546BC0(int,int,int,int,int); virtual int s7_00546BC0(int,int,int,int,int); virtual int s8_00546BC0(int,int,int,int,int); virtual int s9_00546BC0(int,int,int,int,int); virtual int s10_00546BC0(int,int,int,int,int); virtual int s11_00546BC0(int,int,int,int,int); virtual int s12_00546BC0(int,int,int,int,int); virtual int s13_00546BC0(int,int,int,int,int); virtual int s14_00546BC0(int,int,int,int,int); virtual int s15_00546BC0(int,int,int,int,int); virtual int s16_00546BC0(int,int,int,int,int); virtual int s17_00546BC0(int,int,int,int,int); virtual int s18_00546BC0(int,int,int,int,int); virtual int s19_00546BC0(int,int,int,int,int); virtual int s20_00546BC0(int,int,int,int,int); virtual int s21_00546BC0(int,int,int,int,int); virtual int s22_00546BC0(int,int,int,int,int); virtual int s23_00546BC0(int,int,int,int,int); virtual int s24_00546BC0(int,int,int,int,int); virtual int s25_00546BC0(int,int,int,int,int); virtual int s26_00546BC0(int,int,int,int,int); virtual int s27_00546BC0(int,int,int,int,int); virtual int s28_00546BC0(int,int,int,int,int); virtual int s29_00546BC0(int,int,int,int,int); virtual int s30_00546BC0(int,int,int,int,int); virtual int s31_00546BC0(int,int,int,int,int); virtual int s32_00546BC0(int,int,int,int,int); virtual int s33_00546BC0(int,int,int,int,int); virtual int s34_00546BC0(int,int,int,int,int); virtual int s35_00546BC0(int,int,int,int,int); virtual int s36_00546BC0(int,int,int,int,int); virtual int s37_00546BC0(int,int,int,int,int); virtual int s38_00546BC0(int,int,int,int,int); virtual int s39_00546BC0(int,int,int,int,int); virtual int s40_00546BC0(int,int,int,int,int); virtual int s41_00546BC0(int,int,int,int,int); virtual int s42_00546BC0(int,int,int,int,int); virtual int s43_00546BC0(int,int,int,int,int); virtual int s44_00546BC0(int,int,int,int,int); virtual int s45_00546BC0(int,int,int,int,int); virtual int s46_00546BC0(int,int,int,int,int); virtual int s47_00546BC0(int,int,int,int,int); virtual int s48_00546BC0(int,int,int,int,int); virtual int s49_00546BC0(int,int,int,int,int); virtual int s50_00546BC0(int,int,int,int,int); virtual int s51_00546BC0(int,int,int,int,int); virtual int s52_00546BC0(int,int,int,int,int); virtual int s53_00546BC0(int,int,int,int,int); virtual int s54_00546BC0(int,int,int,int,int); virtual int s55_00546BC0(int,int,int,int,int); virtual int s56_00546BC0(int,int,int,int,int); virtual int s57_00546BC0(int,int,int,int,int); virtual int s58_00546BC0(int,int,int,int,int); virtual int s59_00546BC0(int,int,int,int,int); virtual int s60_00546BC0(int,int,int,int,int); virtual int s61_00546BC0(int,int,int,int,int); virtual int s62_00546BC0(int,int,int,int,int); virtual int s63_00546BC0(int,int,int,int,int); virtual int s64_00546BC0(int,int,int,int,int); virtual int s65_00546BC0(int,int,int,int,int); virtual int s66_00546BC0(int,int,int,int,int); virtual int s67_00546BC0(int,int,int,int,int); virtual int s68_00546BC0(int,int,int,int,int); virtual int s69_00546BC0(int,int,int,int,int); virtual int s70_00546BC0(int,int,int,int,int); virtual int s71_00546BC0(int,int,int,int,int); virtual int s72_00546BC0(int,int,int,int,int); virtual int s73_00546BC0(int,int,int,int,int); virtual int s74_00546BC0(int,int,int,int,int); virtual int s75_00546BC0(int,int,int,int,int); virtual int s76_00546BC0(int,int,int,int,int); virtual int s77_00546BC0(int,int,int,int,int); virtual int s78_00546BC0(int,int,int,int,int); virtual int s79_00546BC0(int,int,int,int,int); virtual int s80_00546BC0(int,int,int,int,int); virtual int s81_00546BC0(int,int,int,int,int); virtual int s82_00546BC0(int,int,int,int,int); virtual int s83_00546BC0(int,int,int,int,int); virtual int s84_00546BC0(int,int,int,int,int); virtual int s85_00546BC0(int,int,int,int,int); virtual int s86_00546BC0(int,int,int,int,int); virtual int s87_00546BC0(int,int,int,int,int); virtual int s88_00546BC0(int,int,int,int,int); virtual int s89_00546BC0(int,int,int,int,int); virtual int s90_00546BC0(int,int,int,int,int); virtual int s91_00546BC0(int,int,int,int,int); virtual int s92_00546BC0(int,int,int,int,int); virtual int s93_00546BC0(int,int,int,int,int); virtual int s94_00546BC0(int,int,int,int,int); virtual int s95_00546BC0(int,int,int,int,int); virtual int s96_00546BC0(int,int,int,int,int); virtual int s97_00546BC0(int,int,int,int,int); virtual int s98_00546BC0(int,int,int,int,int); virtual int s99_00546BC0(int,int,int,int,int); virtual int s100_00546BC0(int,int,int,int,int); virtual int s101_00546BC0(int,int,int,int,int); virtual int s102_00546BC0(int,int,int,int,int); virtual int s103_00546BC0(int,int,int,int,int); virtual int s104_00546BC0(int,int,int,int,int); virtual int s105_00546BC0(int,int,int,int,int); virtual int s106_00546BC0(int,int,int,int,int); virtual int s107_00546BC0(int,int,int,int,int); virtual int s108_00546BC0(int,int,int,int,int); virtual int s109_00546BC0(int,int,int,int,int); virtual int s110_00546BC0(int,int,int,int,int); virtual int s111_00546BC0(int,int,int,int,int); virtual int s112_00546BC0(int,int,int,int,int); virtual int s113_00546BC0(int,int,int,int,int); virtual int s114_00546BC0(int,int,int,int,int); virtual int s115_00546BC0(int,int,int,int,int); virtual int s116_00546BC0(int,int,int,int,int); virtual int s117_00546BC0(int,int,int,int,int); virtual int s118_00546BC0(int,int,int,int,int); virtual int s119_00546BC0(int,int,int,int,int); virtual int s120_00546BC0(int,int,int,int,int); virtual int s121_00546BC0(int,int,int,int,int); virtual int s122_00546BC0(int,int,int,int,int); virtual int s123_00546BC0(int,int,int,int,int); virtual int s124_00546BC0(int,int,int,int,int); virtual int s125_00546BC0(int,int,int,int,int); virtual int s126_00546BC0(int,int,int,int,int); virtual int s127_00546BC0(int,int,int,int,int); };
#define VC0(o,n) ((V0_00546BC0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00546BC0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00546BC0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00546BC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00546BC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00546BC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))



struct TC_00550090_1_00546BC0 { char DoStateTick_00550090_00546BC0(int); };
struct TC_00546150_1_00546BC0 { char FUN_00546150_00546BC0(int); };
struct TC_00545b10_1_00546BC0 { char FUN_00545b10_00546BC0(int); };
struct TC_00545690_1_00546BC0 { char FUN_00545690_00546BC0(int); };
struct TC_00544950_1_00546BC0 { char FUN_00544950_00546BC0(int); };
struct TC_00546220_2_00546BC0 { char FUN_00546220_00546BC0(int,int); };
struct TC_00546530_1_00546BC0 { char FUN_00546530_00546BC0(int); };
struct TC_00545280_1_00546BC0 { char FUN_00545280_00546BC0(int); };
struct TS_00546BC0_00546BC0 { char FUN_00546bc0_00546BC0(undefined4 arg2); };
struct St54_00546BC0 { int f0; int type; };
struct Ped54_00546BC0 {
    virtual void s0_00546BC0(); virtual void s1(); virtual void s2(); virtual void s3_00546BC0(); virtual void s4_00546BC0(); virtual void s5_00546BC0(); virtual void s6_00546BC0(); virtual void s7_00546BC0();
    virtual void s8_00546BC0(); virtual void s9_00546BC0(); virtual void s10_00546BC0(); virtual void s11_00546BC0(); virtual void s12_00546BC0(); virtual void s13_00546BC0(); virtual void s14_00546BC0(); virtual void s15_00546BC0();
    virtual void s16_00546BC0(); virtual void s17_00546BC0(); virtual void s18_00546BC0(); virtual void s19_00546BC0(); virtual void s20_00546BC0(); virtual void s21_00546BC0(); virtual void s22_00546BC0(); virtual void s23_00546BC0();
    virtual void s24_00546BC0(); virtual void s25_00546BC0(); virtual void s26_00546BC0(); virtual void s27_00546BC0(); virtual void s28_00546BC0(); virtual void s29_00546BC0(); virtual void s30_00546BC0(); virtual void s31_00546BC0();
    virtual void s32_00546BC0(); virtual void s33_00546BC0(); virtual void s34_00546BC0(); virtual void s35_00546BC0(); virtual void s36_00546BC0(); virtual void s37_00546BC0(); virtual void s38_00546BC0(); virtual void s39_00546BC0();
    virtual void s40_00546BC0(); virtual void s41_00546BC0(); virtual void s42_00546BC0(); virtual void s43_00546BC0(); virtual void s44_00546BC0(); virtual void s45_00546BC0(); virtual void s46_00546BC0(); virtual void s47_00546BC0();
    virtual void s48_00546BC0(); virtual void s49_00546BC0(); virtual void s50_00546BC0(); virtual void s51_00546BC0(); virtual void s52_00546BC0(); virtual void s53_00546BC0(); virtual void s54_00546BC0(); virtual void s55_00546BC0();
    virtual St54_00546BC0 *GetState_00546BC0();
    char pad_0x4[0xb4 - 4];
    int *pathB;
    int *pathE;
    bool DoStateTick_00550090_00546BC0(int dt);
    bool FUN_00546150_00546BC0(int dt);
    bool FUN_00545b10_00546BC0(int dt);
    bool FUN_00545690_00546BC0(int dt);
    bool FUN_00544950_00546BC0(int dt);
    bool FUN_00546220_00546BC0(int dt, int x);
    bool FUN_00546530_00546BC0(int dt);
    bool FUN_00545280_00546BC0(int dt);
    bool DoStateTick(int dt);
};
#pragma code_seg(".text$00546BC0")
bool Ped54_00546BC0::DoStateTick(int dt)
{
    if (pathB == pathE)
        return false;
    bool r = DoStateTick_00550090_00546BC0(dt);
    if (!r) {
        St54_00546BC0 *s = GetState_00546BC0();
        if (s) {
            switch (s->type) {
            case 2: r = FUN_00546150_00546BC0(dt); break;
            case 3: r = FUN_00545b10_00546BC0(dt); break;
            case 4: r = FUN_00545690_00546BC0(dt); break;
            case 6: r = FUN_00544950_00546BC0(dt); break;
            case 8: r = FUN_00546220_00546BC0(dt, 0); break;
            case 9: r = FUN_00546530_00546BC0(dt); break;
            case 12: r = FUN_00545280_00546BC0(dt); break;
            }
        }
    }
    return r;
}
#pragma code_seg()


