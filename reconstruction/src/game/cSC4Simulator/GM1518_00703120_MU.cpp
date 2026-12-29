//@@block 00703120
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT_00703120 {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00703120(int, int);   // +0x0
    virtual int slot1_00703120();   // +0x4
    virtual int slot2_00703120();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT_00703120 {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703120(int, int);   // +0x0
    virtual int slot1_00703120();   // +0x4
    virtual int slot2_00703120();   // +0x8
    virtual int slot3_00703120(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT_00703120 {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00703120(int, int);   // +0x0
    virtual int slot1_00703120();   // +0x4
    virtual int slot2_00703120();   // +0x8
    virtual int GetParameterCount_00703120();   // +0xc
    virtual int SetCountry_00703120(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00703120();   // +0x18
    virtual int SetServiceRunning_00703120(int);   // +0x1c
    virtual int slot8_00703120();   // +0x20
    virtual int slot9_00703120();   // +0x24
    virtual int OnTick_00703120(int);   // +0x28
    virtual int SetVolumeNoLock_00703120(int);   // +0x2c
    virtual int SetSegmentID_00703120();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT_00703120 {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703120(int, int);   // +0x0
    virtual int slot1_00703120();   // +0x4
    virtual int slot2_00703120();   // +0x8
    virtual int Write_cIGZOStream___00703120(int);   // +0xc
    virtual int Read_cIGZIStream___00703120(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT_00703120 {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703120(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703120(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703120();   // +0x1c
    virtual int GetSimDateNumber_00703120();   // +0x20
    virtual int Pause_00703120();   // +0x24
    virtual int HiddenPause_00703120();   // +0x28
    virtual int EmergencyPause_00703120();   // +0x2c
    virtual int Resume_00703120();   // +0x30
    virtual int HiddenResume_00703120();   // +0x34
    virtual int EmergencyResume_00703120();   // +0x38
    virtual int IsPaused_00703120();   // +0x3c
    virtual int IsHiddenPaused_00703120();   // +0x40
    virtual int IsEmergencyPaused_00703120();   // +0x44
    virtual int IsAnyPaused_00703120();   // +0x48
    virtual int AddAgent_00703120(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703120(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703120(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703120(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703120();   // +0x5c
    virtual int EnumerateAgentsByName_00703120(int);   // +0x60
    virtual int GetAgentEnabled_00703120(int);   // +0x64
    virtual int SetAgentEnabled_00703120(int, int);   // +0x68
    virtual int GetSimSpeed_00703120();   // +0x6c
    virtual int SetSimSpeed_00703120(int);   // +0x70
    virtual int GetSimTime_00703120();   // +0x74
    virtual int SetSimTime_00703120(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703120(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703120();   // +0x80
    virtual int SetCityEstablished_00703120(int);   // +0x84
};
struct cISC4Simulator_VT_00703120 {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703120(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703120(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703120();   // +0x1c
    virtual int GetSimDateNumber_00703120();   // +0x20
    virtual int Pause_00703120();   // +0x24
    virtual int HiddenPause_00703120();   // +0x28
    virtual int EmergencyPause_00703120();   // +0x2c
    virtual int Resume_00703120();   // +0x30
    virtual int HiddenResume_00703120();   // +0x34
    virtual int EmergencyResume_00703120();   // +0x38
    virtual int IsPaused_00703120();   // +0x3c
    virtual int IsHiddenPaused_00703120();   // +0x40
    virtual int IsEmergencyPaused_00703120();   // +0x44
    virtual int IsAnyPaused_00703120();   // +0x48
    virtual int AddAgent_00703120(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703120(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703120(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703120(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703120();   // +0x5c
    virtual int EnumerateAgentsByName_00703120(int);   // +0x60
    virtual int GetAgentEnabled_00703120(int);   // +0x64
    virtual int SetAgentEnabled_00703120(int, int);   // +0x68
    virtual int GetSimSpeed_00703120();   // +0x6c
    virtual int SetSimSpeed_00703120(int);   // +0x70
    virtual int GetSimTime_00703120();   // +0x74
    virtual int SetSimTime_00703120(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703120(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703120();   // +0x80
    virtual int SetCityEstablished_00703120(int);   // +0x84
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00703120; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00703120;
void  GetSimStartDate_007024A0_00703120(int *arg1);
undefined1  FUN_007024c0_00703120(undefined4 *arg1, undefined4 arg2);
void __fastcall FUN_00702540_00703120(int *arg1);
void __fastcall EmergencyResume_00702580_00703120(int *arg1);
void __fastcall ReadSimulatorTunableValues_007025B0_00703120(int arg1);
undefined4 __fastcall SetSimSpeed_007026D0_00703120(int arg1, int _edx, int arg2);
float10_00703120 __fastcall GetAnimationTimeDilation_007026F0_00703120(int *arg1);
int  FUN_00702760_00703120(int arg1, int arg2, int arg3);
void __fastcall FUN_00702a80_00703120(int arg1);
int FUN_00702df0_00703120(...);
void __fastcall FUN_00702f10_00703120(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00703080_00703120(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_00703120_00703120(int arg1, int _edx, undefined4 arg2, undefined1 arg3);
void __fastcall FUN_007031c0_00703120(int arg1, int _edx, char arg2);
int FUN_00703420_00703120(...);
int FUN_00703540_00703120(...);
int * __fastcall FUN_00703790_00703120(int *arg1, int _edx, int *arg2);
int FUN_007037f0_00703120(...);
int FUN_00703850_00703120(...);
undefined4 __fastcall FUN_00703af0_00703120(int arg1, int _edx, int arg2, int arg3);
int FUN_00703b90_00703120(...);
int FUN_00703c50_00703120(...);
int __fastcall FUN_00703d20_00703120(int arg1);
undefined4 __fastcall IsAnyPaused_00703D80_00703120(int arg1);
void  FUN_00703db0_00703120();
void  FUN_00703dc0_00703120();
void  FUN_00703dd0_00703120();
void  FUN_00703de0_00703120();
void  FUN_00703df0_00703120();
void  FUN_00703e00_00703120();
int FUN_00703e10_00703120(...);
void  FUN_00703e20_00703120();
void  FUN_00703e30_00703120();
void  FUN_00703e40_00703120();
void  FUN_00703e50_00703120();
void  FUN_00703e60_00703120();
int FUN_00703e70_00703120(...);
undefined4 __fastcall RemoveAllAgents_00703FB0_00703120(int arg1, int _edx, int arg2);
int FUN_00704060_00703120(...);
int FUN_00704120_00703120(...);
int FUN_00704320_00703120(...);
int FUN_00704340_00703120(...);
int FUN_00704360_00703120(...);
int FUN_00704450_00703120(...);
undefined4  FUN_007045a0_00703120();
undefined4 __fastcall FUN_007045b0_00703120(int *arg1, int _edx, uint arg2, int *arg3);
void  FUN_00704630_00703120(int arg1);
undefined4  FUN_00704770_00703120(int arg1, int arg2);
undefined4 *  FUN_00704790_00703120(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3, code *arg4);
void  FUN_00704810_00703120(undefined4 *arg1, undefined4 arg2, code *arg3);
int FUN_00408420_00703120(...);
int FUN_004089b0_00703120(...);
int FUN_0040d5e0_00703120(...);
int FUN_0040daf0_00703120(...);
int FUN_00419490_00703120(...);
int FUN_00447e30_00703120(...);
int FUN_0044eda0_00703120(...);
int FUN_004863f0_00703120(...);
int FUN_005d17c0_00703120(...);
int FUN_005d9320_00703120(...);
int FUN_005d9370_00703120(...);
int FUN_005e55e0_00703120(...);
int FUN_005e5620_00703120(...);
int FUN_005ffcc0_00703120(...);
int FUN_006809e0_00703120(...);
int FUN_00702040_00703120(...);
int FUN_007020a0_00703120(...);
int FUN_007020e0_00703120(...);
int FUN_00702430_00703120(...);
int FUN_00702950_00703120(...);
int Init_00703250_00703120(...);
int FUN_007038b0_00703120(...);
int FUN_0088fedf_00703120(...);
int FUN_00890198_00703120(...);
int FUN_0089058f_00703120(...);
int FUN_0090cf54_00703120(...);
int FUN_0090cf63_00703120(...);
int FUN_009128bf_00703120(...);
int FUN_0091295c_00703120(...);
int FUN_00912e7b_00703120(...);
int FUN_00912f0b_00703120(...);
int FUN_00912f13_00703120(...);
int FUN_0091319b_00703120(...);
int FUN_009133da_00703120(...);
int FUN_009134d6_00703120(...);
int FUN_00913e62_00703120(...);
int FUN_00913e8a_00703120(...);
int FUN_00914e14_00703120(...);
int FUN_00915d6d_00703120(...);
int FUN_00915eb5_00703120(...);
int FUN_0091dd53_00703120(...);
int FUN_0091de0f_00703120(...);
int FUN_00a6d837_00703120(...);
int FUN_00a6f070_00703120(...);
extern undefined DAT_00ab2f3c_00703120;
extern undefined DAT_00b43ca8_00703120;
extern undefined DAT_00b43d44_00703120;
extern undefined PTR_FUN_00a80810_00703120;
extern undefined PTR_FUN_00ab2f44_00703120;
extern undefined PTR_FUN_00ab2f54_00703120;
extern undefined PTR_FUN_00ab2f6c_00703120;
extern undefined PTR_FUN_00ab2fa0_00703120;
extern undefined PTR_FUN_00ab2fb8_00703120;
extern undefined PTR_PTR_00a80784_00703120;
extern undefined PTR_PTR_00a81174_00703120;
extern undefined PTR_PTR_00ab2e68_00703120;


struct V0_00703120 { virtual int s0_00703120(); virtual int s1(); virtual int s2(); virtual int s3_00703120(); virtual int s4_00703120(); virtual int s5_00703120(); virtual int s6_00703120(); virtual int s7_00703120(); virtual int s8_00703120(); virtual int s9_00703120(); virtual int s10_00703120(); virtual int s11_00703120(); virtual int s12_00703120(); virtual int s13_00703120(); virtual int s14_00703120(); virtual int s15_00703120(); virtual int s16_00703120(); virtual int s17_00703120(); virtual int s18_00703120(); virtual int s19_00703120(); virtual int s20_00703120(); virtual int s21_00703120(); virtual int s22_00703120(); virtual int s23_00703120(); virtual int s24_00703120(); virtual int s25_00703120(); virtual int s26_00703120(); virtual int s27_00703120(); virtual int s28_00703120(); virtual int s29_00703120(); virtual int s30_00703120(); virtual int s31_00703120(); virtual int s32_00703120(); virtual int s33_00703120(); virtual int s34_00703120(); virtual int s35_00703120(); virtual int s36_00703120(); virtual int s37_00703120(); virtual int s38_00703120(); virtual int s39_00703120(); virtual int s40_00703120(); virtual int s41_00703120(); virtual int s42_00703120(); virtual int s43_00703120(); virtual int s44_00703120(); virtual int s45_00703120(); virtual int s46_00703120(); virtual int s47_00703120(); virtual int s48_00703120(); virtual int s49_00703120(); virtual int s50_00703120(); virtual int s51_00703120(); virtual int s52_00703120(); virtual int s53_00703120(); virtual int s54_00703120(); virtual int s55_00703120(); virtual int s56_00703120(); virtual int s57_00703120(); virtual int s58_00703120(); virtual int s59_00703120(); virtual int s60_00703120(); virtual int s61_00703120(); virtual int s62_00703120(); virtual int s63_00703120(); virtual int s64_00703120(); virtual int s65_00703120(); virtual int s66_00703120(); virtual int s67_00703120(); virtual int s68_00703120(); virtual int s69_00703120(); virtual int s70_00703120(); virtual int s71_00703120(); virtual int s72_00703120(); virtual int s73_00703120(); virtual int s74_00703120(); virtual int s75_00703120(); virtual int s76_00703120(); virtual int s77_00703120(); virtual int s78_00703120(); virtual int s79_00703120(); virtual int s80_00703120(); virtual int s81_00703120(); virtual int s82_00703120(); virtual int s83_00703120(); virtual int s84_00703120(); virtual int s85_00703120(); virtual int s86_00703120(); virtual int s87_00703120(); virtual int s88_00703120(); virtual int s89_00703120(); virtual int s90_00703120(); virtual int s91_00703120(); virtual int s92_00703120(); virtual int s93_00703120(); virtual int s94_00703120(); virtual int s95_00703120(); virtual int s96_00703120(); virtual int s97_00703120(); virtual int s98_00703120(); virtual int s99_00703120(); virtual int s100_00703120(); virtual int s101_00703120(); virtual int s102_00703120(); virtual int s103_00703120(); virtual int s104_00703120(); virtual int s105_00703120(); virtual int s106_00703120(); virtual int s107_00703120(); virtual int s108_00703120(); virtual int s109_00703120(); virtual int s110_00703120(); virtual int s111_00703120(); virtual int s112_00703120(); virtual int s113_00703120(); virtual int s114_00703120(); virtual int s115_00703120(); virtual int s116_00703120(); virtual int s117_00703120(); virtual int s118_00703120(); virtual int s119_00703120(); virtual int s120_00703120(); virtual int s121_00703120(); virtual int s122_00703120(); virtual int s123_00703120(); virtual int s124_00703120(); virtual int s125_00703120(); virtual int s126_00703120(); virtual int s127_00703120(); };
struct V1_00703120 { virtual int s0_00703120(int); virtual int s1(int); virtual int s2(int); virtual int s3_00703120(int); virtual int s4_00703120(int); virtual int s5_00703120(int); virtual int s6_00703120(int); virtual int s7_00703120(int); virtual int s8_00703120(int); virtual int s9_00703120(int); virtual int s10_00703120(int); virtual int s11_00703120(int); virtual int s12_00703120(int); virtual int s13_00703120(int); virtual int s14_00703120(int); virtual int s15_00703120(int); virtual int s16_00703120(int); virtual int s17_00703120(int); virtual int s18_00703120(int); virtual int s19_00703120(int); virtual int s20_00703120(int); virtual int s21_00703120(int); virtual int s22_00703120(int); virtual int s23_00703120(int); virtual int s24_00703120(int); virtual int s25_00703120(int); virtual int s26_00703120(int); virtual int s27_00703120(int); virtual int s28_00703120(int); virtual int s29_00703120(int); virtual int s30_00703120(int); virtual int s31_00703120(int); virtual int s32_00703120(int); virtual int s33_00703120(int); virtual int s34_00703120(int); virtual int s35_00703120(int); virtual int s36_00703120(int); virtual int s37_00703120(int); virtual int s38_00703120(int); virtual int s39_00703120(int); virtual int s40_00703120(int); virtual int s41_00703120(int); virtual int s42_00703120(int); virtual int s43_00703120(int); virtual int s44_00703120(int); virtual int s45_00703120(int); virtual int s46_00703120(int); virtual int s47_00703120(int); virtual int s48_00703120(int); virtual int s49_00703120(int); virtual int s50_00703120(int); virtual int s51_00703120(int); virtual int s52_00703120(int); virtual int s53_00703120(int); virtual int s54_00703120(int); virtual int s55_00703120(int); virtual int s56_00703120(int); virtual int s57_00703120(int); virtual int s58_00703120(int); virtual int s59_00703120(int); virtual int s60_00703120(int); virtual int s61_00703120(int); virtual int s62_00703120(int); virtual int s63_00703120(int); virtual int s64_00703120(int); virtual int s65_00703120(int); virtual int s66_00703120(int); virtual int s67_00703120(int); virtual int s68_00703120(int); virtual int s69_00703120(int); virtual int s70_00703120(int); virtual int s71_00703120(int); virtual int s72_00703120(int); virtual int s73_00703120(int); virtual int s74_00703120(int); virtual int s75_00703120(int); virtual int s76_00703120(int); virtual int s77_00703120(int); virtual int s78_00703120(int); virtual int s79_00703120(int); virtual int s80_00703120(int); virtual int s81_00703120(int); virtual int s82_00703120(int); virtual int s83_00703120(int); virtual int s84_00703120(int); virtual int s85_00703120(int); virtual int s86_00703120(int); virtual int s87_00703120(int); virtual int s88_00703120(int); virtual int s89_00703120(int); virtual int s90_00703120(int); virtual int s91_00703120(int); virtual int s92_00703120(int); virtual int s93_00703120(int); virtual int s94_00703120(int); virtual int s95_00703120(int); virtual int s96_00703120(int); virtual int s97_00703120(int); virtual int s98_00703120(int); virtual int s99_00703120(int); virtual int s100_00703120(int); virtual int s101_00703120(int); virtual int s102_00703120(int); virtual int s103_00703120(int); virtual int s104_00703120(int); virtual int s105_00703120(int); virtual int s106_00703120(int); virtual int s107_00703120(int); virtual int s108_00703120(int); virtual int s109_00703120(int); virtual int s110_00703120(int); virtual int s111_00703120(int); virtual int s112_00703120(int); virtual int s113_00703120(int); virtual int s114_00703120(int); virtual int s115_00703120(int); virtual int s116_00703120(int); virtual int s117_00703120(int); virtual int s118_00703120(int); virtual int s119_00703120(int); virtual int s120_00703120(int); virtual int s121_00703120(int); virtual int s122_00703120(int); virtual int s123_00703120(int); virtual int s124_00703120(int); virtual int s125_00703120(int); virtual int s126_00703120(int); virtual int s127_00703120(int); };
struct V2_00703120 { virtual int s0_00703120(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00703120(int,int); virtual int s4_00703120(int,int); virtual int s5_00703120(int,int); virtual int s6_00703120(int,int); virtual int s7_00703120(int,int); virtual int s8_00703120(int,int); virtual int s9_00703120(int,int); virtual int s10_00703120(int,int); virtual int s11_00703120(int,int); virtual int s12_00703120(int,int); virtual int s13_00703120(int,int); virtual int s14_00703120(int,int); virtual int s15_00703120(int,int); virtual int s16_00703120(int,int); virtual int s17_00703120(int,int); virtual int s18_00703120(int,int); virtual int s19_00703120(int,int); virtual int s20_00703120(int,int); virtual int s21_00703120(int,int); virtual int s22_00703120(int,int); virtual int s23_00703120(int,int); virtual int s24_00703120(int,int); virtual int s25_00703120(int,int); virtual int s26_00703120(int,int); virtual int s27_00703120(int,int); virtual int s28_00703120(int,int); virtual int s29_00703120(int,int); virtual int s30_00703120(int,int); virtual int s31_00703120(int,int); virtual int s32_00703120(int,int); virtual int s33_00703120(int,int); virtual int s34_00703120(int,int); virtual int s35_00703120(int,int); virtual int s36_00703120(int,int); virtual int s37_00703120(int,int); virtual int s38_00703120(int,int); virtual int s39_00703120(int,int); virtual int s40_00703120(int,int); virtual int s41_00703120(int,int); virtual int s42_00703120(int,int); virtual int s43_00703120(int,int); virtual int s44_00703120(int,int); virtual int s45_00703120(int,int); virtual int s46_00703120(int,int); virtual int s47_00703120(int,int); virtual int s48_00703120(int,int); virtual int s49_00703120(int,int); virtual int s50_00703120(int,int); virtual int s51_00703120(int,int); virtual int s52_00703120(int,int); virtual int s53_00703120(int,int); virtual int s54_00703120(int,int); virtual int s55_00703120(int,int); virtual int s56_00703120(int,int); virtual int s57_00703120(int,int); virtual int s58_00703120(int,int); virtual int s59_00703120(int,int); virtual int s60_00703120(int,int); virtual int s61_00703120(int,int); virtual int s62_00703120(int,int); virtual int s63_00703120(int,int); virtual int s64_00703120(int,int); virtual int s65_00703120(int,int); virtual int s66_00703120(int,int); virtual int s67_00703120(int,int); virtual int s68_00703120(int,int); virtual int s69_00703120(int,int); virtual int s70_00703120(int,int); virtual int s71_00703120(int,int); virtual int s72_00703120(int,int); virtual int s73_00703120(int,int); virtual int s74_00703120(int,int); virtual int s75_00703120(int,int); virtual int s76_00703120(int,int); virtual int s77_00703120(int,int); virtual int s78_00703120(int,int); virtual int s79_00703120(int,int); virtual int s80_00703120(int,int); virtual int s81_00703120(int,int); virtual int s82_00703120(int,int); virtual int s83_00703120(int,int); virtual int s84_00703120(int,int); virtual int s85_00703120(int,int); virtual int s86_00703120(int,int); virtual int s87_00703120(int,int); virtual int s88_00703120(int,int); virtual int s89_00703120(int,int); virtual int s90_00703120(int,int); virtual int s91_00703120(int,int); virtual int s92_00703120(int,int); virtual int s93_00703120(int,int); virtual int s94_00703120(int,int); virtual int s95_00703120(int,int); virtual int s96_00703120(int,int); virtual int s97_00703120(int,int); virtual int s98_00703120(int,int); virtual int s99_00703120(int,int); virtual int s100_00703120(int,int); virtual int s101_00703120(int,int); virtual int s102_00703120(int,int); virtual int s103_00703120(int,int); virtual int s104_00703120(int,int); virtual int s105_00703120(int,int); virtual int s106_00703120(int,int); virtual int s107_00703120(int,int); virtual int s108_00703120(int,int); virtual int s109_00703120(int,int); virtual int s110_00703120(int,int); virtual int s111_00703120(int,int); virtual int s112_00703120(int,int); virtual int s113_00703120(int,int); virtual int s114_00703120(int,int); virtual int s115_00703120(int,int); virtual int s116_00703120(int,int); virtual int s117_00703120(int,int); virtual int s118_00703120(int,int); virtual int s119_00703120(int,int); virtual int s120_00703120(int,int); virtual int s121_00703120(int,int); virtual int s122_00703120(int,int); virtual int s123_00703120(int,int); virtual int s124_00703120(int,int); virtual int s125_00703120(int,int); virtual int s126_00703120(int,int); virtual int s127_00703120(int,int); };
struct V3_00703120 { virtual int s0_00703120(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00703120(int,int,int); virtual int s4_00703120(int,int,int); virtual int s5_00703120(int,int,int); virtual int s6_00703120(int,int,int); virtual int s7_00703120(int,int,int); virtual int s8_00703120(int,int,int); virtual int s9_00703120(int,int,int); virtual int s10_00703120(int,int,int); virtual int s11_00703120(int,int,int); virtual int s12_00703120(int,int,int); virtual int s13_00703120(int,int,int); virtual int s14_00703120(int,int,int); virtual int s15_00703120(int,int,int); virtual int s16_00703120(int,int,int); virtual int s17_00703120(int,int,int); virtual int s18_00703120(int,int,int); virtual int s19_00703120(int,int,int); virtual int s20_00703120(int,int,int); virtual int s21_00703120(int,int,int); virtual int s22_00703120(int,int,int); virtual int s23_00703120(int,int,int); virtual int s24_00703120(int,int,int); virtual int s25_00703120(int,int,int); virtual int s26_00703120(int,int,int); virtual int s27_00703120(int,int,int); virtual int s28_00703120(int,int,int); virtual int s29_00703120(int,int,int); virtual int s30_00703120(int,int,int); virtual int s31_00703120(int,int,int); virtual int s32_00703120(int,int,int); virtual int s33_00703120(int,int,int); virtual int s34_00703120(int,int,int); virtual int s35_00703120(int,int,int); virtual int s36_00703120(int,int,int); virtual int s37_00703120(int,int,int); virtual int s38_00703120(int,int,int); virtual int s39_00703120(int,int,int); virtual int s40_00703120(int,int,int); virtual int s41_00703120(int,int,int); virtual int s42_00703120(int,int,int); virtual int s43_00703120(int,int,int); virtual int s44_00703120(int,int,int); virtual int s45_00703120(int,int,int); virtual int s46_00703120(int,int,int); virtual int s47_00703120(int,int,int); virtual int s48_00703120(int,int,int); virtual int s49_00703120(int,int,int); virtual int s50_00703120(int,int,int); virtual int s51_00703120(int,int,int); virtual int s52_00703120(int,int,int); virtual int s53_00703120(int,int,int); virtual int s54_00703120(int,int,int); virtual int s55_00703120(int,int,int); virtual int s56_00703120(int,int,int); virtual int s57_00703120(int,int,int); virtual int s58_00703120(int,int,int); virtual int s59_00703120(int,int,int); virtual int s60_00703120(int,int,int); virtual int s61_00703120(int,int,int); virtual int s62_00703120(int,int,int); virtual int s63_00703120(int,int,int); virtual int s64_00703120(int,int,int); virtual int s65_00703120(int,int,int); virtual int s66_00703120(int,int,int); virtual int s67_00703120(int,int,int); virtual int s68_00703120(int,int,int); virtual int s69_00703120(int,int,int); virtual int s70_00703120(int,int,int); virtual int s71_00703120(int,int,int); virtual int s72_00703120(int,int,int); virtual int s73_00703120(int,int,int); virtual int s74_00703120(int,int,int); virtual int s75_00703120(int,int,int); virtual int s76_00703120(int,int,int); virtual int s77_00703120(int,int,int); virtual int s78_00703120(int,int,int); virtual int s79_00703120(int,int,int); virtual int s80_00703120(int,int,int); virtual int s81_00703120(int,int,int); virtual int s82_00703120(int,int,int); virtual int s83_00703120(int,int,int); virtual int s84_00703120(int,int,int); virtual int s85_00703120(int,int,int); virtual int s86_00703120(int,int,int); virtual int s87_00703120(int,int,int); virtual int s88_00703120(int,int,int); virtual int s89_00703120(int,int,int); virtual int s90_00703120(int,int,int); virtual int s91_00703120(int,int,int); virtual int s92_00703120(int,int,int); virtual int s93_00703120(int,int,int); virtual int s94_00703120(int,int,int); virtual int s95_00703120(int,int,int); virtual int s96_00703120(int,int,int); virtual int s97_00703120(int,int,int); virtual int s98_00703120(int,int,int); virtual int s99_00703120(int,int,int); virtual int s100_00703120(int,int,int); virtual int s101_00703120(int,int,int); virtual int s102_00703120(int,int,int); virtual int s103_00703120(int,int,int); virtual int s104_00703120(int,int,int); virtual int s105_00703120(int,int,int); virtual int s106_00703120(int,int,int); virtual int s107_00703120(int,int,int); virtual int s108_00703120(int,int,int); virtual int s109_00703120(int,int,int); virtual int s110_00703120(int,int,int); virtual int s111_00703120(int,int,int); virtual int s112_00703120(int,int,int); virtual int s113_00703120(int,int,int); virtual int s114_00703120(int,int,int); virtual int s115_00703120(int,int,int); virtual int s116_00703120(int,int,int); virtual int s117_00703120(int,int,int); virtual int s118_00703120(int,int,int); virtual int s119_00703120(int,int,int); virtual int s120_00703120(int,int,int); virtual int s121_00703120(int,int,int); virtual int s122_00703120(int,int,int); virtual int s123_00703120(int,int,int); virtual int s124_00703120(int,int,int); virtual int s125_00703120(int,int,int); virtual int s126_00703120(int,int,int); virtual int s127_00703120(int,int,int); };
struct V4_00703120 { virtual int s0_00703120(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00703120(int,int,int,int); virtual int s4_00703120(int,int,int,int); virtual int s5_00703120(int,int,int,int); virtual int s6_00703120(int,int,int,int); virtual int s7_00703120(int,int,int,int); virtual int s8_00703120(int,int,int,int); virtual int s9_00703120(int,int,int,int); virtual int s10_00703120(int,int,int,int); virtual int s11_00703120(int,int,int,int); virtual int s12_00703120(int,int,int,int); virtual int s13_00703120(int,int,int,int); virtual int s14_00703120(int,int,int,int); virtual int s15_00703120(int,int,int,int); virtual int s16_00703120(int,int,int,int); virtual int s17_00703120(int,int,int,int); virtual int s18_00703120(int,int,int,int); virtual int s19_00703120(int,int,int,int); virtual int s20_00703120(int,int,int,int); virtual int s21_00703120(int,int,int,int); virtual int s22_00703120(int,int,int,int); virtual int s23_00703120(int,int,int,int); virtual int s24_00703120(int,int,int,int); virtual int s25_00703120(int,int,int,int); virtual int s26_00703120(int,int,int,int); virtual int s27_00703120(int,int,int,int); virtual int s28_00703120(int,int,int,int); virtual int s29_00703120(int,int,int,int); virtual int s30_00703120(int,int,int,int); virtual int s31_00703120(int,int,int,int); virtual int s32_00703120(int,int,int,int); virtual int s33_00703120(int,int,int,int); virtual int s34_00703120(int,int,int,int); virtual int s35_00703120(int,int,int,int); virtual int s36_00703120(int,int,int,int); virtual int s37_00703120(int,int,int,int); virtual int s38_00703120(int,int,int,int); virtual int s39_00703120(int,int,int,int); virtual int s40_00703120(int,int,int,int); virtual int s41_00703120(int,int,int,int); virtual int s42_00703120(int,int,int,int); virtual int s43_00703120(int,int,int,int); virtual int s44_00703120(int,int,int,int); virtual int s45_00703120(int,int,int,int); virtual int s46_00703120(int,int,int,int); virtual int s47_00703120(int,int,int,int); virtual int s48_00703120(int,int,int,int); virtual int s49_00703120(int,int,int,int); virtual int s50_00703120(int,int,int,int); virtual int s51_00703120(int,int,int,int); virtual int s52_00703120(int,int,int,int); virtual int s53_00703120(int,int,int,int); virtual int s54_00703120(int,int,int,int); virtual int s55_00703120(int,int,int,int); virtual int s56_00703120(int,int,int,int); virtual int s57_00703120(int,int,int,int); virtual int s58_00703120(int,int,int,int); virtual int s59_00703120(int,int,int,int); virtual int s60_00703120(int,int,int,int); virtual int s61_00703120(int,int,int,int); virtual int s62_00703120(int,int,int,int); virtual int s63_00703120(int,int,int,int); virtual int s64_00703120(int,int,int,int); virtual int s65_00703120(int,int,int,int); virtual int s66_00703120(int,int,int,int); virtual int s67_00703120(int,int,int,int); virtual int s68_00703120(int,int,int,int); virtual int s69_00703120(int,int,int,int); virtual int s70_00703120(int,int,int,int); virtual int s71_00703120(int,int,int,int); virtual int s72_00703120(int,int,int,int); virtual int s73_00703120(int,int,int,int); virtual int s74_00703120(int,int,int,int); virtual int s75_00703120(int,int,int,int); virtual int s76_00703120(int,int,int,int); virtual int s77_00703120(int,int,int,int); virtual int s78_00703120(int,int,int,int); virtual int s79_00703120(int,int,int,int); virtual int s80_00703120(int,int,int,int); virtual int s81_00703120(int,int,int,int); virtual int s82_00703120(int,int,int,int); virtual int s83_00703120(int,int,int,int); virtual int s84_00703120(int,int,int,int); virtual int s85_00703120(int,int,int,int); virtual int s86_00703120(int,int,int,int); virtual int s87_00703120(int,int,int,int); virtual int s88_00703120(int,int,int,int); virtual int s89_00703120(int,int,int,int); virtual int s90_00703120(int,int,int,int); virtual int s91_00703120(int,int,int,int); virtual int s92_00703120(int,int,int,int); virtual int s93_00703120(int,int,int,int); virtual int s94_00703120(int,int,int,int); virtual int s95_00703120(int,int,int,int); virtual int s96_00703120(int,int,int,int); virtual int s97_00703120(int,int,int,int); virtual int s98_00703120(int,int,int,int); virtual int s99_00703120(int,int,int,int); virtual int s100_00703120(int,int,int,int); virtual int s101_00703120(int,int,int,int); virtual int s102_00703120(int,int,int,int); virtual int s103_00703120(int,int,int,int); virtual int s104_00703120(int,int,int,int); virtual int s105_00703120(int,int,int,int); virtual int s106_00703120(int,int,int,int); virtual int s107_00703120(int,int,int,int); virtual int s108_00703120(int,int,int,int); virtual int s109_00703120(int,int,int,int); virtual int s110_00703120(int,int,int,int); virtual int s111_00703120(int,int,int,int); virtual int s112_00703120(int,int,int,int); virtual int s113_00703120(int,int,int,int); virtual int s114_00703120(int,int,int,int); virtual int s115_00703120(int,int,int,int); virtual int s116_00703120(int,int,int,int); virtual int s117_00703120(int,int,int,int); virtual int s118_00703120(int,int,int,int); virtual int s119_00703120(int,int,int,int); virtual int s120_00703120(int,int,int,int); virtual int s121_00703120(int,int,int,int); virtual int s122_00703120(int,int,int,int); virtual int s123_00703120(int,int,int,int); virtual int s124_00703120(int,int,int,int); virtual int s125_00703120(int,int,int,int); virtual int s126_00703120(int,int,int,int); virtual int s127_00703120(int,int,int,int); };
struct V5_00703120 { virtual int s0_00703120(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00703120(int,int,int,int,int); virtual int s4_00703120(int,int,int,int,int); virtual int s5_00703120(int,int,int,int,int); virtual int s6_00703120(int,int,int,int,int); virtual int s7_00703120(int,int,int,int,int); virtual int s8_00703120(int,int,int,int,int); virtual int s9_00703120(int,int,int,int,int); virtual int s10_00703120(int,int,int,int,int); virtual int s11_00703120(int,int,int,int,int); virtual int s12_00703120(int,int,int,int,int); virtual int s13_00703120(int,int,int,int,int); virtual int s14_00703120(int,int,int,int,int); virtual int s15_00703120(int,int,int,int,int); virtual int s16_00703120(int,int,int,int,int); virtual int s17_00703120(int,int,int,int,int); virtual int s18_00703120(int,int,int,int,int); virtual int s19_00703120(int,int,int,int,int); virtual int s20_00703120(int,int,int,int,int); virtual int s21_00703120(int,int,int,int,int); virtual int s22_00703120(int,int,int,int,int); virtual int s23_00703120(int,int,int,int,int); virtual int s24_00703120(int,int,int,int,int); virtual int s25_00703120(int,int,int,int,int); virtual int s26_00703120(int,int,int,int,int); virtual int s27_00703120(int,int,int,int,int); virtual int s28_00703120(int,int,int,int,int); virtual int s29_00703120(int,int,int,int,int); virtual int s30_00703120(int,int,int,int,int); virtual int s31_00703120(int,int,int,int,int); virtual int s32_00703120(int,int,int,int,int); virtual int s33_00703120(int,int,int,int,int); virtual int s34_00703120(int,int,int,int,int); virtual int s35_00703120(int,int,int,int,int); virtual int s36_00703120(int,int,int,int,int); virtual int s37_00703120(int,int,int,int,int); virtual int s38_00703120(int,int,int,int,int); virtual int s39_00703120(int,int,int,int,int); virtual int s40_00703120(int,int,int,int,int); virtual int s41_00703120(int,int,int,int,int); virtual int s42_00703120(int,int,int,int,int); virtual int s43_00703120(int,int,int,int,int); virtual int s44_00703120(int,int,int,int,int); virtual int s45_00703120(int,int,int,int,int); virtual int s46_00703120(int,int,int,int,int); virtual int s47_00703120(int,int,int,int,int); virtual int s48_00703120(int,int,int,int,int); virtual int s49_00703120(int,int,int,int,int); virtual int s50_00703120(int,int,int,int,int); virtual int s51_00703120(int,int,int,int,int); virtual int s52_00703120(int,int,int,int,int); virtual int s53_00703120(int,int,int,int,int); virtual int s54_00703120(int,int,int,int,int); virtual int s55_00703120(int,int,int,int,int); virtual int s56_00703120(int,int,int,int,int); virtual int s57_00703120(int,int,int,int,int); virtual int s58_00703120(int,int,int,int,int); virtual int s59_00703120(int,int,int,int,int); virtual int s60_00703120(int,int,int,int,int); virtual int s61_00703120(int,int,int,int,int); virtual int s62_00703120(int,int,int,int,int); virtual int s63_00703120(int,int,int,int,int); virtual int s64_00703120(int,int,int,int,int); virtual int s65_00703120(int,int,int,int,int); virtual int s66_00703120(int,int,int,int,int); virtual int s67_00703120(int,int,int,int,int); virtual int s68_00703120(int,int,int,int,int); virtual int s69_00703120(int,int,int,int,int); virtual int s70_00703120(int,int,int,int,int); virtual int s71_00703120(int,int,int,int,int); virtual int s72_00703120(int,int,int,int,int); virtual int s73_00703120(int,int,int,int,int); virtual int s74_00703120(int,int,int,int,int); virtual int s75_00703120(int,int,int,int,int); virtual int s76_00703120(int,int,int,int,int); virtual int s77_00703120(int,int,int,int,int); virtual int s78_00703120(int,int,int,int,int); virtual int s79_00703120(int,int,int,int,int); virtual int s80_00703120(int,int,int,int,int); virtual int s81_00703120(int,int,int,int,int); virtual int s82_00703120(int,int,int,int,int); virtual int s83_00703120(int,int,int,int,int); virtual int s84_00703120(int,int,int,int,int); virtual int s85_00703120(int,int,int,int,int); virtual int s86_00703120(int,int,int,int,int); virtual int s87_00703120(int,int,int,int,int); virtual int s88_00703120(int,int,int,int,int); virtual int s89_00703120(int,int,int,int,int); virtual int s90_00703120(int,int,int,int,int); virtual int s91_00703120(int,int,int,int,int); virtual int s92_00703120(int,int,int,int,int); virtual int s93_00703120(int,int,int,int,int); virtual int s94_00703120(int,int,int,int,int); virtual int s95_00703120(int,int,int,int,int); virtual int s96_00703120(int,int,int,int,int); virtual int s97_00703120(int,int,int,int,int); virtual int s98_00703120(int,int,int,int,int); virtual int s99_00703120(int,int,int,int,int); virtual int s100_00703120(int,int,int,int,int); virtual int s101_00703120(int,int,int,int,int); virtual int s102_00703120(int,int,int,int,int); virtual int s103_00703120(int,int,int,int,int); virtual int s104_00703120(int,int,int,int,int); virtual int s105_00703120(int,int,int,int,int); virtual int s106_00703120(int,int,int,int,int); virtual int s107_00703120(int,int,int,int,int); virtual int s108_00703120(int,int,int,int,int); virtual int s109_00703120(int,int,int,int,int); virtual int s110_00703120(int,int,int,int,int); virtual int s111_00703120(int,int,int,int,int); virtual int s112_00703120(int,int,int,int,int); virtual int s113_00703120(int,int,int,int,int); virtual int s114_00703120(int,int,int,int,int); virtual int s115_00703120(int,int,int,int,int); virtual int s116_00703120(int,int,int,int,int); virtual int s117_00703120(int,int,int,int,int); virtual int s118_00703120(int,int,int,int,int); virtual int s119_00703120(int,int,int,int,int); virtual int s120_00703120(int,int,int,int,int); virtual int s121_00703120(int,int,int,int,int); virtual int s122_00703120(int,int,int,int,int); virtual int s123_00703120(int,int,int,int,int); virtual int s124_00703120(int,int,int,int,int); virtual int s125_00703120(int,int,int,int,int); virtual int s126_00703120(int,int,int,int,int); virtual int s127_00703120(int,int,int,int,int); };
#define VC0(o,n) ((V0_00703120*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00703120*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00703120*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00703120*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00703120*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00703120*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct G165_Obj_00703120_00703120 {
    virtual void v0_00703120(); virtual void v1_00703120(); virtual void v2_00703120(); virtual void v3(); virtual void v4();
    virtual void v5_00703120(); virtual void v6_00703120(); virtual void v7_00703120(); virtual void v8_00703120(); virtual void v9_00703120();
    virtual bool Match(unsigned a, bool b);
};
struct G165_Nd_00703120_00703120 {
    int color; G165_Nd_00703120_00703120 *parent, *left, *right;
    int k; bool flag; char pad_0xad[3];
    G165_Obj_00703120_00703120 obj;
};
struct G165_Tr_00703120_00703120 { G165_Nd_00703120_00703120 *head; int a, b; };
struct G165_S_00703120_00703120 {
    char pad_0xad[0x114];
    G165_Tr_00703120_00703120 t[11];
    void SetEnabled(unsigned a, bool v);
};
inline G165_Nd_00703120_00703120 *Inc_00703120_00703120(G165_Nd_00703120_00703120 *n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        G165_Nd_00703120_00703120 *y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
#pragma code_seg(".text$00703120")
void G165_S_00703120_00703120::SetEnabled(unsigned a, bool v)
{
    for (int i = 0; i < 11; i++)
    {
        G165_Tr_00703120_00703120 &tr = t[i];
        for (G165_Nd_00703120_00703120 *x = tr.head->left; x != tr.head; x = Inc_00703120_00703120(x))
        {
            if (x->obj.Match(a, 0))
                x->flag = v;
        }
    }
}
#pragma code_seg()



