//@@block 00489E10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfigurationManager_00a8ec30_VT_00489E10 {        // vtable 00a8ec30, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00489E10(int, int);   // +0x0
    virtual int slot1_00489E10();   // +0x4
    virtual int slot2_00489E10();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4LotConfigurationManager_00a8ec58_VT_00489E10 {        // vtable 00a8ec58, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_00489E10(int);   // +0x14
    virtual int AddLotConfiguration_6_00489E10(int, int);   // +0x18
    virtual int RemoveLotConfiguration_00489E10(int);   // +0x1c
    virtual int GetLotConfiguration_00489E10(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_00489E10(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_00489E10(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_00489E10(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_00489E10(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_00489E10(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_00489E10(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_00489E10(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_00489E10(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_00489E10(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_00489E10(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_00489E10(int);   // +0x4c
    virtual int GetLotConfigurationMap_00489E10();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet_00489E10();   // +0x54
    virtual int CreateGenericLotConfiguration_00489E10(int, int);   // +0x58
    virtual int FixLotConfiguration_00489E10(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_00489E10(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_00489E10(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_00489E10(int, int);   // +0x68
    virtual int GetObjectIDArray_00489E10(int, int);   // +0x6c
    virtual int slot28_00489E10(int);   // +0x70
};
struct cISC4LotConfigurationManager_VT_00489E10 {        // interface of cSC4LotConfigurationManager, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void____00489E10(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddLotConfiguration_key_const___00489E10(int);   // +0x14
    virtual int AddLotConfiguration_cfg__bool_add__00489E10(int, int);   // +0x18
    virtual int RemoveLotConfiguration_id__00489E10(int);   // +0x1c
    virtual int GetLotConfiguration_id__00489E10(int);   // +0x20
    virtual int GetLotConfigurationsByFilter_set___filter__00489E10(int, int);   // +0x24
    virtual int GetLotConfigurationsByFamily_set___family__00489E10(int, int);   // +0x28
    virtual int GetLotConfigurationsBySize_set___x__z__00489E10(int, int, int);   // +0x2c
    virtual int ClearLotConfigurationSet_set___00489E10(int);   // +0x30
    virtual int GetLotConfigurationIDsByFilter_set___filter__00489E10(int, int);   // +0x34
    virtual int GetLotConfigurationIDsByFamily_set___family__00489E10(int, int);   // +0x38
    virtual int GetLotConfigurationIDsBySize_set___x__z__00489E10(int, int, int);   // +0x3c
    virtual int LotConfigurationHasBuildingFamily_cfg__family__obj____00489E10(int, int, int);   // +0x40
    virtual int LotConfigurationHasBuildingType_cfg__type__obj____00489E10(int, int, int);   // +0x44
    virtual int RegisterLotConfigurationFilter_filter__00489E10(int);   // +0x48
    virtual int UnregisterLotConfigurationFilter_filter__00489E10(int);   // +0x4c
    virtual int GetLotConfigurationMap___00489E10();   // +0x50
    virtual int GetLotConfigurationFamilyIDSet___00489E10();   // +0x54
    virtual int CreateGenericLotConfiguration_cfg____buildingType__00489E10(int, int);   // +0x58
    virtual int FixLotConfiguration_cfg__00489E10(int);   // +0x5c
    virtual int GetMaxFootprintForBuildingFamilies_vec_const___rect___00489E10(int, int);   // +0x60
    virtual int GetMaxFootprintForFloraFamilies_vec_const___rect___00489E10(int, int);   // +0x64
    virtual int GetMaxFootprintForPropFamilies_vec_const___rect___00489E10(int, int);   // +0x68
    virtual int GetObjectIDArray_obj__vec___00489E10(int, int);   // +0x6c
    virtual int slot28_00489E10(int);   // +0x70
};
// ---- end generated types ----
typedef unsigned unsigned uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00489E10; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00489E10;
undefined4 __fastcall LotConfigurationHasBuildingType_00489B40_00489E10(int arg1, int _edx, int *arg2, int arg3, int *arg4);
unsigned char  FUN_00489c90_00489E10(int arg1, int arg2, undefined4 arg3);
void __fastcall FUN_00489cf0_00489E10(int arg1, int _edx, int *arg2);
int FUN_00489d70_00489E10(...);
void __fastcall FUN_00489e10_00489E10(int arg1, int _edx, int *arg2, float *arg3);
int GetMaxFootprintForPropFamilies_00489F50_00489E10(...);
void __fastcall FUN_0048a080_00489E10(int arg1);
int FUN_0048a100_00489E10(...);
void __fastcall FUN_0048a170_00489E10(int arg1, int _edx, int arg2, int arg3);
int FUN_0048a1b0_00489E10(...);
int RemoveLotConfiguration_0048A2D0_00489E10(...);
undefined4  GetLotConfiguration_0048A320_00489E10(uint arg1);
void  ClearLotConfigurationSet_0048A370_00489E10();
int FUN_0048a460_00489E10(...);
int FUN_0048a4b0_00489E10(...);
int FUN_0048a520_00489E10(...);
int FUN_0048a5e0_00489E10(...);
void  FUN_0048a660_00489E10(undefined4 arg1);
int FUN_0048a690_00489E10(...);
int  FUN_0048a7e0_00489E10(int *arg1, undefined4 arg2);
int  FUN_0048a8b0_00489E10(int arg1, int arg2, int arg3);
int  FUN_0048a9a0_00489E10(int arg1, int *arg2);
int  FUN_0048aa80_00489E10(int arg1, undefined4 arg2);
int  FUN_0048ab50_00489E10(int arg1, int arg2, int arg3);
int FUN_0048ac40_00489E10(...);
int FUN_0048acf0_00489E10(...);
int FUN_0048b1a0_00489E10(...);
int GetMaxFootprintForFloraFamilies_0048B860_00489E10(...);
int FUN_0048ba10_00489E10(...);
undefined4  FUN_0048bc50_00489E10(int *arg1);
int FUN_0048c060_00489E10(...);
int FUN_0048c100_00489E10(...);
int FUN_0048c1c0_00489E10(...);
int FUN_0048c1e0_00489E10(...);
int FUN_0048c220_00489E10(...);
int FUN_0048c290_00489E10(...);
undefined4  FUN_0048c300_00489E10(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
undefined4  FUN_0048c8f0_00489E10(int *arg1);
int __fastcall FUN_0048c920_00489E10(int *arg1);
int FUN_0048c940_00489E10(...);
int FUN_00414040_00489E10(...);
int FUN_00448250_00489E10(...);
int FUN_004696c0_00489E10(...);
int FUN_0047b810_00489E10(...);
int FUN_00489790_00489E10(...);
int Shutdown_004897F0_00489E10(...);
int FUN_004899b0_00489E10(...);
int FUN_004899f0_00489E10(...);
int FUN_0048a540_00489E10(...);
int FUN_0048ad40_00489E10(...);
int FUN_0048c6d0_00489E10(...);
int FUN_00497120_00489E10(...);
int FUN_00497520_00489E10(...);
int FUN_004b0390_00489E10(...);
int FUN_004b03e0_00489E10(...);
int FUN_004f0940_00489E10(...);
int FUN_004fb6c0_00489E10(...);
int FUN_0051ca60_00489E10(...);
int FUN_0053dcf0_00489E10(...);
int FUN_005e04a0_00489E10(...);
int FUN_005e55e0_00489E10(...);
int FUN_005e5620_00489E10(...);
int FUN_005ea080_00489E10(...);
int FUN_00611840_00489E10(...);
int FUN_00611d00_00489E10(...);
int FUN_00624dd0_00489E10(...);
int FUN_0072ba50_00489E10(...);
int FUN_007ebd30_00489E10(...);
int FUN_00829bc0_00489E10(...);
int FUN_008eba60_00489E10(...);
int FUN_0090cf54_00489E10(...);
int FUN_0090cf63_00489E10(...);
int FUN_0090d990_00489E10(...);
int FUN_0090da1e_00489E10(...);
int FUN_009457c6_00489E10(...);
extern undefined DAT_00b216c8_00489E10;
extern undefined DAT_00b216cc_00489E10;
extern undefined DAT_00b216d0_00489E10;
extern undefined DAT_00b216d8_00489E10;
extern undefined DAT_00b216ec_00489E10;
extern undefined DAT_00b43ca8_00489E10;
extern undefined DAT_00b43ccc_00489E10;
extern undefined DAT_00b43d10_00489E10;
extern undefined DAT_00b43d68_00489E10;
extern undefined DAT_00b43d80_00489E10;
extern undefined PTR_FUN_00a8ec30_00489E10;
extern undefined PTR_FUN_00a8ec48_00489E10;
extern undefined PTR_FUN_00a8ec58_00489E10;
extern undefined PTR_FUN_00a8ece0_00489E10;
extern undefined PTR_FUN_00a8ecf0_00489E10;
extern undefined PTR_FUN_00a8ed08_00489E10;
extern undefined PTR_FUN_00a8ed24_00489E10;
extern undefined PTR_FUN_00a8ed34_00489E10;
extern undefined PTR_PTR_00a80784_00489E10;
extern undefined PTR_PTR_00a81174_00489E10;


struct V0_00489E10 { virtual int s0_00489E10(); virtual int s1(); virtual int s2(); virtual int s3_00489E10(); virtual int s4_00489E10(); virtual int s5_00489E10(); virtual int s6_00489E10(); virtual int s7_00489E10(); virtual int s8_00489E10(); virtual int s9_00489E10(); virtual int s10_00489E10(); virtual int s11_00489E10(); virtual int s12_00489E10(); virtual int s13_00489E10(); virtual int s14_00489E10(); virtual int s15_00489E10(); virtual int s16_00489E10(); virtual int s17_00489E10(); virtual int s18_00489E10(); virtual int s19_00489E10(); virtual int s20_00489E10(); virtual int s21_00489E10(); virtual int s22_00489E10(); virtual int s23_00489E10(); virtual int s24_00489E10(); virtual int s25_00489E10(); virtual int s26_00489E10(); virtual int s27_00489E10(); virtual int s28_00489E10(); virtual int s29_00489E10(); virtual int s30_00489E10(); virtual int s31_00489E10(); virtual int s32_00489E10(); virtual int s33_00489E10(); virtual int s34_00489E10(); virtual int s35_00489E10(); virtual int s36_00489E10(); virtual int s37_00489E10(); virtual int s38_00489E10(); virtual int s39_00489E10(); virtual int s40_00489E10(); virtual int s41_00489E10(); virtual int s42_00489E10(); virtual int s43_00489E10(); virtual int s44_00489E10(); virtual int s45_00489E10(); virtual int s46_00489E10(); virtual int s47_00489E10(); virtual int s48_00489E10(); virtual int s49_00489E10(); virtual int s50_00489E10(); virtual int s51_00489E10(); virtual int s52_00489E10(); virtual int s53_00489E10(); virtual int s54_00489E10(); virtual int s55_00489E10(); virtual int s56_00489E10(); virtual int s57_00489E10(); virtual int s58_00489E10(); virtual int s59_00489E10(); virtual int s60_00489E10(); virtual int s61_00489E10(); virtual int s62_00489E10(); virtual int s63_00489E10(); virtual int s64_00489E10(); virtual int s65_00489E10(); virtual int s66_00489E10(); virtual int s67_00489E10(); virtual int s68_00489E10(); virtual int s69_00489E10(); virtual int s70_00489E10(); virtual int s71_00489E10(); virtual int s72_00489E10(); virtual int s73_00489E10(); virtual int s74_00489E10(); virtual int s75_00489E10(); virtual int s76_00489E10(); virtual int s77_00489E10(); virtual int s78_00489E10(); virtual int s79_00489E10(); virtual int s80_00489E10(); virtual int s81_00489E10(); virtual int s82_00489E10(); virtual int s83_00489E10(); virtual int s84_00489E10(); virtual int s85_00489E10(); virtual int s86_00489E10(); virtual int s87_00489E10(); virtual int s88_00489E10(); virtual int s89_00489E10(); virtual int s90_00489E10(); virtual int s91_00489E10(); virtual int s92_00489E10(); virtual int s93_00489E10(); virtual int s94_00489E10(); virtual int s95_00489E10(); virtual int s96_00489E10(); virtual int s97_00489E10(); virtual int s98_00489E10(); virtual int s99_00489E10(); virtual int s100_00489E10(); virtual int s101_00489E10(); virtual int s102_00489E10(); virtual int s103_00489E10(); virtual int s104_00489E10(); virtual int s105_00489E10(); virtual int s106_00489E10(); virtual int s107_00489E10(); virtual int s108_00489E10(); virtual int s109_00489E10(); virtual int s110_00489E10(); virtual int s111_00489E10(); virtual int s112_00489E10(); virtual int s113_00489E10(); virtual int s114_00489E10(); virtual int s115_00489E10(); virtual int s116_00489E10(); virtual int s117_00489E10(); virtual int s118_00489E10(); virtual int s119_00489E10(); virtual int s120_00489E10(); virtual int s121_00489E10(); virtual int s122_00489E10(); virtual int s123_00489E10(); virtual int s124_00489E10(); virtual int s125_00489E10(); virtual int s126_00489E10(); virtual int s127_00489E10(); };
struct V1_00489E10 { virtual int s0_00489E10(int); virtual int s1(int); virtual int s2(int); virtual int s3_00489E10(int); virtual int s4_00489E10(int); virtual int s5_00489E10(int); virtual int s6_00489E10(int); virtual int s7_00489E10(int); virtual int s8_00489E10(int); virtual int s9_00489E10(int); virtual int s10_00489E10(int); virtual int s11_00489E10(int); virtual int s12_00489E10(int); virtual int s13_00489E10(int); virtual int s14_00489E10(int); virtual int s15_00489E10(int); virtual int s16_00489E10(int); virtual int s17_00489E10(int); virtual int s18_00489E10(int); virtual int s19_00489E10(int); virtual int s20_00489E10(int); virtual int s21_00489E10(int); virtual int s22_00489E10(int); virtual int s23_00489E10(int); virtual int s24_00489E10(int); virtual int s25_00489E10(int); virtual int s26_00489E10(int); virtual int s27_00489E10(int); virtual int s28_00489E10(int); virtual int s29_00489E10(int); virtual int s30_00489E10(int); virtual int s31_00489E10(int); virtual int s32_00489E10(int); virtual int s33_00489E10(int); virtual int s34_00489E10(int); virtual int s35_00489E10(int); virtual int s36_00489E10(int); virtual int s37_00489E10(int); virtual int s38_00489E10(int); virtual int s39_00489E10(int); virtual int s40_00489E10(int); virtual int s41_00489E10(int); virtual int s42_00489E10(int); virtual int s43_00489E10(int); virtual int s44_00489E10(int); virtual int s45_00489E10(int); virtual int s46_00489E10(int); virtual int s47_00489E10(int); virtual int s48_00489E10(int); virtual int s49_00489E10(int); virtual int s50_00489E10(int); virtual int s51_00489E10(int); virtual int s52_00489E10(int); virtual int s53_00489E10(int); virtual int s54_00489E10(int); virtual int s55_00489E10(int); virtual int s56_00489E10(int); virtual int s57_00489E10(int); virtual int s58_00489E10(int); virtual int s59_00489E10(int); virtual int s60_00489E10(int); virtual int s61_00489E10(int); virtual int s62_00489E10(int); virtual int s63_00489E10(int); virtual int s64_00489E10(int); virtual int s65_00489E10(int); virtual int s66_00489E10(int); virtual int s67_00489E10(int); virtual int s68_00489E10(int); virtual int s69_00489E10(int); virtual int s70_00489E10(int); virtual int s71_00489E10(int); virtual int s72_00489E10(int); virtual int s73_00489E10(int); virtual int s74_00489E10(int); virtual int s75_00489E10(int); virtual int s76_00489E10(int); virtual int s77_00489E10(int); virtual int s78_00489E10(int); virtual int s79_00489E10(int); virtual int s80_00489E10(int); virtual int s81_00489E10(int); virtual int s82_00489E10(int); virtual int s83_00489E10(int); virtual int s84_00489E10(int); virtual int s85_00489E10(int); virtual int s86_00489E10(int); virtual int s87_00489E10(int); virtual int s88_00489E10(int); virtual int s89_00489E10(int); virtual int s90_00489E10(int); virtual int s91_00489E10(int); virtual int s92_00489E10(int); virtual int s93_00489E10(int); virtual int s94_00489E10(int); virtual int s95_00489E10(int); virtual int s96_00489E10(int); virtual int s97_00489E10(int); virtual int s98_00489E10(int); virtual int s99_00489E10(int); virtual int s100_00489E10(int); virtual int s101_00489E10(int); virtual int s102_00489E10(int); virtual int s103_00489E10(int); virtual int s104_00489E10(int); virtual int s105_00489E10(int); virtual int s106_00489E10(int); virtual int s107_00489E10(int); virtual int s108_00489E10(int); virtual int s109_00489E10(int); virtual int s110_00489E10(int); virtual int s111_00489E10(int); virtual int s112_00489E10(int); virtual int s113_00489E10(int); virtual int s114_00489E10(int); virtual int s115_00489E10(int); virtual int s116_00489E10(int); virtual int s117_00489E10(int); virtual int s118_00489E10(int); virtual int s119_00489E10(int); virtual int s120_00489E10(int); virtual int s121_00489E10(int); virtual int s122_00489E10(int); virtual int s123_00489E10(int); virtual int s124_00489E10(int); virtual int s125_00489E10(int); virtual int s126_00489E10(int); virtual int s127_00489E10(int); };
struct V2_00489E10 { virtual int s0_00489E10(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00489E10(int,int); virtual int s4_00489E10(int,int); virtual int s5_00489E10(int,int); virtual int s6_00489E10(int,int); virtual int s7_00489E10(int,int); virtual int s8_00489E10(int,int); virtual int s9_00489E10(int,int); virtual int s10_00489E10(int,int); virtual int s11_00489E10(int,int); virtual int s12_00489E10(int,int); virtual int s13_00489E10(int,int); virtual int s14_00489E10(int,int); virtual int s15_00489E10(int,int); virtual int s16_00489E10(int,int); virtual int s17_00489E10(int,int); virtual int s18_00489E10(int,int); virtual int s19_00489E10(int,int); virtual int s20_00489E10(int,int); virtual int s21_00489E10(int,int); virtual int s22_00489E10(int,int); virtual int s23_00489E10(int,int); virtual int s24_00489E10(int,int); virtual int s25_00489E10(int,int); virtual int s26_00489E10(int,int); virtual int s27_00489E10(int,int); virtual int s28_00489E10(int,int); virtual int s29_00489E10(int,int); virtual int s30_00489E10(int,int); virtual int s31_00489E10(int,int); virtual int s32_00489E10(int,int); virtual int s33_00489E10(int,int); virtual int s34_00489E10(int,int); virtual int s35_00489E10(int,int); virtual int s36_00489E10(int,int); virtual int s37_00489E10(int,int); virtual int s38_00489E10(int,int); virtual int s39_00489E10(int,int); virtual int s40_00489E10(int,int); virtual int s41_00489E10(int,int); virtual int s42_00489E10(int,int); virtual int s43_00489E10(int,int); virtual int s44_00489E10(int,int); virtual int s45_00489E10(int,int); virtual int s46_00489E10(int,int); virtual int s47_00489E10(int,int); virtual int s48_00489E10(int,int); virtual int s49_00489E10(int,int); virtual int s50_00489E10(int,int); virtual int s51_00489E10(int,int); virtual int s52_00489E10(int,int); virtual int s53_00489E10(int,int); virtual int s54_00489E10(int,int); virtual int s55_00489E10(int,int); virtual int s56_00489E10(int,int); virtual int s57_00489E10(int,int); virtual int s58_00489E10(int,int); virtual int s59_00489E10(int,int); virtual int s60_00489E10(int,int); virtual int s61_00489E10(int,int); virtual int s62_00489E10(int,int); virtual int s63_00489E10(int,int); virtual int s64_00489E10(int,int); virtual int s65_00489E10(int,int); virtual int s66_00489E10(int,int); virtual int s67_00489E10(int,int); virtual int s68_00489E10(int,int); virtual int s69_00489E10(int,int); virtual int s70_00489E10(int,int); virtual int s71_00489E10(int,int); virtual int s72_00489E10(int,int); virtual int s73_00489E10(int,int); virtual int s74_00489E10(int,int); virtual int s75_00489E10(int,int); virtual int s76_00489E10(int,int); virtual int s77_00489E10(int,int); virtual int s78_00489E10(int,int); virtual int s79_00489E10(int,int); virtual int s80_00489E10(int,int); virtual int s81_00489E10(int,int); virtual int s82_00489E10(int,int); virtual int s83_00489E10(int,int); virtual int s84_00489E10(int,int); virtual int s85_00489E10(int,int); virtual int s86_00489E10(int,int); virtual int s87_00489E10(int,int); virtual int s88_00489E10(int,int); virtual int s89_00489E10(int,int); virtual int s90_00489E10(int,int); virtual int s91_00489E10(int,int); virtual int s92_00489E10(int,int); virtual int s93_00489E10(int,int); virtual int s94_00489E10(int,int); virtual int s95_00489E10(int,int); virtual int s96_00489E10(int,int); virtual int s97_00489E10(int,int); virtual int s98_00489E10(int,int); virtual int s99_00489E10(int,int); virtual int s100_00489E10(int,int); virtual int s101_00489E10(int,int); virtual int s102_00489E10(int,int); virtual int s103_00489E10(int,int); virtual int s104_00489E10(int,int); virtual int s105_00489E10(int,int); virtual int s106_00489E10(int,int); virtual int s107_00489E10(int,int); virtual int s108_00489E10(int,int); virtual int s109_00489E10(int,int); virtual int s110_00489E10(int,int); virtual int s111_00489E10(int,int); virtual int s112_00489E10(int,int); virtual int s113_00489E10(int,int); virtual int s114_00489E10(int,int); virtual int s115_00489E10(int,int); virtual int s116_00489E10(int,int); virtual int s117_00489E10(int,int); virtual int s118_00489E10(int,int); virtual int s119_00489E10(int,int); virtual int s120_00489E10(int,int); virtual int s121_00489E10(int,int); virtual int s122_00489E10(int,int); virtual int s123_00489E10(int,int); virtual int s124_00489E10(int,int); virtual int s125_00489E10(int,int); virtual int s126_00489E10(int,int); virtual int s127_00489E10(int,int); };
struct V3_00489E10 { virtual int s0_00489E10(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00489E10(int,int,int); virtual int s4_00489E10(int,int,int); virtual int s5_00489E10(int,int,int); virtual int s6_00489E10(int,int,int); virtual int s7_00489E10(int,int,int); virtual int s8_00489E10(int,int,int); virtual int s9_00489E10(int,int,int); virtual int s10_00489E10(int,int,int); virtual int s11_00489E10(int,int,int); virtual int s12_00489E10(int,int,int); virtual int s13_00489E10(int,int,int); virtual int s14_00489E10(int,int,int); virtual int s15_00489E10(int,int,int); virtual int s16_00489E10(int,int,int); virtual int s17_00489E10(int,int,int); virtual int s18_00489E10(int,int,int); virtual int s19_00489E10(int,int,int); virtual int s20_00489E10(int,int,int); virtual int s21_00489E10(int,int,int); virtual int s22_00489E10(int,int,int); virtual int s23_00489E10(int,int,int); virtual int s24_00489E10(int,int,int); virtual int s25_00489E10(int,int,int); virtual int s26_00489E10(int,int,int); virtual int s27_00489E10(int,int,int); virtual int s28_00489E10(int,int,int); virtual int s29_00489E10(int,int,int); virtual int s30_00489E10(int,int,int); virtual int s31_00489E10(int,int,int); virtual int s32_00489E10(int,int,int); virtual int s33_00489E10(int,int,int); virtual int s34_00489E10(int,int,int); virtual int s35_00489E10(int,int,int); virtual int s36_00489E10(int,int,int); virtual int s37_00489E10(int,int,int); virtual int s38_00489E10(int,int,int); virtual int s39_00489E10(int,int,int); virtual int s40_00489E10(int,int,int); virtual int s41_00489E10(int,int,int); virtual int s42_00489E10(int,int,int); virtual int s43_00489E10(int,int,int); virtual int s44_00489E10(int,int,int); virtual int s45_00489E10(int,int,int); virtual int s46_00489E10(int,int,int); virtual int s47_00489E10(int,int,int); virtual int s48_00489E10(int,int,int); virtual int s49_00489E10(int,int,int); virtual int s50_00489E10(int,int,int); virtual int s51_00489E10(int,int,int); virtual int s52_00489E10(int,int,int); virtual int s53_00489E10(int,int,int); virtual int s54_00489E10(int,int,int); virtual int s55_00489E10(int,int,int); virtual int s56_00489E10(int,int,int); virtual int s57_00489E10(int,int,int); virtual int s58_00489E10(int,int,int); virtual int s59_00489E10(int,int,int); virtual int s60_00489E10(int,int,int); virtual int s61_00489E10(int,int,int); virtual int s62_00489E10(int,int,int); virtual int s63_00489E10(int,int,int); virtual int s64_00489E10(int,int,int); virtual int s65_00489E10(int,int,int); virtual int s66_00489E10(int,int,int); virtual int s67_00489E10(int,int,int); virtual int s68_00489E10(int,int,int); virtual int s69_00489E10(int,int,int); virtual int s70_00489E10(int,int,int); virtual int s71_00489E10(int,int,int); virtual int s72_00489E10(int,int,int); virtual int s73_00489E10(int,int,int); virtual int s74_00489E10(int,int,int); virtual int s75_00489E10(int,int,int); virtual int s76_00489E10(int,int,int); virtual int s77_00489E10(int,int,int); virtual int s78_00489E10(int,int,int); virtual int s79_00489E10(int,int,int); virtual int s80_00489E10(int,int,int); virtual int s81_00489E10(int,int,int); virtual int s82_00489E10(int,int,int); virtual int s83_00489E10(int,int,int); virtual int s84_00489E10(int,int,int); virtual int s85_00489E10(int,int,int); virtual int s86_00489E10(int,int,int); virtual int s87_00489E10(int,int,int); virtual int s88_00489E10(int,int,int); virtual int s89_00489E10(int,int,int); virtual int s90_00489E10(int,int,int); virtual int s91_00489E10(int,int,int); virtual int s92_00489E10(int,int,int); virtual int s93_00489E10(int,int,int); virtual int s94_00489E10(int,int,int); virtual int s95_00489E10(int,int,int); virtual int s96_00489E10(int,int,int); virtual int s97_00489E10(int,int,int); virtual int s98_00489E10(int,int,int); virtual int s99_00489E10(int,int,int); virtual int s100_00489E10(int,int,int); virtual int s101_00489E10(int,int,int); virtual int s102_00489E10(int,int,int); virtual int s103_00489E10(int,int,int); virtual int s104_00489E10(int,int,int); virtual int s105_00489E10(int,int,int); virtual int s106_00489E10(int,int,int); virtual int s107_00489E10(int,int,int); virtual int s108_00489E10(int,int,int); virtual int s109_00489E10(int,int,int); virtual int s110_00489E10(int,int,int); virtual int s111_00489E10(int,int,int); virtual int s112_00489E10(int,int,int); virtual int s113_00489E10(int,int,int); virtual int s114_00489E10(int,int,int); virtual int s115_00489E10(int,int,int); virtual int s116_00489E10(int,int,int); virtual int s117_00489E10(int,int,int); virtual int s118_00489E10(int,int,int); virtual int s119_00489E10(int,int,int); virtual int s120_00489E10(int,int,int); virtual int s121_00489E10(int,int,int); virtual int s122_00489E10(int,int,int); virtual int s123_00489E10(int,int,int); virtual int s124_00489E10(int,int,int); virtual int s125_00489E10(int,int,int); virtual int s126_00489E10(int,int,int); virtual int s127_00489E10(int,int,int); };
struct V4_00489E10 { virtual int s0_00489E10(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00489E10(int,int,int,int); virtual int s4_00489E10(int,int,int,int); virtual int s5_00489E10(int,int,int,int); virtual int s6_00489E10(int,int,int,int); virtual int s7_00489E10(int,int,int,int); virtual int s8_00489E10(int,int,int,int); virtual int s9_00489E10(int,int,int,int); virtual int s10_00489E10(int,int,int,int); virtual int s11_00489E10(int,int,int,int); virtual int s12_00489E10(int,int,int,int); virtual int s13_00489E10(int,int,int,int); virtual int s14_00489E10(int,int,int,int); virtual int s15_00489E10(int,int,int,int); virtual int s16_00489E10(int,int,int,int); virtual int s17_00489E10(int,int,int,int); virtual int s18_00489E10(int,int,int,int); virtual int s19_00489E10(int,int,int,int); virtual int s20_00489E10(int,int,int,int); virtual int s21_00489E10(int,int,int,int); virtual int s22_00489E10(int,int,int,int); virtual int s23_00489E10(int,int,int,int); virtual int s24_00489E10(int,int,int,int); virtual int s25_00489E10(int,int,int,int); virtual int s26_00489E10(int,int,int,int); virtual int s27_00489E10(int,int,int,int); virtual int s28_00489E10(int,int,int,int); virtual int s29_00489E10(int,int,int,int); virtual int s30_00489E10(int,int,int,int); virtual int s31_00489E10(int,int,int,int); virtual int s32_00489E10(int,int,int,int); virtual int s33_00489E10(int,int,int,int); virtual int s34_00489E10(int,int,int,int); virtual int s35_00489E10(int,int,int,int); virtual int s36_00489E10(int,int,int,int); virtual int s37_00489E10(int,int,int,int); virtual int s38_00489E10(int,int,int,int); virtual int s39_00489E10(int,int,int,int); virtual int s40_00489E10(int,int,int,int); virtual int s41_00489E10(int,int,int,int); virtual int s42_00489E10(int,int,int,int); virtual int s43_00489E10(int,int,int,int); virtual int s44_00489E10(int,int,int,int); virtual int s45_00489E10(int,int,int,int); virtual int s46_00489E10(int,int,int,int); virtual int s47_00489E10(int,int,int,int); virtual int s48_00489E10(int,int,int,int); virtual int s49_00489E10(int,int,int,int); virtual int s50_00489E10(int,int,int,int); virtual int s51_00489E10(int,int,int,int); virtual int s52_00489E10(int,int,int,int); virtual int s53_00489E10(int,int,int,int); virtual int s54_00489E10(int,int,int,int); virtual int s55_00489E10(int,int,int,int); virtual int s56_00489E10(int,int,int,int); virtual int s57_00489E10(int,int,int,int); virtual int s58_00489E10(int,int,int,int); virtual int s59_00489E10(int,int,int,int); virtual int s60_00489E10(int,int,int,int); virtual int s61_00489E10(int,int,int,int); virtual int s62_00489E10(int,int,int,int); virtual int s63_00489E10(int,int,int,int); virtual int s64_00489E10(int,int,int,int); virtual int s65_00489E10(int,int,int,int); virtual int s66_00489E10(int,int,int,int); virtual int s67_00489E10(int,int,int,int); virtual int s68_00489E10(int,int,int,int); virtual int s69_00489E10(int,int,int,int); virtual int s70_00489E10(int,int,int,int); virtual int s71_00489E10(int,int,int,int); virtual int s72_00489E10(int,int,int,int); virtual int s73_00489E10(int,int,int,int); virtual int s74_00489E10(int,int,int,int); virtual int s75_00489E10(int,int,int,int); virtual int s76_00489E10(int,int,int,int); virtual int s77_00489E10(int,int,int,int); virtual int s78_00489E10(int,int,int,int); virtual int s79_00489E10(int,int,int,int); virtual int s80_00489E10(int,int,int,int); virtual int s81_00489E10(int,int,int,int); virtual int s82_00489E10(int,int,int,int); virtual int s83_00489E10(int,int,int,int); virtual int s84_00489E10(int,int,int,int); virtual int s85_00489E10(int,int,int,int); virtual int s86_00489E10(int,int,int,int); virtual int s87_00489E10(int,int,int,int); virtual int s88_00489E10(int,int,int,int); virtual int s89_00489E10(int,int,int,int); virtual int s90_00489E10(int,int,int,int); virtual int s91_00489E10(int,int,int,int); virtual int s92_00489E10(int,int,int,int); virtual int s93_00489E10(int,int,int,int); virtual int s94_00489E10(int,int,int,int); virtual int s95_00489E10(int,int,int,int); virtual int s96_00489E10(int,int,int,int); virtual int s97_00489E10(int,int,int,int); virtual int s98_00489E10(int,int,int,int); virtual int s99_00489E10(int,int,int,int); virtual int s100_00489E10(int,int,int,int); virtual int s101_00489E10(int,int,int,int); virtual int s102_00489E10(int,int,int,int); virtual int s103_00489E10(int,int,int,int); virtual int s104_00489E10(int,int,int,int); virtual int s105_00489E10(int,int,int,int); virtual int s106_00489E10(int,int,int,int); virtual int s107_00489E10(int,int,int,int); virtual int s108_00489E10(int,int,int,int); virtual int s109_00489E10(int,int,int,int); virtual int s110_00489E10(int,int,int,int); virtual int s111_00489E10(int,int,int,int); virtual int s112_00489E10(int,int,int,int); virtual int s113_00489E10(int,int,int,int); virtual int s114_00489E10(int,int,int,int); virtual int s115_00489E10(int,int,int,int); virtual int s116_00489E10(int,int,int,int); virtual int s117_00489E10(int,int,int,int); virtual int s118_00489E10(int,int,int,int); virtual int s119_00489E10(int,int,int,int); virtual int s120_00489E10(int,int,int,int); virtual int s121_00489E10(int,int,int,int); virtual int s122_00489E10(int,int,int,int); virtual int s123_00489E10(int,int,int,int); virtual int s124_00489E10(int,int,int,int); virtual int s125_00489E10(int,int,int,int); virtual int s126_00489E10(int,int,int,int); virtual int s127_00489E10(int,int,int,int); };
struct V5_00489E10 { virtual int s0_00489E10(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00489E10(int,int,int,int,int); virtual int s4_00489E10(int,int,int,int,int); virtual int s5_00489E10(int,int,int,int,int); virtual int s6_00489E10(int,int,int,int,int); virtual int s7_00489E10(int,int,int,int,int); virtual int s8_00489E10(int,int,int,int,int); virtual int s9_00489E10(int,int,int,int,int); virtual int s10_00489E10(int,int,int,int,int); virtual int s11_00489E10(int,int,int,int,int); virtual int s12_00489E10(int,int,int,int,int); virtual int s13_00489E10(int,int,int,int,int); virtual int s14_00489E10(int,int,int,int,int); virtual int s15_00489E10(int,int,int,int,int); virtual int s16_00489E10(int,int,int,int,int); virtual int s17_00489E10(int,int,int,int,int); virtual int s18_00489E10(int,int,int,int,int); virtual int s19_00489E10(int,int,int,int,int); virtual int s20_00489E10(int,int,int,int,int); virtual int s21_00489E10(int,int,int,int,int); virtual int s22_00489E10(int,int,int,int,int); virtual int s23_00489E10(int,int,int,int,int); virtual int s24_00489E10(int,int,int,int,int); virtual int s25_00489E10(int,int,int,int,int); virtual int s26_00489E10(int,int,int,int,int); virtual int s27_00489E10(int,int,int,int,int); virtual int s28_00489E10(int,int,int,int,int); virtual int s29_00489E10(int,int,int,int,int); virtual int s30_00489E10(int,int,int,int,int); virtual int s31_00489E10(int,int,int,int,int); virtual int s32_00489E10(int,int,int,int,int); virtual int s33_00489E10(int,int,int,int,int); virtual int s34_00489E10(int,int,int,int,int); virtual int s35_00489E10(int,int,int,int,int); virtual int s36_00489E10(int,int,int,int,int); virtual int s37_00489E10(int,int,int,int,int); virtual int s38_00489E10(int,int,int,int,int); virtual int s39_00489E10(int,int,int,int,int); virtual int s40_00489E10(int,int,int,int,int); virtual int s41_00489E10(int,int,int,int,int); virtual int s42_00489E10(int,int,int,int,int); virtual int s43_00489E10(int,int,int,int,int); virtual int s44_00489E10(int,int,int,int,int); virtual int s45_00489E10(int,int,int,int,int); virtual int s46_00489E10(int,int,int,int,int); virtual int s47_00489E10(int,int,int,int,int); virtual int s48_00489E10(int,int,int,int,int); virtual int s49_00489E10(int,int,int,int,int); virtual int s50_00489E10(int,int,int,int,int); virtual int s51_00489E10(int,int,int,int,int); virtual int s52_00489E10(int,int,int,int,int); virtual int s53_00489E10(int,int,int,int,int); virtual int s54_00489E10(int,int,int,int,int); virtual int s55_00489E10(int,int,int,int,int); virtual int s56_00489E10(int,int,int,int,int); virtual int s57_00489E10(int,int,int,int,int); virtual int s58_00489E10(int,int,int,int,int); virtual int s59_00489E10(int,int,int,int,int); virtual int s60_00489E10(int,int,int,int,int); virtual int s61_00489E10(int,int,int,int,int); virtual int s62_00489E10(int,int,int,int,int); virtual int s63_00489E10(int,int,int,int,int); virtual int s64_00489E10(int,int,int,int,int); virtual int s65_00489E10(int,int,int,int,int); virtual int s66_00489E10(int,int,int,int,int); virtual int s67_00489E10(int,int,int,int,int); virtual int s68_00489E10(int,int,int,int,int); virtual int s69_00489E10(int,int,int,int,int); virtual int s70_00489E10(int,int,int,int,int); virtual int s71_00489E10(int,int,int,int,int); virtual int s72_00489E10(int,int,int,int,int); virtual int s73_00489E10(int,int,int,int,int); virtual int s74_00489E10(int,int,int,int,int); virtual int s75_00489E10(int,int,int,int,int); virtual int s76_00489E10(int,int,int,int,int); virtual int s77_00489E10(int,int,int,int,int); virtual int s78_00489E10(int,int,int,int,int); virtual int s79_00489E10(int,int,int,int,int); virtual int s80_00489E10(int,int,int,int,int); virtual int s81_00489E10(int,int,int,int,int); virtual int s82_00489E10(int,int,int,int,int); virtual int s83_00489E10(int,int,int,int,int); virtual int s84_00489E10(int,int,int,int,int); virtual int s85_00489E10(int,int,int,int,int); virtual int s86_00489E10(int,int,int,int,int); virtual int s87_00489E10(int,int,int,int,int); virtual int s88_00489E10(int,int,int,int,int); virtual int s89_00489E10(int,int,int,int,int); virtual int s90_00489E10(int,int,int,int,int); virtual int s91_00489E10(int,int,int,int,int); virtual int s92_00489E10(int,int,int,int,int); virtual int s93_00489E10(int,int,int,int,int); virtual int s94_00489E10(int,int,int,int,int); virtual int s95_00489E10(int,int,int,int,int); virtual int s96_00489E10(int,int,int,int,int); virtual int s97_00489E10(int,int,int,int,int); virtual int s98_00489E10(int,int,int,int,int); virtual int s99_00489E10(int,int,int,int,int); virtual int s100_00489E10(int,int,int,int,int); virtual int s101_00489E10(int,int,int,int,int); virtual int s102_00489E10(int,int,int,int,int); virtual int s103_00489E10(int,int,int,int,int); virtual int s104_00489E10(int,int,int,int,int); virtual int s105_00489E10(int,int,int,int,int); virtual int s106_00489E10(int,int,int,int,int); virtual int s107_00489E10(int,int,int,int,int); virtual int s108_00489E10(int,int,int,int,int); virtual int s109_00489E10(int,int,int,int,int); virtual int s110_00489E10(int,int,int,int,int); virtual int s111_00489E10(int,int,int,int,int); virtual int s112_00489E10(int,int,int,int,int); virtual int s113_00489E10(int,int,int,int,int); virtual int s114_00489E10(int,int,int,int,int); virtual int s115_00489E10(int,int,int,int,int); virtual int s116_00489E10(int,int,int,int,int); virtual int s117_00489E10(int,int,int,int,int); virtual int s118_00489E10(int,int,int,int,int); virtual int s119_00489E10(int,int,int,int,int); virtual int s120_00489E10(int,int,int,int,int); virtual int s121_00489E10(int,int,int,int,int); virtual int s122_00489E10(int,int,int,int,int); virtual int s123_00489E10(int,int,int,int,int); virtual int s124_00489E10(int,int,int,int,int); virtual int s125_00489E10(int,int,int,int,int); virtual int s126_00489E10(int,int,int,int,int); virtual int s127_00489E10(int,int,int,int,int); };
#define VC0(o,n) ((V0_00489E10*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00489E10*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00489E10*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00489E10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00489E10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00489E10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

void __cdecl FUN_0090cf63_00489E10(void *);
struct IdVec_00489E10 { unsigned *b, *e, *c; IdVec_00489E10() : b(0), e(0), c(0) {} ~IdVec_00489E10() { if (b) FUN_0090cf63_00489E10(b); } };
struct LotCfg_00489E10 { char p[0x20]; float sx; int p24; float sz; };
struct LCMgr_00489E10 {
    virtual void v0_00489E10(); virtual void v1_00489E10(); virtual void v2_00489E10(); virtual void v3(); virtual void v4(); virtual void v5_00489E10(); virtual void v6_00489E10(); virtual void v7_00489E10();
    virtual void v8_00489E10(); virtual void v9_00489E10(); virtual void v10_00489E10(); virtual void v11_00489E10(); virtual void v12_00489E10(); virtual void v13_00489E10(); virtual void v14_00489E10();
    virtual bool IsFamily(unsigned);   // +0x3c
    virtual void v16_00489E10(); virtual void v17_00489E10();
    virtual int GetFamilyMembers(IdVec_00489E10 *, unsigned);   // +0x48
    virtual void v19_00489E10(); virtual void v20_00489E10(); virtual void v21_00489E10(); virtual void v22_00489E10(); virtual void v23_00489E10(); virtual void v24_00489E10(); virtual void v25_00489E10(); virtual void v26_00489E10();
    virtual void v27_00489E10(); virtual void v28_00489E10(); virtual void v29_00489E10(); virtual void v30_00489E10(); virtual void v31_00489E10(); virtual void v32_00489E10(); virtual void v33_00489E10(); virtual void v34_00489E10();
    virtual void v35_00489E10(); virtual void v36_00489E10(); virtual void v37_00489E10(); virtual void v38_00489E10(); virtual void v39_00489E10();
    virtual LotCfg_00489E10 *Get(unsigned);   // +0xa0
};
struct FootRect_00489E10 { float x, z, a, b; };
struct LCOwner_00489E10 { char p[0x14]; LCMgr_00489E10 *mgr; void GetMaxFootprint(IdVec_00489E10 *ids, FootRect_00489E10 *out); };
#pragma code_seg(".text$00489E10")
void LCOwner_00489E10::GetMaxFootprint(IdVec_00489E10 *ids, FootRect_00489E10 *out)
{
    LCMgr_00489E10 *m = mgr;
    out->a = 0;
    out->b = 0;
    out->x = 4.0f;
    out->z = 4.0f;
    int i = 0;
    int n = ids->e - ids->b;
    for (; i < n; i++)
    {
        unsigned id = ids->b[i];
        LotCfg_00489E10 *c;
        if (m->IsFamily(id) && (c = m->Get(id)) != 0)
        {
            if (out->x < c->sx)
            {
                out->x = c->sx;
            }
            if (out->z < c->sz)
            {
                out->z = c->sz;
            }
        }
        else
        {
            IdVec_00489E10 v;
            if (m->GetFamilyMembers(&v, id))
            {
                unsigned *end;
                end = v.e;
                for (unsigned *p = v.b; p != end; ++p)
                {
                    unsigned a_3 = *p;
                    LotCfg_00489E10 *c2 = m->Get(a_3);
                    if (c2)
                    {
                        if (out->x < c2->sx)
                        {
                            out->x = c2->sx;
                        }
                        if (out->z < c2->sz)
                        {
                            out->z = c2->sz;
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


