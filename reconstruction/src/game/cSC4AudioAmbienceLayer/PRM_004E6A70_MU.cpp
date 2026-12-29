// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_004E6A70 { T v; W_prmw_004E6A70() {} W_prmw_004E6A70(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004E6A70 &operator=(T x) { v = x; return *this; } };
struct cSC4AudioAmbienceLayer_VT_004E6A70 {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName_004E6A70();   // +0x18
    virtual int SetName_004E6A70(int);   // +0x1c
    virtual int SetLayerId_004E6A70(int);   // +0x20
    virtual int GetLayerId_004E6A70();   // +0x24
    virtual int GetAveragePosition_004E6A70(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop_004E6A70(int);   // +0x30
    virtual int RemoveAmbienceLoop_004E6A70(int);   // +0x34
    virtual int LoadFreshnessScore_004E6A70();   // +0x38
    virtual int AddFreshnessScore_004E6A70(int);   // +0x3c
    virtual int RemoveFreshnessScore_004E6A70(int);   // +0x40
    virtual int SetScoreMasterVolume_004E6A70(int);   // +0x44
    virtual int CanHandleOccupant_004E6A70(int);   // +0x48
    virtual int CanHandle_004E6A70();   // +0x4c
    virtual int HandleCell_004E6A70(int, int);   // +0x50
    virtual int HandleOccupant_004E6A70(int);   // +0x54
    virtual int InsertOccupant_004E6A70(int);   // +0x58
    virtual int MoveOccupant_004E6A70(int);   // +0x5c
    virtual int RemoveOccupant_004E6A70(int);   // +0x60
    virtual int BeginUpdate_004E6A70(int);   // +0x64
    virtual int Update_004E6A70(int, int, int);   // +0x68
    virtual int EndUpdate_004E6A70();   // +0x6c
    virtual int Pause_004E6A70(int);   // +0x70
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_004E6A70; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_004E6A70;
void __fastcall FUN_004e6210_004E6A70(int arg1, int _edx, undefined1 arg2);
undefined4 __fastcall FUN_004e6240_004E6A70(int arg1, int _edx, int arg2);
int FUN_004e6280_004E6A70(...);
void __fastcall FUN_004e6300_004E6A70(int *arg1);
undefined4 __fastcall RemoveFreshnessScore_004E6840_004E6A70(int arg1, int _edx, int arg2);
int FUN_004e69d0_004E6A70(...);
/* WARNING: Removing unreachable block (ram,0x004e6b63) */ /* WARNING: Removing unreachable block (ram,0x004e6ae3) */ /* WARNING: Removing unreachable block (ram,0x004e6be9) */ void __fastcall FUN_004e6a70_004E6A70(int arg1);
int FUN_004e6c10_004E6A70(...);
int FUN_004e6d20_004E6A70(...);
int FUN_004e6fd0_004E6A70(...);
int FUN_004e7290_004E6A70(...);
void __fastcall FUN_004e7660_004E6A70(int arg1, int _edx, undefined4 arg2);
void __fastcall GetAveragePosition_004E76B0_004E6A70(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_004e78e0_004E6A70(int arg1);
int __fastcall FUN_004e7a60_004E6A70(int arg1);
int DoMessage_004E8230_004E6A70(...);
int __fastcall FUN_004e82b0_004E6A70(int *arg1);
int FUN_004e82d0_004E6A70(...);
undefined4  FUN_004e8300_004E6A70(uint arg1);
int FUN_004e8440_004E6A70(...);
int *  FUN_004e8490_004E6A70();
undefined4 __fastcall FUN_004e8c70_004E6A70(int arg1, int _edx, int *arg2);
int FUN_004e8cd0_004E6A70(...);
void __fastcall FUN_004e8d40_004E6A70(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_004e8e10_004E6A70(int arg1, int _edx, int *arg2);
int FUN_004e8e60_004E6A70(...);
int _ReadTuningValues_004E91D0_004E6A70(...);
void __fastcall FUN_004e9490_004E6A70(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_004e94e0_004E6A70(int arg1, int _edx, undefined4 arg2);
int FUN_004e9660_004E6A70(...);
int FUN_004e9810_004E6A70(...);
int FUN_004e9c10_004E6A70(...);
void __fastcall FUN_004e9d60_004E6A70(int *arg1);
undefined4 __fastcall FUN_004ea080_004E6A70(int arg1, int _edx, int arg2, undefined4 arg3);
int  FUN_004ea100_004E6A70(undefined4 *arg1);
undefined4 __fastcall FUN_004ea150_004E6A70(int arg1);
int FUN_004ea390_004E6A70(...);
undefined4  FUN_004eaaa0_004E6A70(int arg1, int *arg2);
void __fastcall FUN_004eaae0_004E6A70(int arg1);
int FUN_004eabf0_004E6A70(...);
int FUN_00464760_004E6A70(...);
int FUN_004780d0_004E6A70(...);
int FUN_00478140_004E6A70(...);
int FUN_0049c820_004E6A70(...);
int FUN_0049cb10_004E6A70(...);
int FUN_0049d1c0_004E6A70(...);
int FUN_004b0390_004E6A70(...);
int FUN_004e4f60_004E6A70(...);
int FUN_004e50a0_004E6A70(...);
int FUN_004e5920_004E6A70(...);
int FUN_004e5d50_004E6A70(...);
int FUN_004e7010_004E6A70(...);
int FUN_004e76e0_004E6A70(...);
int FUN_004e7a90_004E6A70(...);
int FUN_004e8bf0_004E6A70(...);
int FUN_004e8ea0_004E6A70(...);
int FUN_004e92a0_004E6A70(...);
int FUN_004ea970_004E6A70(...);
int FUN_004ecd60_004E6A70(...);
int FUN_004f81d0_004E6A70(...);
int FUN_0051ca60_004E6A70(...);
int FUN_005e55e0_004E6A70(...);
int FUN_005e5620_004E6A70(...);
int FUN_005ea080_004E6A70(...);
int FUN_005fd390_004E6A70(...);
int FUN_005fd480_004E6A70(...);
int FUN_005ff510_004E6A70(...);
int FUN_005ffcc0_004E6A70(...);
int FUN_006db400_004E6A70(...);
int FUN_007d0410_004E6A70(...);
int FUN_008793ec_004E6A70(...);
int FUN_0088fedf_004E6A70(...);
int FUN_00890198_004E6A70(...);
int FUN_0089058f_004E6A70(...);
int FUN_008eba60_004E6A70(...);
int FUN_0090cf54_004E6A70(...);
int FUN_0090cf63_004E6A70(...);
int FUN_0090eac5_004E6A70(...);
void FUN_0090f574_004E6A70(...);
int FUN_009eef04_004E6A70(...);
int FUN_00a6ef30_004E6A70(...);
extern undefined DAT_00b2194c_004E6A70;
extern undefined DAT_00b21950_004E6A70;
extern undefined DAT_00b21954_004E6A70;
extern undefined DAT_00b21974_004E6A70;
extern undefined DAT_00b43c94_004E6A70;
extern undefined DAT_00b43ca8_004E6A70;
extern undefined DAT_00b43cec_004E6A70;
extern undefined DAT_00b43d0c_004E6A70;
extern undefined DAT_00b628ac_004E6A70;
extern undefined PTR_FUN_00a80810_004E6A70;
extern undefined PTR_FUN_00a8eda4_004E6A70;
extern undefined PTR_FUN_00a8edbc_004E6A70;
extern undefined PTR_FUN_00a934a8_004E6A70;
extern undefined PTR_FUN_00a93640_004E6A70;
extern undefined PTR_FUN_00a93758_004E6A70;
extern undefined PTR_FUN_00a93768_004E6A70;
extern undefined PTR_FUN_00a9377c_004E6A70;
extern undefined PTR_FUN_00a9378c_004E6A70;
extern undefined PTR_PTR_00a81174_004E6A70;
extern undefined PTR_PTR_00a931c4_004E6A70;
extern undefined PTR_PTR_00a9368c_004E6A70;


struct V0_004E6A70 { virtual int s0_004E6A70(); virtual int s1(); virtual int s2(); virtual int s3_004E6A70(); virtual int s4_004E6A70(); virtual int s5_004E6A70(); virtual int s6_004E6A70(); virtual int s7_004E6A70(); virtual int s8_004E6A70(); virtual int s9_004E6A70(); virtual int s10_004E6A70(); virtual int s11_004E6A70(); virtual int s12_004E6A70(); virtual int s13_004E6A70(); virtual int s14_004E6A70(); virtual int s15_004E6A70(); virtual int s16_004E6A70(); virtual int s17_004E6A70(); virtual int s18_004E6A70(); virtual int s19_004E6A70(); virtual int s20_004E6A70(); virtual int s21_004E6A70(); virtual int s22_004E6A70(); virtual int s23_004E6A70(); virtual int s24_004E6A70(); virtual int s25_004E6A70(); virtual int s26_004E6A70(); virtual int s27_004E6A70(); virtual int s28_004E6A70(); virtual int s29_004E6A70(); virtual int s30_004E6A70(); virtual int s31_004E6A70(); virtual int s32_004E6A70(); virtual int s33_004E6A70(); virtual int s34_004E6A70(); virtual int s35_004E6A70(); virtual int s36_004E6A70(); virtual int s37_004E6A70(); virtual int s38_004E6A70(); virtual int s39_004E6A70(); virtual int s40_004E6A70(); virtual int s41_004E6A70(); virtual int s42_004E6A70(); virtual int s43_004E6A70(); virtual int s44_004E6A70(); virtual int s45_004E6A70(); virtual int s46_004E6A70(); virtual int s47_004E6A70(); virtual int s48_004E6A70(); virtual int s49_004E6A70(); virtual int s50_004E6A70(); virtual int s51_004E6A70(); virtual int s52_004E6A70(); virtual int s53_004E6A70(); virtual int s54_004E6A70(); virtual int s55_004E6A70(); virtual int s56_004E6A70(); virtual int s57_004E6A70(); virtual int s58_004E6A70(); virtual int s59_004E6A70(); virtual int s60_004E6A70(); virtual int s61_004E6A70(); virtual int s62_004E6A70(); virtual int s63_004E6A70(); virtual int s64_004E6A70(); virtual int s65_004E6A70(); virtual int s66_004E6A70(); virtual int s67_004E6A70(); virtual int s68_004E6A70(); virtual int s69_004E6A70(); virtual int s70_004E6A70(); virtual int s71_004E6A70(); virtual int s72_004E6A70(); virtual int s73_004E6A70(); virtual int s74_004E6A70(); virtual int s75_004E6A70(); virtual int s76_004E6A70(); virtual int s77_004E6A70(); virtual int s78_004E6A70(); virtual int s79_004E6A70(); virtual int s80_004E6A70(); virtual int s81_004E6A70(); virtual int s82_004E6A70(); virtual int s83_004E6A70(); virtual int s84_004E6A70(); virtual int s85_004E6A70(); virtual int s86_004E6A70(); virtual int s87_004E6A70(); virtual int s88_004E6A70(); virtual int s89_004E6A70(); virtual int s90_004E6A70(); virtual int s91_004E6A70(); virtual int s92_004E6A70(); virtual int s93_004E6A70(); virtual int s94_004E6A70(); virtual int s95_004E6A70(); virtual int s96_004E6A70(); virtual int s97_004E6A70(); virtual int s98_004E6A70(); virtual int s99_004E6A70(); virtual int s100_004E6A70(); virtual int s101_004E6A70(); virtual int s102_004E6A70(); virtual int s103_004E6A70(); virtual int s104_004E6A70(); virtual int s105_004E6A70(); virtual int s106_004E6A70(); virtual int s107_004E6A70(); virtual int s108_004E6A70(); virtual int s109_004E6A70(); virtual int s110_004E6A70(); virtual int s111_004E6A70(); virtual int s112_004E6A70(); virtual int s113_004E6A70(); virtual int s114_004E6A70(); virtual int s115_004E6A70(); virtual int s116_004E6A70(); virtual int s117_004E6A70(); virtual int s118_004E6A70(); virtual int s119_004E6A70(); virtual int s120_004E6A70(); virtual int s121_004E6A70(); virtual int s122_004E6A70(); virtual int s123_004E6A70(); virtual int s124_004E6A70(); virtual int s125_004E6A70(); virtual int s126_004E6A70(); virtual int s127_004E6A70(); };
struct V1_004E6A70 { virtual int s0_004E6A70(int); virtual int s1(int); virtual int s2(int); virtual int s3_004E6A70(int); virtual int s4_004E6A70(int); virtual int s5_004E6A70(int); virtual int s6_004E6A70(int); virtual int s7_004E6A70(int); virtual int s8_004E6A70(int); virtual int s9_004E6A70(int); virtual int s10_004E6A70(int); virtual int s11_004E6A70(int); virtual int s12_004E6A70(int); virtual int s13_004E6A70(int); virtual int s14_004E6A70(int); virtual int s15_004E6A70(int); virtual int s16_004E6A70(int); virtual int s17_004E6A70(int); virtual int s18_004E6A70(int); virtual int s19_004E6A70(int); virtual int s20_004E6A70(int); virtual int s21_004E6A70(int); virtual int s22_004E6A70(int); virtual int s23_004E6A70(int); virtual int s24_004E6A70(int); virtual int s25_004E6A70(int); virtual int s26_004E6A70(int); virtual int s27_004E6A70(int); virtual int s28_004E6A70(int); virtual int s29_004E6A70(int); virtual int s30_004E6A70(int); virtual int s31_004E6A70(int); virtual int s32_004E6A70(int); virtual int s33_004E6A70(int); virtual int s34_004E6A70(int); virtual int s35_004E6A70(int); virtual int s36_004E6A70(int); virtual int s37_004E6A70(int); virtual int s38_004E6A70(int); virtual int s39_004E6A70(int); virtual int s40_004E6A70(int); virtual int s41_004E6A70(int); virtual int s42_004E6A70(int); virtual int s43_004E6A70(int); virtual int s44_004E6A70(int); virtual int s45_004E6A70(int); virtual int s46_004E6A70(int); virtual int s47_004E6A70(int); virtual int s48_004E6A70(int); virtual int s49_004E6A70(int); virtual int s50_004E6A70(int); virtual int s51_004E6A70(int); virtual int s52_004E6A70(int); virtual int s53_004E6A70(int); virtual int s54_004E6A70(int); virtual int s55_004E6A70(int); virtual int s56_004E6A70(int); virtual int s57_004E6A70(int); virtual int s58_004E6A70(int); virtual int s59_004E6A70(int); virtual int s60_004E6A70(int); virtual int s61_004E6A70(int); virtual int s62_004E6A70(int); virtual int s63_004E6A70(int); virtual int s64_004E6A70(int); virtual int s65_004E6A70(int); virtual int s66_004E6A70(int); virtual int s67_004E6A70(int); virtual int s68_004E6A70(int); virtual int s69_004E6A70(int); virtual int s70_004E6A70(int); virtual int s71_004E6A70(int); virtual int s72_004E6A70(int); virtual int s73_004E6A70(int); virtual int s74_004E6A70(int); virtual int s75_004E6A70(int); virtual int s76_004E6A70(int); virtual int s77_004E6A70(int); virtual int s78_004E6A70(int); virtual int s79_004E6A70(int); virtual int s80_004E6A70(int); virtual int s81_004E6A70(int); virtual int s82_004E6A70(int); virtual int s83_004E6A70(int); virtual int s84_004E6A70(int); virtual int s85_004E6A70(int); virtual int s86_004E6A70(int); virtual int s87_004E6A70(int); virtual int s88_004E6A70(int); virtual int s89_004E6A70(int); virtual int s90_004E6A70(int); virtual int s91_004E6A70(int); virtual int s92_004E6A70(int); virtual int s93_004E6A70(int); virtual int s94_004E6A70(int); virtual int s95_004E6A70(int); virtual int s96_004E6A70(int); virtual int s97_004E6A70(int); virtual int s98_004E6A70(int); virtual int s99_004E6A70(int); virtual int s100_004E6A70(int); virtual int s101_004E6A70(int); virtual int s102_004E6A70(int); virtual int s103_004E6A70(int); virtual int s104_004E6A70(int); virtual int s105_004E6A70(int); virtual int s106_004E6A70(int); virtual int s107_004E6A70(int); virtual int s108_004E6A70(int); virtual int s109_004E6A70(int); virtual int s110_004E6A70(int); virtual int s111_004E6A70(int); virtual int s112_004E6A70(int); virtual int s113_004E6A70(int); virtual int s114_004E6A70(int); virtual int s115_004E6A70(int); virtual int s116_004E6A70(int); virtual int s117_004E6A70(int); virtual int s118_004E6A70(int); virtual int s119_004E6A70(int); virtual int s120_004E6A70(int); virtual int s121_004E6A70(int); virtual int s122_004E6A70(int); virtual int s123_004E6A70(int); virtual int s124_004E6A70(int); virtual int s125_004E6A70(int); virtual int s126_004E6A70(int); virtual int s127_004E6A70(int); };
struct V2_004E6A70 { virtual int s0_004E6A70(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004E6A70(int,int); virtual int s4_004E6A70(int,int); virtual int s5_004E6A70(int,int); virtual int s6_004E6A70(int,int); virtual int s7_004E6A70(int,int); virtual int s8_004E6A70(int,int); virtual int s9_004E6A70(int,int); virtual int s10_004E6A70(int,int); virtual int s11_004E6A70(int,int); virtual int s12_004E6A70(int,int); virtual int s13_004E6A70(int,int); virtual int s14_004E6A70(int,int); virtual int s15_004E6A70(int,int); virtual int s16_004E6A70(int,int); virtual int s17_004E6A70(int,int); virtual int s18_004E6A70(int,int); virtual int s19_004E6A70(int,int); virtual int s20_004E6A70(int,int); virtual int s21_004E6A70(int,int); virtual int s22_004E6A70(int,int); virtual int s23_004E6A70(int,int); virtual int s24_004E6A70(int,int); virtual int s25_004E6A70(int,int); virtual int s26_004E6A70(int,int); virtual int s27_004E6A70(int,int); virtual int s28_004E6A70(int,int); virtual int s29_004E6A70(int,int); virtual int s30_004E6A70(int,int); virtual int s31_004E6A70(int,int); virtual int s32_004E6A70(int,int); virtual int s33_004E6A70(int,int); virtual int s34_004E6A70(int,int); virtual int s35_004E6A70(int,int); virtual int s36_004E6A70(int,int); virtual int s37_004E6A70(int,int); virtual int s38_004E6A70(int,int); virtual int s39_004E6A70(int,int); virtual int s40_004E6A70(int,int); virtual int s41_004E6A70(int,int); virtual int s42_004E6A70(int,int); virtual int s43_004E6A70(int,int); virtual int s44_004E6A70(int,int); virtual int s45_004E6A70(int,int); virtual int s46_004E6A70(int,int); virtual int s47_004E6A70(int,int); virtual int s48_004E6A70(int,int); virtual int s49_004E6A70(int,int); virtual int s50_004E6A70(int,int); virtual int s51_004E6A70(int,int); virtual int s52_004E6A70(int,int); virtual int s53_004E6A70(int,int); virtual int s54_004E6A70(int,int); virtual int s55_004E6A70(int,int); virtual int s56_004E6A70(int,int); virtual int s57_004E6A70(int,int); virtual int s58_004E6A70(int,int); virtual int s59_004E6A70(int,int); virtual int s60_004E6A70(int,int); virtual int s61_004E6A70(int,int); virtual int s62_004E6A70(int,int); virtual int s63_004E6A70(int,int); virtual int s64_004E6A70(int,int); virtual int s65_004E6A70(int,int); virtual int s66_004E6A70(int,int); virtual int s67_004E6A70(int,int); virtual int s68_004E6A70(int,int); virtual int s69_004E6A70(int,int); virtual int s70_004E6A70(int,int); virtual int s71_004E6A70(int,int); virtual int s72_004E6A70(int,int); virtual int s73_004E6A70(int,int); virtual int s74_004E6A70(int,int); virtual int s75_004E6A70(int,int); virtual int s76_004E6A70(int,int); virtual int s77_004E6A70(int,int); virtual int s78_004E6A70(int,int); virtual int s79_004E6A70(int,int); virtual int s80_004E6A70(int,int); virtual int s81_004E6A70(int,int); virtual int s82_004E6A70(int,int); virtual int s83_004E6A70(int,int); virtual int s84_004E6A70(int,int); virtual int s85_004E6A70(int,int); virtual int s86_004E6A70(int,int); virtual int s87_004E6A70(int,int); virtual int s88_004E6A70(int,int); virtual int s89_004E6A70(int,int); virtual int s90_004E6A70(int,int); virtual int s91_004E6A70(int,int); virtual int s92_004E6A70(int,int); virtual int s93_004E6A70(int,int); virtual int s94_004E6A70(int,int); virtual int s95_004E6A70(int,int); virtual int s96_004E6A70(int,int); virtual int s97_004E6A70(int,int); virtual int s98_004E6A70(int,int); virtual int s99_004E6A70(int,int); virtual int s100_004E6A70(int,int); virtual int s101_004E6A70(int,int); virtual int s102_004E6A70(int,int); virtual int s103_004E6A70(int,int); virtual int s104_004E6A70(int,int); virtual int s105_004E6A70(int,int); virtual int s106_004E6A70(int,int); virtual int s107_004E6A70(int,int); virtual int s108_004E6A70(int,int); virtual int s109_004E6A70(int,int); virtual int s110_004E6A70(int,int); virtual int s111_004E6A70(int,int); virtual int s112_004E6A70(int,int); virtual int s113_004E6A70(int,int); virtual int s114_004E6A70(int,int); virtual int s115_004E6A70(int,int); virtual int s116_004E6A70(int,int); virtual int s117_004E6A70(int,int); virtual int s118_004E6A70(int,int); virtual int s119_004E6A70(int,int); virtual int s120_004E6A70(int,int); virtual int s121_004E6A70(int,int); virtual int s122_004E6A70(int,int); virtual int s123_004E6A70(int,int); virtual int s124_004E6A70(int,int); virtual int s125_004E6A70(int,int); virtual int s126_004E6A70(int,int); virtual int s127_004E6A70(int,int); };
struct V3_004E6A70 { virtual int s0_004E6A70(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004E6A70(int,int,int); virtual int s4_004E6A70(int,int,int); virtual int s5_004E6A70(int,int,int); virtual int s6_004E6A70(int,int,int); virtual int s7_004E6A70(int,int,int); virtual int s8_004E6A70(int,int,int); virtual int s9_004E6A70(int,int,int); virtual int s10_004E6A70(int,int,int); virtual int s11_004E6A70(int,int,int); virtual int s12_004E6A70(int,int,int); virtual int s13_004E6A70(int,int,int); virtual int s14_004E6A70(int,int,int); virtual int s15_004E6A70(int,int,int); virtual int s16_004E6A70(int,int,int); virtual int s17_004E6A70(int,int,int); virtual int s18_004E6A70(int,int,int); virtual int s19_004E6A70(int,int,int); virtual int s20_004E6A70(int,int,int); virtual int s21_004E6A70(int,int,int); virtual int s22_004E6A70(int,int,int); virtual int s23_004E6A70(int,int,int); virtual int s24_004E6A70(int,int,int); virtual int s25_004E6A70(int,int,int); virtual int s26_004E6A70(int,int,int); virtual int s27_004E6A70(int,int,int); virtual int s28_004E6A70(int,int,int); virtual int s29_004E6A70(int,int,int); virtual int s30_004E6A70(int,int,int); virtual int s31_004E6A70(int,int,int); virtual int s32_004E6A70(int,int,int); virtual int s33_004E6A70(int,int,int); virtual int s34_004E6A70(int,int,int); virtual int s35_004E6A70(int,int,int); virtual int s36_004E6A70(int,int,int); virtual int s37_004E6A70(int,int,int); virtual int s38_004E6A70(int,int,int); virtual int s39_004E6A70(int,int,int); virtual int s40_004E6A70(int,int,int); virtual int s41_004E6A70(int,int,int); virtual int s42_004E6A70(int,int,int); virtual int s43_004E6A70(int,int,int); virtual int s44_004E6A70(int,int,int); virtual int s45_004E6A70(int,int,int); virtual int s46_004E6A70(int,int,int); virtual int s47_004E6A70(int,int,int); virtual int s48_004E6A70(int,int,int); virtual int s49_004E6A70(int,int,int); virtual int s50_004E6A70(int,int,int); virtual int s51_004E6A70(int,int,int); virtual int s52_004E6A70(int,int,int); virtual int s53_004E6A70(int,int,int); virtual int s54_004E6A70(int,int,int); virtual int s55_004E6A70(int,int,int); virtual int s56_004E6A70(int,int,int); virtual int s57_004E6A70(int,int,int); virtual int s58_004E6A70(int,int,int); virtual int s59_004E6A70(int,int,int); virtual int s60_004E6A70(int,int,int); virtual int s61_004E6A70(int,int,int); virtual int s62_004E6A70(int,int,int); virtual int s63_004E6A70(int,int,int); virtual int s64_004E6A70(int,int,int); virtual int s65_004E6A70(int,int,int); virtual int s66_004E6A70(int,int,int); virtual int s67_004E6A70(int,int,int); virtual int s68_004E6A70(int,int,int); virtual int s69_004E6A70(int,int,int); virtual int s70_004E6A70(int,int,int); virtual int s71_004E6A70(int,int,int); virtual int s72_004E6A70(int,int,int); virtual int s73_004E6A70(int,int,int); virtual int s74_004E6A70(int,int,int); virtual int s75_004E6A70(int,int,int); virtual int s76_004E6A70(int,int,int); virtual int s77_004E6A70(int,int,int); virtual int s78_004E6A70(int,int,int); virtual int s79_004E6A70(int,int,int); virtual int s80_004E6A70(int,int,int); virtual int s81_004E6A70(int,int,int); virtual int s82_004E6A70(int,int,int); virtual int s83_004E6A70(int,int,int); virtual int s84_004E6A70(int,int,int); virtual int s85_004E6A70(int,int,int); virtual int s86_004E6A70(int,int,int); virtual int s87_004E6A70(int,int,int); virtual int s88_004E6A70(int,int,int); virtual int s89_004E6A70(int,int,int); virtual int s90_004E6A70(int,int,int); virtual int s91_004E6A70(int,int,int); virtual int s92_004E6A70(int,int,int); virtual int s93_004E6A70(int,int,int); virtual int s94_004E6A70(int,int,int); virtual int s95_004E6A70(int,int,int); virtual int s96_004E6A70(int,int,int); virtual int s97_004E6A70(int,int,int); virtual int s98_004E6A70(int,int,int); virtual int s99_004E6A70(int,int,int); virtual int s100_004E6A70(int,int,int); virtual int s101_004E6A70(int,int,int); virtual int s102_004E6A70(int,int,int); virtual int s103_004E6A70(int,int,int); virtual int s104_004E6A70(int,int,int); virtual int s105_004E6A70(int,int,int); virtual int s106_004E6A70(int,int,int); virtual int s107_004E6A70(int,int,int); virtual int s108_004E6A70(int,int,int); virtual int s109_004E6A70(int,int,int); virtual int s110_004E6A70(int,int,int); virtual int s111_004E6A70(int,int,int); virtual int s112_004E6A70(int,int,int); virtual int s113_004E6A70(int,int,int); virtual int s114_004E6A70(int,int,int); virtual int s115_004E6A70(int,int,int); virtual int s116_004E6A70(int,int,int); virtual int s117_004E6A70(int,int,int); virtual int s118_004E6A70(int,int,int); virtual int s119_004E6A70(int,int,int); virtual int s120_004E6A70(int,int,int); virtual int s121_004E6A70(int,int,int); virtual int s122_004E6A70(int,int,int); virtual int s123_004E6A70(int,int,int); virtual int s124_004E6A70(int,int,int); virtual int s125_004E6A70(int,int,int); virtual int s126_004E6A70(int,int,int); virtual int s127_004E6A70(int,int,int); };
struct V4_004E6A70 { virtual int s0_004E6A70(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004E6A70(int,int,int,int); virtual int s4_004E6A70(int,int,int,int); virtual int s5_004E6A70(int,int,int,int); virtual int s6_004E6A70(int,int,int,int); virtual int s7_004E6A70(int,int,int,int); virtual int s8_004E6A70(int,int,int,int); virtual int s9_004E6A70(int,int,int,int); virtual int s10_004E6A70(int,int,int,int); virtual int s11_004E6A70(int,int,int,int); virtual int s12_004E6A70(int,int,int,int); virtual int s13_004E6A70(int,int,int,int); virtual int s14_004E6A70(int,int,int,int); virtual int s15_004E6A70(int,int,int,int); virtual int s16_004E6A70(int,int,int,int); virtual int s17_004E6A70(int,int,int,int); virtual int s18_004E6A70(int,int,int,int); virtual int s19_004E6A70(int,int,int,int); virtual int s20_004E6A70(int,int,int,int); virtual int s21_004E6A70(int,int,int,int); virtual int s22_004E6A70(int,int,int,int); virtual int s23_004E6A70(int,int,int,int); virtual int s24_004E6A70(int,int,int,int); virtual int s25_004E6A70(int,int,int,int); virtual int s26_004E6A70(int,int,int,int); virtual int s27_004E6A70(int,int,int,int); virtual int s28_004E6A70(int,int,int,int); virtual int s29_004E6A70(int,int,int,int); virtual int s30_004E6A70(int,int,int,int); virtual int s31_004E6A70(int,int,int,int); virtual int s32_004E6A70(int,int,int,int); virtual int s33_004E6A70(int,int,int,int); virtual int s34_004E6A70(int,int,int,int); virtual int s35_004E6A70(int,int,int,int); virtual int s36_004E6A70(int,int,int,int); virtual int s37_004E6A70(int,int,int,int); virtual int s38_004E6A70(int,int,int,int); virtual int s39_004E6A70(int,int,int,int); virtual int s40_004E6A70(int,int,int,int); virtual int s41_004E6A70(int,int,int,int); virtual int s42_004E6A70(int,int,int,int); virtual int s43_004E6A70(int,int,int,int); virtual int s44_004E6A70(int,int,int,int); virtual int s45_004E6A70(int,int,int,int); virtual int s46_004E6A70(int,int,int,int); virtual int s47_004E6A70(int,int,int,int); virtual int s48_004E6A70(int,int,int,int); virtual int s49_004E6A70(int,int,int,int); virtual int s50_004E6A70(int,int,int,int); virtual int s51_004E6A70(int,int,int,int); virtual int s52_004E6A70(int,int,int,int); virtual int s53_004E6A70(int,int,int,int); virtual int s54_004E6A70(int,int,int,int); virtual int s55_004E6A70(int,int,int,int); virtual int s56_004E6A70(int,int,int,int); virtual int s57_004E6A70(int,int,int,int); virtual int s58_004E6A70(int,int,int,int); virtual int s59_004E6A70(int,int,int,int); virtual int s60_004E6A70(int,int,int,int); virtual int s61_004E6A70(int,int,int,int); virtual int s62_004E6A70(int,int,int,int); virtual int s63_004E6A70(int,int,int,int); virtual int s64_004E6A70(int,int,int,int); virtual int s65_004E6A70(int,int,int,int); virtual int s66_004E6A70(int,int,int,int); virtual int s67_004E6A70(int,int,int,int); virtual int s68_004E6A70(int,int,int,int); virtual int s69_004E6A70(int,int,int,int); virtual int s70_004E6A70(int,int,int,int); virtual int s71_004E6A70(int,int,int,int); virtual int s72_004E6A70(int,int,int,int); virtual int s73_004E6A70(int,int,int,int); virtual int s74_004E6A70(int,int,int,int); virtual int s75_004E6A70(int,int,int,int); virtual int s76_004E6A70(int,int,int,int); virtual int s77_004E6A70(int,int,int,int); virtual int s78_004E6A70(int,int,int,int); virtual int s79_004E6A70(int,int,int,int); virtual int s80_004E6A70(int,int,int,int); virtual int s81_004E6A70(int,int,int,int); virtual int s82_004E6A70(int,int,int,int); virtual int s83_004E6A70(int,int,int,int); virtual int s84_004E6A70(int,int,int,int); virtual int s85_004E6A70(int,int,int,int); virtual int s86_004E6A70(int,int,int,int); virtual int s87_004E6A70(int,int,int,int); virtual int s88_004E6A70(int,int,int,int); virtual int s89_004E6A70(int,int,int,int); virtual int s90_004E6A70(int,int,int,int); virtual int s91_004E6A70(int,int,int,int); virtual int s92_004E6A70(int,int,int,int); virtual int s93_004E6A70(int,int,int,int); virtual int s94_004E6A70(int,int,int,int); virtual int s95_004E6A70(int,int,int,int); virtual int s96_004E6A70(int,int,int,int); virtual int s97_004E6A70(int,int,int,int); virtual int s98_004E6A70(int,int,int,int); virtual int s99_004E6A70(int,int,int,int); virtual int s100_004E6A70(int,int,int,int); virtual int s101_004E6A70(int,int,int,int); virtual int s102_004E6A70(int,int,int,int); virtual int s103_004E6A70(int,int,int,int); virtual int s104_004E6A70(int,int,int,int); virtual int s105_004E6A70(int,int,int,int); virtual int s106_004E6A70(int,int,int,int); virtual int s107_004E6A70(int,int,int,int); virtual int s108_004E6A70(int,int,int,int); virtual int s109_004E6A70(int,int,int,int); virtual int s110_004E6A70(int,int,int,int); virtual int s111_004E6A70(int,int,int,int); virtual int s112_004E6A70(int,int,int,int); virtual int s113_004E6A70(int,int,int,int); virtual int s114_004E6A70(int,int,int,int); virtual int s115_004E6A70(int,int,int,int); virtual int s116_004E6A70(int,int,int,int); virtual int s117_004E6A70(int,int,int,int); virtual int s118_004E6A70(int,int,int,int); virtual int s119_004E6A70(int,int,int,int); virtual int s120_004E6A70(int,int,int,int); virtual int s121_004E6A70(int,int,int,int); virtual int s122_004E6A70(int,int,int,int); virtual int s123_004E6A70(int,int,int,int); virtual int s124_004E6A70(int,int,int,int); virtual int s125_004E6A70(int,int,int,int); virtual int s126_004E6A70(int,int,int,int); virtual int s127_004E6A70(int,int,int,int); };
struct V5_004E6A70 { virtual int s0_004E6A70(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004E6A70(int,int,int,int,int); virtual int s4_004E6A70(int,int,int,int,int); virtual int s5_004E6A70(int,int,int,int,int); virtual int s6_004E6A70(int,int,int,int,int); virtual int s7_004E6A70(int,int,int,int,int); virtual int s8_004E6A70(int,int,int,int,int); virtual int s9_004E6A70(int,int,int,int,int); virtual int s10_004E6A70(int,int,int,int,int); virtual int s11_004E6A70(int,int,int,int,int); virtual int s12_004E6A70(int,int,int,int,int); virtual int s13_004E6A70(int,int,int,int,int); virtual int s14_004E6A70(int,int,int,int,int); virtual int s15_004E6A70(int,int,int,int,int); virtual int s16_004E6A70(int,int,int,int,int); virtual int s17_004E6A70(int,int,int,int,int); virtual int s18_004E6A70(int,int,int,int,int); virtual int s19_004E6A70(int,int,int,int,int); virtual int s20_004E6A70(int,int,int,int,int); virtual int s21_004E6A70(int,int,int,int,int); virtual int s22_004E6A70(int,int,int,int,int); virtual int s23_004E6A70(int,int,int,int,int); virtual int s24_004E6A70(int,int,int,int,int); virtual int s25_004E6A70(int,int,int,int,int); virtual int s26_004E6A70(int,int,int,int,int); virtual int s27_004E6A70(int,int,int,int,int); virtual int s28_004E6A70(int,int,int,int,int); virtual int s29_004E6A70(int,int,int,int,int); virtual int s30_004E6A70(int,int,int,int,int); virtual int s31_004E6A70(int,int,int,int,int); virtual int s32_004E6A70(int,int,int,int,int); virtual int s33_004E6A70(int,int,int,int,int); virtual int s34_004E6A70(int,int,int,int,int); virtual int s35_004E6A70(int,int,int,int,int); virtual int s36_004E6A70(int,int,int,int,int); virtual int s37_004E6A70(int,int,int,int,int); virtual int s38_004E6A70(int,int,int,int,int); virtual int s39_004E6A70(int,int,int,int,int); virtual int s40_004E6A70(int,int,int,int,int); virtual int s41_004E6A70(int,int,int,int,int); virtual int s42_004E6A70(int,int,int,int,int); virtual int s43_004E6A70(int,int,int,int,int); virtual int s44_004E6A70(int,int,int,int,int); virtual int s45_004E6A70(int,int,int,int,int); virtual int s46_004E6A70(int,int,int,int,int); virtual int s47_004E6A70(int,int,int,int,int); virtual int s48_004E6A70(int,int,int,int,int); virtual int s49_004E6A70(int,int,int,int,int); virtual int s50_004E6A70(int,int,int,int,int); virtual int s51_004E6A70(int,int,int,int,int); virtual int s52_004E6A70(int,int,int,int,int); virtual int s53_004E6A70(int,int,int,int,int); virtual int s54_004E6A70(int,int,int,int,int); virtual int s55_004E6A70(int,int,int,int,int); virtual int s56_004E6A70(int,int,int,int,int); virtual int s57_004E6A70(int,int,int,int,int); virtual int s58_004E6A70(int,int,int,int,int); virtual int s59_004E6A70(int,int,int,int,int); virtual int s60_004E6A70(int,int,int,int,int); virtual int s61_004E6A70(int,int,int,int,int); virtual int s62_004E6A70(int,int,int,int,int); virtual int s63_004E6A70(int,int,int,int,int); virtual int s64_004E6A70(int,int,int,int,int); virtual int s65_004E6A70(int,int,int,int,int); virtual int s66_004E6A70(int,int,int,int,int); virtual int s67_004E6A70(int,int,int,int,int); virtual int s68_004E6A70(int,int,int,int,int); virtual int s69_004E6A70(int,int,int,int,int); virtual int s70_004E6A70(int,int,int,int,int); virtual int s71_004E6A70(int,int,int,int,int); virtual int s72_004E6A70(int,int,int,int,int); virtual int s73_004E6A70(int,int,int,int,int); virtual int s74_004E6A70(int,int,int,int,int); virtual int s75_004E6A70(int,int,int,int,int); virtual int s76_004E6A70(int,int,int,int,int); virtual int s77_004E6A70(int,int,int,int,int); virtual int s78_004E6A70(int,int,int,int,int); virtual int s79_004E6A70(int,int,int,int,int); virtual int s80_004E6A70(int,int,int,int,int); virtual int s81_004E6A70(int,int,int,int,int); virtual int s82_004E6A70(int,int,int,int,int); virtual int s83_004E6A70(int,int,int,int,int); virtual int s84_004E6A70(int,int,int,int,int); virtual int s85_004E6A70(int,int,int,int,int); virtual int s86_004E6A70(int,int,int,int,int); virtual int s87_004E6A70(int,int,int,int,int); virtual int s88_004E6A70(int,int,int,int,int); virtual int s89_004E6A70(int,int,int,int,int); virtual int s90_004E6A70(int,int,int,int,int); virtual int s91_004E6A70(int,int,int,int,int); virtual int s92_004E6A70(int,int,int,int,int); virtual int s93_004E6A70(int,int,int,int,int); virtual int s94_004E6A70(int,int,int,int,int); virtual int s95_004E6A70(int,int,int,int,int); virtual int s96_004E6A70(int,int,int,int,int); virtual int s97_004E6A70(int,int,int,int,int); virtual int s98_004E6A70(int,int,int,int,int); virtual int s99_004E6A70(int,int,int,int,int); virtual int s100_004E6A70(int,int,int,int,int); virtual int s101_004E6A70(int,int,int,int,int); virtual int s102_004E6A70(int,int,int,int,int); virtual int s103_004E6A70(int,int,int,int,int); virtual int s104_004E6A70(int,int,int,int,int); virtual int s105_004E6A70(int,int,int,int,int); virtual int s106_004E6A70(int,int,int,int,int); virtual int s107_004E6A70(int,int,int,int,int); virtual int s108_004E6A70(int,int,int,int,int); virtual int s109_004E6A70(int,int,int,int,int); virtual int s110_004E6A70(int,int,int,int,int); virtual int s111_004E6A70(int,int,int,int,int); virtual int s112_004E6A70(int,int,int,int,int); virtual int s113_004E6A70(int,int,int,int,int); virtual int s114_004E6A70(int,int,int,int,int); virtual int s115_004E6A70(int,int,int,int,int); virtual int s116_004E6A70(int,int,int,int,int); virtual int s117_004E6A70(int,int,int,int,int); virtual int s118_004E6A70(int,int,int,int,int); virtual int s119_004E6A70(int,int,int,int,int); virtual int s120_004E6A70(int,int,int,int,int); virtual int s121_004E6A70(int,int,int,int,int); virtual int s122_004E6A70(int,int,int,int,int); virtual int s123_004E6A70(int,int,int,int,int); virtual int s124_004E6A70(int,int,int,int,int); virtual int s125_004E6A70(int,int,int,int,int); virtual int s126_004E6A70(int,int,int,int,int); virtual int s127_004E6A70(int,int,int,int,int); };
#define VC0(o,n) ((V0_004E6A70*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004E6A70*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004E6A70*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004E6A70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004E6A70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004E6A70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

//@@block 004E6A70
void* __cdecl FUN_009eeb70_004E6A70(void*,const void*,unsigned);
struct Item_004E6A70 { virtual void f0_004E6A70(); virtual void AddRef(); virtual void Release(); };
struct List_004E6A70 {
    Item_004E6A70** start; Item_004E6A70** finish; Item_004E6A70** eos; W_prmw_004E6A70<unsigned> count; int p[3];
    __forceinline Item_004E6A70** copy(Item_004E6A70** f, Item_004E6A70** l, Item_004E6A70** d) {
        unsigned n;
        if (f == l) return d;
        n = (char*)l - (char*)f;
        return (Item_004E6A70**)((char*)FUN_009eeb70_004E6A70(d, f, n) + n);
    }
    __forceinline void erase(Item_004E6A70** first, Item_004E6A70** last) { finish = copy(last, finish, first); }
    __forceinline void removeAll() {
        int n = finish - start;
        while (n != 0) {
            Item_004E6A70* it = start[n - 1];
            n--;
            if (it != 0) it->AddRef();
            it->Release();
            start[n] = 0;
            it->Release();
        }
        count = 0;
        erase(start, finish);
    }
};
struct Layer_004E6A70 {
    char pad_u1[0x214];
    List_004E6A70 a, b, c;
    void RemoveAll();
};
#pragma code_seg(".text$004E6A70")
void Layer_004E6A70::RemoveAll()
{
    List_004E6A70 c_1 = a;
    a.removeAll();
    b.removeAll();
    c.removeAll();
}
#pragma code_seg()
