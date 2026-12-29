// replaces: src/game/cSC4WinMapView/GM1342_007A0F30_MU.cpp
// cSC4WinMapView button helpers and their callers in one file: 0079E540/0079E5A0 are file-static
// register-convention helpers, and 007A56E0 DoMessage calls both (merged from GM1342_007A0F30_MU.cpp
// and SUB12121142_0079E5A0_MU.cpp; DoMessage after noratheexplora's batch 40 note).
//@@block 007A0F30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_0079E540; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_0079E540;
/* WARNING: Removing unreachable block (ram,0x0079fb71) */ void __fastcall FUN_0079fb20_0079E540(int arg1);
void __fastcall FUN_0079fb90_0079E540(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_0079fbd0_0079E540(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
int FUN_0079fc90_0079E540(...);
int FUN_0079fe60_0079E540(...);
undefined4  FUN_0079fea0_0079E540();
int FUN_0079feb0_0079E540(...);
int FUN_007a0280_0079E540(...);
void  FUN_007a0380_0079E540();
void  FUN_007a0390_0079E540();
void  FUN_007a03a0_0079E540();
void  FUN_007a03b0_0079E540();
void  FUN_007a03c0_0079E540();
void  FUN_007a03d0_0079E540();
int FUN_007a03e0_0079E540(...);
void  FUN_007a03f0_0079E540();
void  FUN_007a0400_0079E540();
void  FUN_007a0410_0079E540();
int FUN_007a0420_0079E540(...);
int FUN_007a0480_0079E540(...);
void __fastcall FUN_007a04a0_0079E540(int arg1);
int FUN_007a0ae0_0079E540(...);
int FUN_007a0b30_0079E540(...);
int FUN_007a0d50_0079E540(...);
int FUN_007a0f10_0079E540(...);
void __fastcall FUN_007a0f30_0079E540(int *arg1, int _edx, undefined4 arg2, int arg3);
void __fastcall FUN_007a0fa0_0079E540(int *arg1, int _edx, undefined4 arg2, int arg3);
void __fastcall FUN_007a0fe0_0079E540(int *arg1, int _edx, undefined4 arg2, int arg3);
void  FUN_007a1020_0079E540(int *arg1, int arg2, int arg3, int arg4, byte arg5, int arg6, int arg7);
void  FUN_007a1120_0079E540(int *arg1, int arg2, int arg3, int arg4, byte arg5, int arg6, int arg7);
void __fastcall FUN_007a12d0_0079E540(int arg1, int _edx, undefined4 arg2);
int * __fastcall FUN_007a1310_0079E540(int *arg1, int _edx, int arg2);
void __fastcall UpdateOccupancyMap_007A2080_0079E540(int arg1, int _edx, int *arg2);
int FUN_007a2380_0079E540(...);
int FUN_007a2740_0079E540(...);
int FUN_007a2ae0_0079E540(...);
int FUN_007a2c70_0079E540(...);
int FUN_007a2e00_0079E540(...);
int FUN_007a54d0_0079E540(...);
int FUN_007a61e0_0079E540(...);
void __fastcall FUN_007a6220_0079E540(int arg1, int _edx, int arg2);
void __fastcall SetBaseView_007A6270_0079E540(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_007a64d0_0079E540(int *arg1);
undefined4  FUN_007a6580_0079E540();
undefined4  FUN_007a6590_0079E540(int *arg1);
void  FUN_007a65d0_0079E540(undefined4 arg1, int arg2, int *arg3, int *arg4);
int QueryInterface_007A6650_0079E540(...);
undefined1 __fastcall FUN_007a6690_0079E540(int arg1);
void __fastcall FUN_007a66c0_0079E540(int arg1);
void  FUN_007a6a70_0079E540(undefined4 *arg1, int arg2, undefined4 *arg3, int arg4, uint arg5, int arg6);
void  Downsample4_007A6AD0_0079E540(uint *arg1, int arg2, uint *arg3, int arg4, int arg5, int arg6);
void  FUN_007a6bd0_0079E540(uint *arg1, int arg2, uint *arg3, int arg4, int arg5, int arg6);
void  FUN_007a6e60_0079E540(undefined4 *arg1, int arg2, undefined4 *arg3, int arg4, uint arg5, uint arg6);
void  FUN_007a6ee0_0079E540(undefined4 *arg1, int arg2, undefined4 *arg3, int arg4, uint arg5, uint arg6);
void  FUN_007a6fb0_0079E540(short *arg1, int arg2, uint *arg3, int arg4, uint arg5, uint arg6);
void __fastcall FUN_007a7080_0079E540(int arg1, int _edx, int *arg2);
void __fastcall SetDefaultZoneColorToTrans_007A70C0_0079E540(int arg1);
void __fastcall FUN_007a70e0_0079E540(int arg1, int _edx, uint arg2);
void __fastcall FUN_007a7120_0079E540(int arg1, int _edx, uint arg2, uint arg3);
int FUN_007a7140_0079E540(...);
int FUN_0040d5e0_0079E540(...);
int FUN_00459e80_0079E540(...);
int FUN_00461120_0079E540(...);
int FUN_004618e0_0079E540(...);
int FUN_004bc3b0_0079E540(...);
int FUN_0051ca60_0079E540(...);
int FUN_005650a0_0079E540(...);
int FUN_005bfe60_0079E540(...);
int FUN_005d17c0_0079E540(...);
int FUN_005e55e0_0079E540(...);
int FUN_005e5620_0079E540(...);
int FUN_005e95c0_0079E540(...);
int FUN_005ea080_0079E540(...);
int FUN_00602600_0079E540(...);
int FUN_006809e0_0079E540(...);
int FUN_0068c270_0079E540(...);
int FUN_006b4710_0079E540(...);
int QueryInterface_0079DCE0_0079E540(...);
int FUN_0079dd40_0079E540(...);
int FUN_0079dd50_0079E540(...);
int FUN_0079dde0_0079E540(...);
int FUN_0079ddf0_0079E540(...);
int FUN_0079de70_0079E540(...);
int FUN_0079e540_0079E540(...);
int FUN_0079eb40_0079E540(...);
int FUN_0079ed90_0079E540(...);
int FUN_0079efd0_0079E540(...);
int FUN_0079f230_0079E540(...);
int FUN_0079f480_0079E540(...);
int FUN_0079fa90_0079E540(...);
int FUN_0079fad0_0079E540(...);
int FUN_0079fef0_0079E540(...);
int FUN_007a00b0_0079E540(...);
int FUN_007a04f0_0079E540(...);
int FUN_007a1a00_0079E540(...);
int FUN_007a2f60_0079E540(...);
int ResetDataView_007A5610_0079E540(...);
int FUN_007c61a0_0079E540(...);
int FUN_007dc1d0_0079E540(...);
int FUN_007dc2c0_0079E540(...);
int FUN_007dccf0_0079E540(...);
int FUN_0090cf54_0079E540(...);
int FUN_0090cf63_0079E540(...);
int FUN_00910003_0079E540(...);
int Shutdown_0099A804_0079E540(...);
int FUN_0099af6e_0079E540(...);
int FUN_0099b6a5_0079E540(...);
int QueryInterface_0099B774_0079E540(...);
int FUN_0099be1e_0079E540(...);
int FUN_009afcfe_0079E540(...);
int FUN_009eef04_0079E540(...);
extern undefined DAT_00000008_0079E540;
extern undefined DAT_000003e8_0079E540;
extern undefined DAT_00ab82d8_0079E540;
extern undefined DAT_00b43ccc_0079E540;
extern undefined DAT_00b43cec_0079E540;
extern undefined DAT_00b43dd0_0079E540;
extern undefined PTR_FUN_00a80810_0079E540;
extern undefined PTR_FUN_00a879c4_0079E540;
extern undefined PTR_FUN_00a879e0_0079E540;
extern undefined PTR_FUN_00ab7e2c_0079E540;
extern undefined PTR_FUN_00ab7e44_0079E540;
extern undefined PTR_FUN_00ab7e60_0079E540;
extern undefined PTR_FUN_00ab7ee0_0079E540;
extern undefined PTR_FUN_00ab8140_0079E540;
extern undefined PTR_FUN_00ab8150_0079E540;
extern undefined PTR_PTR_00a80784_0079E540;
extern undefined PTR_PTR_00a81174_0079E540;
extern undefined PTR_PTR_00ab7e14_0079E540;


struct V0_0079E540 { virtual int s0_0079E540(); virtual int s1(); virtual int s2(); virtual int s3_0079E540(); virtual int s4_0079E540(); virtual int s5_0079E540(); virtual int s6_0079E540(); virtual int s7_0079E540(); virtual int s8_0079E540(); virtual int s9_0079E540(); virtual int s10_0079E540(); virtual int s11(); virtual int s12_0079E540(); virtual int s13_0079E540(); virtual int s14_0079E540(); virtual int s15_0079E540(); virtual int s16_0079E540(); virtual int s17_0079E540(); virtual int s18_0079E540(); virtual int s19_0079E540(); virtual int s20_0079E540(); virtual int s21_0079E540(); virtual int s22_0079E540(); virtual int s23_0079E540(); virtual int s24_0079E540(); virtual int s25_0079E540(); virtual int s26_0079E540(); virtual int s27_0079E540(); virtual int s28_0079E540(); virtual int s29_0079E540(); virtual int s30_0079E540(); virtual int s31_0079E540(); virtual int s32_0079E540(); virtual int s33_0079E540(); virtual int s34_0079E540(); virtual int s35(); virtual int s36_0079E540(); virtual int s37_0079E540(); virtual int s38_0079E540(); virtual int s39_0079E540(); virtual int s40_0079E540(); virtual int s41_0079E540(); virtual int s42_0079E540(); virtual int s43_0079E540(); virtual int s44_0079E540(); virtual int s45_0079E540(); virtual int s46_0079E540(); virtual int s47_0079E540(); virtual int s48_0079E540(); virtual int s49_0079E540(); virtual int s50_0079E540(); virtual int s51_0079E540(); virtual int s52_0079E540(); virtual int s53_0079E540(); virtual int s54_0079E540(); virtual int s55_0079E540(); virtual int s56_0079E540(); virtual int s57_0079E540(); virtual int s58_0079E540(); virtual int s59_0079E540(); virtual int s60_0079E540(); virtual int s61_0079E540(); virtual int s62_0079E540(); virtual int s63_0079E540(); virtual int s64_0079E540(); virtual int s65_0079E540(); virtual int s66_0079E540(); virtual int s67(); virtual int s68_0079E540(); virtual int s69_0079E540(); virtual int s70_0079E540(); virtual int s71_0079E540(); virtual int s72_0079E540(); virtual int s73_0079E540(); virtual int s74_0079E540(); virtual int s75_0079E540(); virtual int s76_0079E540(); virtual int s77_0079E540(); virtual int s78_0079E540(); virtual int s79_0079E540(); virtual int s80_0079E540(); virtual int s81_0079E540(); virtual int s82_0079E540(); virtual int s83_0079E540(); virtual int s84_0079E540(); virtual int s85_0079E540(); virtual int s86_0079E540(); virtual int s87_0079E540(); virtual int s88_0079E540(); virtual int s89_0079E540(); virtual int s90_0079E540(); virtual int s91_0079E540(); virtual int s92_0079E540(); virtual int s93_0079E540(); virtual int s94_0079E540(); virtual int s95_0079E540(); virtual int s96_0079E540(); virtual int s97_0079E540(); virtual int s98_0079E540(); virtual int s99_0079E540(); virtual int s100_0079E540(); virtual int s101_0079E540(); virtual int s102_0079E540(); virtual int s103_0079E540(); virtual int s104_0079E540(); virtual int s105_0079E540(); virtual int s106_0079E540(); virtual int s107_0079E540(); virtual int s108_0079E540(); virtual int s109_0079E540(); virtual int s110_0079E540(); virtual int s111_0079E540(); virtual int s112_0079E540(); virtual int s113_0079E540(); virtual int s114_0079E540(); virtual int s115_0079E540(); virtual int s116_0079E540(); virtual int s117_0079E540(); virtual int s118_0079E540(); virtual int s119_0079E540(); virtual int s120_0079E540(); virtual int s121_0079E540(); virtual int s122_0079E540(); virtual int s123_0079E540(); virtual int s124_0079E540(); virtual int s125_0079E540(); virtual int s126_0079E540(); virtual int s127_0079E540(); };
struct V1_0079E540 { virtual int s0_0079E540(int); virtual int s1(int); virtual int s2(int); virtual int s3_0079E540(int); virtual int s4_0079E540(int); virtual int s5_0079E540(int); virtual int s6_0079E540(int); virtual int s7_0079E540(int); virtual int s8_0079E540(int); virtual int s9_0079E540(int); virtual int s10_0079E540(int); virtual int s11(int); virtual int s12_0079E540(int); virtual int s13_0079E540(int); virtual int s14_0079E540(int); virtual int s15_0079E540(int); virtual int s16_0079E540(int); virtual int s17_0079E540(int); virtual int s18_0079E540(int); virtual int s19_0079E540(int); virtual int s20_0079E540(int); virtual int s21_0079E540(int); virtual int s22_0079E540(int); virtual int s23_0079E540(int); virtual int s24_0079E540(int); virtual int s25_0079E540(int); virtual int s26_0079E540(int); virtual int s27_0079E540(int); virtual int s28_0079E540(int); virtual int s29_0079E540(int); virtual int s30_0079E540(int); virtual int s31_0079E540(int); virtual int s32_0079E540(int); virtual int s33_0079E540(int); virtual int s34_0079E540(int); virtual int s35(int); virtual int s36_0079E540(int); virtual int s37_0079E540(int); virtual int s38_0079E540(int); virtual int s39_0079E540(int); virtual int s40_0079E540(int); virtual int s41_0079E540(int); virtual int s42_0079E540(int); virtual int s43_0079E540(int); virtual int s44_0079E540(int); virtual int s45_0079E540(int); virtual int s46_0079E540(int); virtual int s47_0079E540(int); virtual int s48_0079E540(int); virtual int s49_0079E540(int); virtual int s50_0079E540(int); virtual int s51_0079E540(int); virtual int s52_0079E540(int); virtual int s53_0079E540(int); virtual int s54_0079E540(int); virtual int s55_0079E540(int); virtual int s56_0079E540(int); virtual int s57_0079E540(int); virtual int s58_0079E540(int); virtual int s59_0079E540(int); virtual int s60_0079E540(int); virtual int s61_0079E540(int); virtual int s62_0079E540(int); virtual int s63_0079E540(int); virtual int s64_0079E540(int); virtual int s65_0079E540(int); virtual int s66_0079E540(int); virtual int s67(int); virtual int s68_0079E540(int); virtual int s69_0079E540(int); virtual int s70_0079E540(int); virtual int s71_0079E540(int); virtual int s72_0079E540(int); virtual int s73_0079E540(int); virtual int s74_0079E540(int); virtual int s75_0079E540(int); virtual int s76_0079E540(int); virtual int s77_0079E540(int); virtual int s78_0079E540(int); virtual int s79_0079E540(int); virtual int s80_0079E540(int); virtual int s81_0079E540(int); virtual int s82_0079E540(int); virtual int s83_0079E540(int); virtual int s84_0079E540(int); virtual int s85_0079E540(int); virtual int s86_0079E540(int); virtual int s87_0079E540(int); virtual int s88_0079E540(int); virtual int s89_0079E540(int); virtual int s90_0079E540(int); virtual int s91_0079E540(int); virtual int s92_0079E540(int); virtual int s93_0079E540(int); virtual int s94_0079E540(int); virtual int s95_0079E540(int); virtual int s96_0079E540(int); virtual int s97_0079E540(int); virtual int s98_0079E540(int); virtual int s99_0079E540(int); virtual int s100_0079E540(int); virtual int s101_0079E540(int); virtual int s102_0079E540(int); virtual int s103_0079E540(int); virtual int s104_0079E540(int); virtual int s105_0079E540(int); virtual int s106_0079E540(int); virtual int s107_0079E540(int); virtual int s108_0079E540(int); virtual int s109_0079E540(int); virtual int s110_0079E540(int); virtual int s111_0079E540(int); virtual int s112_0079E540(int); virtual int s113_0079E540(int); virtual int s114_0079E540(int); virtual int s115_0079E540(int); virtual int s116_0079E540(int); virtual int s117_0079E540(int); virtual int s118_0079E540(int); virtual int s119_0079E540(int); virtual int s120_0079E540(int); virtual int s121_0079E540(int); virtual int s122_0079E540(int); virtual int s123_0079E540(int); virtual int s124_0079E540(int); virtual int s125_0079E540(int); virtual int s126_0079E540(int); virtual int s127_0079E540(int); };
struct V2_0079E540 { virtual int s0_0079E540(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0079E540(int,int); virtual int s4_0079E540(int,int); virtual int s5_0079E540(int,int); virtual int s6_0079E540(int,int); virtual int s7_0079E540(int,int); virtual int s8_0079E540(int,int); virtual int s9_0079E540(int,int); virtual int s10_0079E540(int,int); virtual int s11(int,int); virtual int s12_0079E540(int,int); virtual int s13_0079E540(int,int); virtual int s14_0079E540(int,int); virtual int s15_0079E540(int,int); virtual int s16_0079E540(int,int); virtual int s17_0079E540(int,int); virtual int s18_0079E540(int,int); virtual int s19_0079E540(int,int); virtual int s20_0079E540(int,int); virtual int s21_0079E540(int,int); virtual int s22_0079E540(int,int); virtual int s23_0079E540(int,int); virtual int s24_0079E540(int,int); virtual int s25_0079E540(int,int); virtual int s26_0079E540(int,int); virtual int s27_0079E540(int,int); virtual int s28_0079E540(int,int); virtual int s29_0079E540(int,int); virtual int s30_0079E540(int,int); virtual int s31_0079E540(int,int); virtual int s32_0079E540(int,int); virtual int s33_0079E540(int,int); virtual int s34_0079E540(int,int); virtual int s35(int,int); virtual int s36_0079E540(int,int); virtual int s37_0079E540(int,int); virtual int s38_0079E540(int,int); virtual int s39_0079E540(int,int); virtual int s40_0079E540(int,int); virtual int s41_0079E540(int,int); virtual int s42_0079E540(int,int); virtual int s43_0079E540(int,int); virtual int s44_0079E540(int,int); virtual int s45_0079E540(int,int); virtual int s46_0079E540(int,int); virtual int s47_0079E540(int,int); virtual int s48_0079E540(int,int); virtual int s49_0079E540(int,int); virtual int s50_0079E540(int,int); virtual int s51_0079E540(int,int); virtual int s52_0079E540(int,int); virtual int s53_0079E540(int,int); virtual int s54_0079E540(int,int); virtual int s55_0079E540(int,int); virtual int s56_0079E540(int,int); virtual int s57_0079E540(int,int); virtual int s58_0079E540(int,int); virtual int s59_0079E540(int,int); virtual int s60_0079E540(int,int); virtual int s61_0079E540(int,int); virtual int s62_0079E540(int,int); virtual int s63_0079E540(int,int); virtual int s64_0079E540(int,int); virtual int s65_0079E540(int,int); virtual int s66_0079E540(int,int); virtual int s67(int,int); virtual int s68_0079E540(int,int); virtual int s69_0079E540(int,int); virtual int s70_0079E540(int,int); virtual int s71_0079E540(int,int); virtual int s72_0079E540(int,int); virtual int s73_0079E540(int,int); virtual int s74_0079E540(int,int); virtual int s75_0079E540(int,int); virtual int s76_0079E540(int,int); virtual int s77_0079E540(int,int); virtual int s78_0079E540(int,int); virtual int s79_0079E540(int,int); virtual int s80_0079E540(int,int); virtual int s81_0079E540(int,int); virtual int s82_0079E540(int,int); virtual int s83_0079E540(int,int); virtual int s84_0079E540(int,int); virtual int s85_0079E540(int,int); virtual int s86_0079E540(int,int); virtual int s87_0079E540(int,int); virtual int s88_0079E540(int,int); virtual int s89_0079E540(int,int); virtual int s90_0079E540(int,int); virtual int s91_0079E540(int,int); virtual int s92_0079E540(int,int); virtual int s93_0079E540(int,int); virtual int s94_0079E540(int,int); virtual int s95_0079E540(int,int); virtual int s96_0079E540(int,int); virtual int s97_0079E540(int,int); virtual int s98_0079E540(int,int); virtual int s99_0079E540(int,int); virtual int s100_0079E540(int,int); virtual int s101_0079E540(int,int); virtual int s102_0079E540(int,int); virtual int s103_0079E540(int,int); virtual int s104_0079E540(int,int); virtual int s105_0079E540(int,int); virtual int s106_0079E540(int,int); virtual int s107_0079E540(int,int); virtual int s108_0079E540(int,int); virtual int s109_0079E540(int,int); virtual int s110_0079E540(int,int); virtual int s111_0079E540(int,int); virtual int s112_0079E540(int,int); virtual int s113_0079E540(int,int); virtual int s114_0079E540(int,int); virtual int s115_0079E540(int,int); virtual int s116_0079E540(int,int); virtual int s117_0079E540(int,int); virtual int s118_0079E540(int,int); virtual int s119_0079E540(int,int); virtual int s120_0079E540(int,int); virtual int s121_0079E540(int,int); virtual int s122_0079E540(int,int); virtual int s123_0079E540(int,int); virtual int s124_0079E540(int,int); virtual int s125_0079E540(int,int); virtual int s126_0079E540(int,int); virtual int s127_0079E540(int,int); };
struct V3_0079E540 { virtual int s0_0079E540(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0079E540(int,int,int); virtual int s4_0079E540(int,int,int); virtual int s5_0079E540(int,int,int); virtual int s6_0079E540(int,int,int); virtual int s7_0079E540(int,int,int); virtual int s8_0079E540(int,int,int); virtual int s9_0079E540(int,int,int); virtual int s10_0079E540(int,int,int); virtual int s11(int,int,int); virtual int s12_0079E540(int,int,int); virtual int s13_0079E540(int,int,int); virtual int s14_0079E540(int,int,int); virtual int s15_0079E540(int,int,int); virtual int s16_0079E540(int,int,int); virtual int s17_0079E540(int,int,int); virtual int s18_0079E540(int,int,int); virtual int s19_0079E540(int,int,int); virtual int s20_0079E540(int,int,int); virtual int s21_0079E540(int,int,int); virtual int s22_0079E540(int,int,int); virtual int s23_0079E540(int,int,int); virtual int s24_0079E540(int,int,int); virtual int s25_0079E540(int,int,int); virtual int s26_0079E540(int,int,int); virtual int s27_0079E540(int,int,int); virtual int s28_0079E540(int,int,int); virtual int s29_0079E540(int,int,int); virtual int s30_0079E540(int,int,int); virtual int s31_0079E540(int,int,int); virtual int s32_0079E540(int,int,int); virtual int s33_0079E540(int,int,int); virtual int s34_0079E540(int,int,int); virtual int s35(int,int,int); virtual int s36_0079E540(int,int,int); virtual int s37_0079E540(int,int,int); virtual int s38_0079E540(int,int,int); virtual int s39_0079E540(int,int,int); virtual int s40_0079E540(int,int,int); virtual int s41_0079E540(int,int,int); virtual int s42_0079E540(int,int,int); virtual int s43_0079E540(int,int,int); virtual int s44_0079E540(int,int,int); virtual int s45_0079E540(int,int,int); virtual int s46_0079E540(int,int,int); virtual int s47_0079E540(int,int,int); virtual int s48_0079E540(int,int,int); virtual int s49_0079E540(int,int,int); virtual int s50_0079E540(int,int,int); virtual int s51_0079E540(int,int,int); virtual int s52_0079E540(int,int,int); virtual int s53_0079E540(int,int,int); virtual int s54_0079E540(int,int,int); virtual int s55_0079E540(int,int,int); virtual int s56_0079E540(int,int,int); virtual int s57_0079E540(int,int,int); virtual int s58_0079E540(int,int,int); virtual int s59_0079E540(int,int,int); virtual int s60_0079E540(int,int,int); virtual int s61_0079E540(int,int,int); virtual int s62_0079E540(int,int,int); virtual int s63_0079E540(int,int,int); virtual int s64_0079E540(int,int,int); virtual int s65_0079E540(int,int,int); virtual int s66_0079E540(int,int,int); virtual int s67(int,int,int); virtual int s68_0079E540(int,int,int); virtual int s69_0079E540(int,int,int); virtual int s70_0079E540(int,int,int); virtual int s71_0079E540(int,int,int); virtual int s72_0079E540(int,int,int); virtual int s73_0079E540(int,int,int); virtual int s74_0079E540(int,int,int); virtual int s75_0079E540(int,int,int); virtual int s76_0079E540(int,int,int); virtual int s77_0079E540(int,int,int); virtual int s78_0079E540(int,int,int); virtual int s79_0079E540(int,int,int); virtual int s80_0079E540(int,int,int); virtual int s81_0079E540(int,int,int); virtual int s82_0079E540(int,int,int); virtual int s83_0079E540(int,int,int); virtual int s84_0079E540(int,int,int); virtual int s85_0079E540(int,int,int); virtual int s86_0079E540(int,int,int); virtual int s87_0079E540(int,int,int); virtual int s88_0079E540(int,int,int); virtual int s89_0079E540(int,int,int); virtual int s90_0079E540(int,int,int); virtual int s91_0079E540(int,int,int); virtual int s92_0079E540(int,int,int); virtual int s93_0079E540(int,int,int); virtual int s94_0079E540(int,int,int); virtual int s95_0079E540(int,int,int); virtual int s96_0079E540(int,int,int); virtual int s97_0079E540(int,int,int); virtual int s98_0079E540(int,int,int); virtual int s99_0079E540(int,int,int); virtual int s100_0079E540(int,int,int); virtual int s101_0079E540(int,int,int); virtual int s102_0079E540(int,int,int); virtual int s103_0079E540(int,int,int); virtual int s104_0079E540(int,int,int); virtual int s105_0079E540(int,int,int); virtual int s106_0079E540(int,int,int); virtual int s107_0079E540(int,int,int); virtual int s108_0079E540(int,int,int); virtual int s109_0079E540(int,int,int); virtual int s110_0079E540(int,int,int); virtual int s111_0079E540(int,int,int); virtual int s112_0079E540(int,int,int); virtual int s113_0079E540(int,int,int); virtual int s114_0079E540(int,int,int); virtual int s115_0079E540(int,int,int); virtual int s116_0079E540(int,int,int); virtual int s117_0079E540(int,int,int); virtual int s118_0079E540(int,int,int); virtual int s119_0079E540(int,int,int); virtual int s120_0079E540(int,int,int); virtual int s121_0079E540(int,int,int); virtual int s122_0079E540(int,int,int); virtual int s123_0079E540(int,int,int); virtual int s124_0079E540(int,int,int); virtual int s125_0079E540(int,int,int); virtual int s126_0079E540(int,int,int); virtual int s127_0079E540(int,int,int); };
struct V4_0079E540 { virtual int s0_0079E540(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0079E540(int,int,int,int); virtual int s4_0079E540(int,int,int,int); virtual int s5_0079E540(int,int,int,int); virtual int s6_0079E540(int,int,int,int); virtual int s7_0079E540(int,int,int,int); virtual int s8_0079E540(int,int,int,int); virtual int s9_0079E540(int,int,int,int); virtual int s10_0079E540(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12_0079E540(int,int,int,int); virtual int s13_0079E540(int,int,int,int); virtual int s14_0079E540(int,int,int,int); virtual int s15_0079E540(int,int,int,int); virtual int s16_0079E540(int,int,int,int); virtual int s17_0079E540(int,int,int,int); virtual int s18_0079E540(int,int,int,int); virtual int s19_0079E540(int,int,int,int); virtual int s20_0079E540(int,int,int,int); virtual int s21_0079E540(int,int,int,int); virtual int s22_0079E540(int,int,int,int); virtual int s23_0079E540(int,int,int,int); virtual int s24_0079E540(int,int,int,int); virtual int s25_0079E540(int,int,int,int); virtual int s26_0079E540(int,int,int,int); virtual int s27_0079E540(int,int,int,int); virtual int s28_0079E540(int,int,int,int); virtual int s29_0079E540(int,int,int,int); virtual int s30_0079E540(int,int,int,int); virtual int s31_0079E540(int,int,int,int); virtual int s32_0079E540(int,int,int,int); virtual int s33_0079E540(int,int,int,int); virtual int s34_0079E540(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36_0079E540(int,int,int,int); virtual int s37_0079E540(int,int,int,int); virtual int s38_0079E540(int,int,int,int); virtual int s39_0079E540(int,int,int,int); virtual int s40_0079E540(int,int,int,int); virtual int s41_0079E540(int,int,int,int); virtual int s42_0079E540(int,int,int,int); virtual int s43_0079E540(int,int,int,int); virtual int s44_0079E540(int,int,int,int); virtual int s45_0079E540(int,int,int,int); virtual int s46_0079E540(int,int,int,int); virtual int s47_0079E540(int,int,int,int); virtual int s48_0079E540(int,int,int,int); virtual int s49_0079E540(int,int,int,int); virtual int s50_0079E540(int,int,int,int); virtual int s51_0079E540(int,int,int,int); virtual int s52_0079E540(int,int,int,int); virtual int s53_0079E540(int,int,int,int); virtual int s54_0079E540(int,int,int,int); virtual int s55_0079E540(int,int,int,int); virtual int s56_0079E540(int,int,int,int); virtual int s57_0079E540(int,int,int,int); virtual int s58_0079E540(int,int,int,int); virtual int s59_0079E540(int,int,int,int); virtual int s60_0079E540(int,int,int,int); virtual int s61_0079E540(int,int,int,int); virtual int s62_0079E540(int,int,int,int); virtual int s63_0079E540(int,int,int,int); virtual int s64_0079E540(int,int,int,int); virtual int s65_0079E540(int,int,int,int); virtual int s66_0079E540(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68_0079E540(int,int,int,int); virtual int s69_0079E540(int,int,int,int); virtual int s70_0079E540(int,int,int,int); virtual int s71_0079E540(int,int,int,int); virtual int s72_0079E540(int,int,int,int); virtual int s73_0079E540(int,int,int,int); virtual int s74_0079E540(int,int,int,int); virtual int s75_0079E540(int,int,int,int); virtual int s76_0079E540(int,int,int,int); virtual int s77_0079E540(int,int,int,int); virtual int s78_0079E540(int,int,int,int); virtual int s79_0079E540(int,int,int,int); virtual int s80_0079E540(int,int,int,int); virtual int s81_0079E540(int,int,int,int); virtual int s82_0079E540(int,int,int,int); virtual int s83_0079E540(int,int,int,int); virtual int s84_0079E540(int,int,int,int); virtual int s85_0079E540(int,int,int,int); virtual int s86_0079E540(int,int,int,int); virtual int s87_0079E540(int,int,int,int); virtual int s88_0079E540(int,int,int,int); virtual int s89_0079E540(int,int,int,int); virtual int s90_0079E540(int,int,int,int); virtual int s91_0079E540(int,int,int,int); virtual int s92_0079E540(int,int,int,int); virtual int s93_0079E540(int,int,int,int); virtual int s94_0079E540(int,int,int,int); virtual int s95_0079E540(int,int,int,int); virtual int s96_0079E540(int,int,int,int); virtual int s97_0079E540(int,int,int,int); virtual int s98_0079E540(int,int,int,int); virtual int s99_0079E540(int,int,int,int); virtual int s100_0079E540(int,int,int,int); virtual int s101_0079E540(int,int,int,int); virtual int s102_0079E540(int,int,int,int); virtual int s103_0079E540(int,int,int,int); virtual int s104_0079E540(int,int,int,int); virtual int s105_0079E540(int,int,int,int); virtual int s106_0079E540(int,int,int,int); virtual int s107_0079E540(int,int,int,int); virtual int s108_0079E540(int,int,int,int); virtual int s109_0079E540(int,int,int,int); virtual int s110_0079E540(int,int,int,int); virtual int s111_0079E540(int,int,int,int); virtual int s112_0079E540(int,int,int,int); virtual int s113_0079E540(int,int,int,int); virtual int s114_0079E540(int,int,int,int); virtual int s115_0079E540(int,int,int,int); virtual int s116_0079E540(int,int,int,int); virtual int s117_0079E540(int,int,int,int); virtual int s118_0079E540(int,int,int,int); virtual int s119_0079E540(int,int,int,int); virtual int s120_0079E540(int,int,int,int); virtual int s121_0079E540(int,int,int,int); virtual int s122_0079E540(int,int,int,int); virtual int s123_0079E540(int,int,int,int); virtual int s124_0079E540(int,int,int,int); virtual int s125_0079E540(int,int,int,int); virtual int s126_0079E540(int,int,int,int); virtual int s127_0079E540(int,int,int,int); };
struct V5_0079E540 { virtual int s0_0079E540(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0079E540(int,int,int,int,int); virtual int s4_0079E540(int,int,int,int,int); virtual int s5_0079E540(int,int,int,int,int); virtual int s6_0079E540(int,int,int,int,int); virtual int s7_0079E540(int,int,int,int,int); virtual int s8_0079E540(int,int,int,int,int); virtual int s9_0079E540(int,int,int,int,int); virtual int s10_0079E540(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12_0079E540(int,int,int,int,int); virtual int s13_0079E540(int,int,int,int,int); virtual int s14_0079E540(int,int,int,int,int); virtual int s15_0079E540(int,int,int,int,int); virtual int s16_0079E540(int,int,int,int,int); virtual int s17_0079E540(int,int,int,int,int); virtual int s18_0079E540(int,int,int,int,int); virtual int s19_0079E540(int,int,int,int,int); virtual int s20_0079E540(int,int,int,int,int); virtual int s21_0079E540(int,int,int,int,int); virtual int s22_0079E540(int,int,int,int,int); virtual int s23_0079E540(int,int,int,int,int); virtual int s24_0079E540(int,int,int,int,int); virtual int s25_0079E540(int,int,int,int,int); virtual int s26_0079E540(int,int,int,int,int); virtual int s27_0079E540(int,int,int,int,int); virtual int s28_0079E540(int,int,int,int,int); virtual int s29_0079E540(int,int,int,int,int); virtual int s30_0079E540(int,int,int,int,int); virtual int s31_0079E540(int,int,int,int,int); virtual int s32_0079E540(int,int,int,int,int); virtual int s33_0079E540(int,int,int,int,int); virtual int s34_0079E540(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36_0079E540(int,int,int,int,int); virtual int s37_0079E540(int,int,int,int,int); virtual int s38_0079E540(int,int,int,int,int); virtual int s39_0079E540(int,int,int,int,int); virtual int s40_0079E540(int,int,int,int,int); virtual int s41_0079E540(int,int,int,int,int); virtual int s42_0079E540(int,int,int,int,int); virtual int s43_0079E540(int,int,int,int,int); virtual int s44_0079E540(int,int,int,int,int); virtual int s45_0079E540(int,int,int,int,int); virtual int s46_0079E540(int,int,int,int,int); virtual int s47_0079E540(int,int,int,int,int); virtual int s48_0079E540(int,int,int,int,int); virtual int s49_0079E540(int,int,int,int,int); virtual int s50_0079E540(int,int,int,int,int); virtual int s51_0079E540(int,int,int,int,int); virtual int s52_0079E540(int,int,int,int,int); virtual int s53_0079E540(int,int,int,int,int); virtual int s54_0079E540(int,int,int,int,int); virtual int s55_0079E540(int,int,int,int,int); virtual int s56_0079E540(int,int,int,int,int); virtual int s57_0079E540(int,int,int,int,int); virtual int s58_0079E540(int,int,int,int,int); virtual int s59_0079E540(int,int,int,int,int); virtual int s60_0079E540(int,int,int,int,int); virtual int s61_0079E540(int,int,int,int,int); virtual int s62_0079E540(int,int,int,int,int); virtual int s63_0079E540(int,int,int,int,int); virtual int s64_0079E540(int,int,int,int,int); virtual int s65_0079E540(int,int,int,int,int); virtual int s66_0079E540(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68_0079E540(int,int,int,int,int); virtual int s69_0079E540(int,int,int,int,int); virtual int s70_0079E540(int,int,int,int,int); virtual int s71_0079E540(int,int,int,int,int); virtual int s72_0079E540(int,int,int,int,int); virtual int s73_0079E540(int,int,int,int,int); virtual int s74_0079E540(int,int,int,int,int); virtual int s75_0079E540(int,int,int,int,int); virtual int s76_0079E540(int,int,int,int,int); virtual int s77_0079E540(int,int,int,int,int); virtual int s78_0079E540(int,int,int,int,int); virtual int s79_0079E540(int,int,int,int,int); virtual int s80_0079E540(int,int,int,int,int); virtual int s81_0079E540(int,int,int,int,int); virtual int s82_0079E540(int,int,int,int,int); virtual int s83_0079E540(int,int,int,int,int); virtual int s84_0079E540(int,int,int,int,int); virtual int s85_0079E540(int,int,int,int,int); virtual int s86_0079E540(int,int,int,int,int); virtual int s87_0079E540(int,int,int,int,int); virtual int s88_0079E540(int,int,int,int,int); virtual int s89_0079E540(int,int,int,int,int); virtual int s90_0079E540(int,int,int,int,int); virtual int s91_0079E540(int,int,int,int,int); virtual int s92_0079E540(int,int,int,int,int); virtual int s93_0079E540(int,int,int,int,int); virtual int s94_0079E540(int,int,int,int,int); virtual int s95_0079E540(int,int,int,int,int); virtual int s96_0079E540(int,int,int,int,int); virtual int s97_0079E540(int,int,int,int,int); virtual int s98_0079E540(int,int,int,int,int); virtual int s99_0079E540(int,int,int,int,int); virtual int s100_0079E540(int,int,int,int,int); virtual int s101_0079E540(int,int,int,int,int); virtual int s102_0079E540(int,int,int,int,int); virtual int s103_0079E540(int,int,int,int,int); virtual int s104_0079E540(int,int,int,int,int); virtual int s105_0079E540(int,int,int,int,int); virtual int s106_0079E540(int,int,int,int,int); virtual int s107_0079E540(int,int,int,int,int); virtual int s108_0079E540(int,int,int,int,int); virtual int s109_0079E540(int,int,int,int,int); virtual int s110_0079E540(int,int,int,int,int); virtual int s111_0079E540(int,int,int,int,int); virtual int s112_0079E540(int,int,int,int,int); virtual int s113_0079E540(int,int,int,int,int); virtual int s114_0079E540(int,int,int,int,int); virtual int s115_0079E540(int,int,int,int,int); virtual int s116_0079E540(int,int,int,int,int); virtual int s117_0079E540(int,int,int,int,int); virtual int s118_0079E540(int,int,int,int,int); virtual int s119_0079E540(int,int,int,int,int); virtual int s120_0079E540(int,int,int,int,int); virtual int s121_0079E540(int,int,int,int,int); virtual int s122_0079E540(int,int,int,int,int); virtual int s123_0079E540(int,int,int,int,int); virtual int s124_0079E540(int,int,int,int,int); virtual int s125_0079E540(int,int,int,int,int); virtual int s126_0079E540(int,int,int,int,int); virtual int s127_0079E540(int,int,int,int,int); };
#define VC0(o,n) ((V0_0079E540*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0079E540*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0079E540*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0079E540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0079E540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0079E540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Btn_007A0F30_0079E540 { virtual void s0_0079E540(); virtual void s1(); virtual void Release(); virtual void s3_0079E540(); virtual void s4_0079E540(); virtual void s5_0079E540(); virtual void On(); virtual void Off(); };
struct Win_007A0F30_0079E540 {
    virtual void s0_0079E540(); virtual void s1(); virtual void s2(); virtual void s3_0079E540(); virtual void s4_0079E540(); virtual void s5_0079E540(); virtual void s6_0079E540(); virtual void s7_0079E540(); virtual void s8_0079E540(); virtual void s9_0079E540(); virtual void s10_0079E540(); virtual void s11(); virtual void s12_0079E540(); virtual void s13_0079E540(); virtual void s14_0079E540(); virtual void s15_0079E540(); virtual void s16_0079E540(); virtual void s17_0079E540(); virtual void s18_0079E540(); virtual void s19_0079E540(); virtual void s20_0079E540(); virtual void s21_0079E540(); virtual void s22_0079E540(); virtual void s23_0079E540(); virtual void s24_0079E540(); virtual void s25_0079E540(); virtual void s26_0079E540(); virtual void s27_0079E540(); virtual void s28_0079E540(); virtual void s29_0079E540(); virtual void s30_0079E540(); virtual void s31_0079E540(); virtual void s32_0079E540(); virtual void s33_0079E540(); virtual void s34_0079E540(); virtual void s35(); virtual void s36_0079E540();
    virtual bool GetChildAs(unsigned id, unsigned iid, void **out);
};
#pragma code_seg(".text$0079E540")
static __declspec(noinline) void SC4DoButtonExclusion_0079E540_0079E540(Win_007A0F30_0079E540 *w, unsigned first, unsigned count, unsigned sel)
{
    for (unsigned i = 0; i < count; ++i) {
        unsigned id = first + i;
        Btn_007A0F30_0079E540 *b = 0;
        if (w->GetChildAs(id, 0x8810, (void **)&b)) {
            if (id == sel) b->On(); else b->Off();
        }
        if (b) b->Release();
    }
}
#pragma code_seg()
struct Sub8_007A0F30_0079E540 { virtual void s0_0079E540(); };
struct View_007A0F30_0079E540 {
    virtual void s0_0079E540(); virtual void s1(); virtual void s2(); virtual void s3_0079E540(int m);
    int m4;
    Sub8_007A0F30_0079E540 sub8;
    char pad_0xc[0x50 - 0xc];
    Win_007A0F30_0079E540 *w50;
    char pad_0x54[0x9a0 - 0x54];
    int m9a0;
    int m9a4;
    int m9a8;
    void DisplayLegend_007A04F0_0079E540(int m);
    bool ShowLargeWindow_0079DE70_0079E540();
    void OnViewMode(unsigned sel, int m);
    void OnDesirability(unsigned sel, int m);
    void OnTraffic(unsigned sel, int m);
};
#pragma code_seg(".text$007A0F30")
void View_007A0F30_0079E540::OnViewMode(unsigned sel, int m)
{
    SC4DoButtonExclusion_0079E540_0079E540(w50, 0x5001, 0x11, sel);
    s3_0079E540(m);
    DisplayLegend_007A04F0_0079E540(m);
    V1_0079E540 *p = (V1_0079E540 *)((V0_0079E540 *)&sub8)->s11();
    p = (V1_0079E540 *)p->s35(0xaa32bcd5);
    if ((char)p->s67(1)) {
        ShowLargeWindow_0079DE70_0079E540();
    }
    m9a8 = m;
}
#pragma code_seg()
#pragma code_seg(".text$007A0FA0")
void View_007A0F30_0079E540::OnDesirability(unsigned sel, int m)
{
    SC4DoButtonExclusion_0079E540_0079E540(w50, 0x6001, 0xc, sel);
    s3_0079E540(m);
    DisplayLegend_007A04F0_0079E540(m);
    m9a0 = m;
}
#pragma code_seg()
#pragma code_seg(".text$007A0FE0")
void View_007A0F30_0079E540::OnTraffic(unsigned sel, int m)
{
    SC4DoButtonExclusion_0079E540_0079E540(w50, 0x8003, 0xa, sel);
    s3_0079E540(m);
    DisplayLegend_007A04F0_0079E540(m);
    m9a4 = m;
}
#pragma code_seg()





// 007A6290 MV878_0079E5A0::Show878 and the file-static custom-convention helper
// 0079E5A0 (window in edi, base id in ebx), which only compiles that way
// next to its caller, so both live in this file.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct WB1878_0079E5A0;
struct IW878_0079E5A0 {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual void s6();
    V16 V4 V4 V4 virtual IW878_0079E5A0 *s35(unsigned id);
    V1 virtual bool s37(unsigned id, unsigned iid, void **out);
    V16 V16 V16 virtual void s86(WB1878_0079E5A0 *p);
};
struct ICtl878_0079E5A0 {
    V1 V1 virtual void Release();
    V16 V16 V16 V16 V1
    virtual void s68(int a, int b);
};
struct WB0878_0079E5A0 { virtual void b0_0079E5A0(); int x4; };
struct WB1878_0079E5A0 { V4 V4 V1 V1 V1 virtual IW878_0079E5A0 *s11_0079E5A0(); virtual void ShowWindow(); };
extern unsigned DAT_00ab8178_0079E5A0[82];
char FUN_009afd4f_0079E5A0(IW878_0079E5A0 *w, unsigned id);
char FUN_009afcfe_0079E5A0(IW878_0079E5A0 *w, unsigned id, bool vis, int x);
struct ARC878_0079E5A0 {
    IW878_0079E5A0 *p;
    __forceinline ARC878_0079E5A0() : p(0) {}
    __forceinline ~ARC878_0079E5A0() { if (p) p->Release(); }
    __forceinline void **pp() { if (p) { IW878_0079E5A0 *t = p; p = 0; t->Release(); } return (void **)&p; }
};
struct MV878_0079E5A0 : WB0878_0079E5A0, WB1878_0079E5A0 {
    char pad_0xc[0x9a0 - 0xc];
    long mode;
    char pad_0x9a4[0x9d8 - 0x9a4];
    char flag;
    void FUN_007a04f0_0079E5A0(int);
    void ResetDataView_007A5610_0079E5A0();
    void ShowWindow();
    __forceinline void Finish() { flag = 1; ResetDataView_007A5610_0079E5A0(); }
};

#pragma code_seg(".text$0079E5A0")
static __declspec(noinline) void SetControls_0079E5A0(IW878_0079E5A0 *w, unsigned base, unsigned n, int v)
{
    for (unsigned i = 0; i < n; i++)
    {
        ICtl878_0079E5A0 *c = 0;
        if (w->s37(base + i, 0x22ba0121, (void **)&c))
            c->s68(2, v);
        if (c)
            c->Release();
    }
}

#pragma code_seg(".text$007A6290")
void MV878_0079E5A0::ShowWindow()
{
    IW878_0079E5A0 *w = s11_0079E5A0();
    if (!FUN_009afd4f_0079E5A0(w, 0x8a2871c3))
        FUN_009afcfe_0079E5A0(w, 0x8a2871b1, 1, 0);
    FUN_009afcfe_0079E5A0(w, 0x8a2871b2, 1, 0);
    for (unsigned i = 0; i < 82; i++)
    {
        IW878_0079E5A0 *c = w->s35(DAT_00ab8178_0079E5A0[i]);
        if (c)
            c->s86(this);
    }
    FUN_007a04f0_0079E5A0(0);
    if (mode == 99)
    {
        ARC878_0079E5A0 p;
        IW878_0079E5A0 *x;
        x = s11_0079E5A0();
        if (x->s37(0x5001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x6001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8100, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8003, 0x8810, p.pp()))
            p.p->s6();
        SetControls_0079E5A0(s11_0079E5A0(), 0x8003, 10, 0);
        mode = 0x28;
    }
    Finish();
}
#pragma code_seg()

// 007A56E0 cSC4WinMapView::DoMessage: calls both file-static register-convention helpers
// (0079E540 button exclusion, 0079E5A0 control sequence), so it lives in the same file.
#undef V1
#undef V4
#undef V16
#define DM_V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define DM_V20(x) DM_V4(x##a) DM_V4(x##b) DM_V4(x##c) DM_V4(x##d) DM_V4(x##e)

struct cIGZMessage2Standard { unsigned type; unsigned id; unsigned cmd; };

struct cIGZWinChild {
    virtual void s0(); virtual void s1();
    virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool IsVisible();
    DM_V20(p) DM_V4(q) DM_V4(r)
    virtual bool GetChildAs(unsigned id, unsigned iid, void **out);
};

struct cRZAutoRefCountWin {
    cIGZWinChild *p;
    __forceinline cRZAutoRefCountWin() : p(0) {}
    __forceinline ~cRZAutoRefCountWin() { if (p) p->Release(); }
    void **AsPPVoid();
};

struct cIGZMessageServer {
    DM_V20(a)
    virtual void Post(unsigned id, int a, int b);
};
extern cIGZMessageServer *g_00B43CB0;

struct cMapViewBase {
    virtual void b0(); virtual void b1(); virtual void b2();
    virtual void SetDisplayMode(int mode);
    int m4;
};

struct cGZWinGen {
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual bool DoMessage(cIGZMessage2Standard *msg);
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10();
    virtual cIGZWinChild *GetParentWin();
    DM_V20(c) DM_V20(d) DM_V4(e) DM_V4(f) DM_V4(g) DM_V4(h)
    virtual void w68(); virtual void w69();
    virtual void HideWindow();

    char pad_0x4[0x48 - 0x4];
    void *win;
    char pad_0x4c[0x13c - 0x4c];
    int curMode;
    char pad_0x140[0x998 - 0x140];
    int desirabilityMode;
    int trafficMode;
    int viewMode;
    char volumeView;
};

bool FilterUICommandMessage(cIGZMessage2Standard *msg);

struct cSC4WinMapView : cMapViewBase, cGZWinGen {
    void OnViewModeButtonSelected(int id, int mode);
    void OnDesirabilityModeButtonSelected(int id, int mode);
    void OnTrafficModeButtonSelected(int id, int mode);
    bool ShowDesirableWindow();
    bool ShowTrafficWindow();
    bool ShowLargeWindow();
    bool ShowSmallWindow();
    char DisplayLegend(int mode);
    void ResetDataView();
    bool UpdateHighlights();
    void Update();
    virtual bool DoMessage(cIGZMessage2Standard *msg);
};

#define DM_EXCL(first, count, sel) SC4DoButtonExclusion_0079E540_0079E540((Win_007A0F30_0079E540 *)win, first, count, sel)

#pragma code_seg(".text$007A56E0")
bool cSC4WinMapView::DoMessage(cIGZMessage2Standard *msg)
{
    if (msg->type == 3)
    {
        if (!FilterUICommandMessage(msg))
            return true;
        if (msg->id == 0x287259f6)
        {
            switch (msg->cmd)
            {
            case 0x5001: case 0x5101: OnViewModeButtonSelected(0x5001, 0); break;
            case 0x5002: case 0x5102: OnViewModeButtonSelected(0x5002, 5); break;
            case 0x5003: case 0x5103: OnViewModeButtonSelected(0x5003, 3); break;
            case 0x5004: case 0x5104: OnViewModeButtonSelected(0x5004, 0x1b); break;
            case 0x5005: case 0x5105:
                DM_EXCL(0x5001, 0x11, 0x5005);
                ShowDesirableWindow();
                SetDisplayMode(desirabilityMode);
                DisplayLegend(desirabilityMode);
                viewMode = desirabilityMode;
                break;
            case 0x5006: case 0x5106: OnViewModeButtonSelected(0x5006, 0xa); break;
            case 0x5007: case 0x5107: OnViewModeButtonSelected(0x5007, 7); break;
            case 0x5008: case 0x5108:
            {
                DM_EXCL(0x5001, 0x11, 0x5008);
                ShowTrafficWindow();
                cRZAutoRefCountWin child;
                if (GetParentWin()->GetChildAs(0x8001, 0x8810, child.AsPPVoid()) && child.p->IsVisible())
                {
                    SetDisplayMode(9);
                    DisplayLegend(9);
                    viewMode = 9;
                }
                else
                {
                    SetDisplayMode(trafficMode);
                    DisplayLegend(trafficMode);
                    viewMode = trafficMode;
                }
                break;
            }
            case 0x5009: case 0x5109: OnViewModeButtonSelected(0x5009, 0x20); break;
            case 0x500a: case 0x510a: OnViewModeButtonSelected(0x500a, 2); break;
            case 0x500b: case 0x510b: OnViewModeButtonSelected(0x500b, 1); break;
            case 0x500c: case 0x510c: OnViewModeButtonSelected(0x500c, 0x1e); break;
            case 0x500d: case 0x510d: OnViewModeButtonSelected(0x500d, 0x1c); break;
            case 0x500e: case 0x510e: OnViewModeButtonSelected(0x500e, 8); break;
            case 0x500f: case 0x510f: OnViewModeButtonSelected(0x500f, 0x18); break;
            case 0x5010: case 0x5110: OnViewModeButtonSelected(0x5010, 0x19); break;
            case 0x5011: case 0x5111: OnViewModeButtonSelected(0x5011, 0x1a); break;
            case 0x6001: case 0x6101: OnDesirabilityModeButtonSelected(0x6001, 0x28); break;
            case 0x6002: case 0x6102: OnDesirabilityModeButtonSelected(0x6002, 0x29); break;
            case 0x6003: case 0x6103: OnDesirabilityModeButtonSelected(0x6003, 0x2a); break;
            case 0x6004: case 0x6104: OnDesirabilityModeButtonSelected(0x6004, 0x32); break;
            case 0x6005: case 0x6105: OnDesirabilityModeButtonSelected(0x6005, 0x33); break;
            case 0x6006: case 0x6106: OnDesirabilityModeButtonSelected(0x6006, 0x34); break;
            case 0x6007: case 0x6107: OnDesirabilityModeButtonSelected(0x6007, 0x35); break;
            case 0x6008: case 0x6108: OnDesirabilityModeButtonSelected(0x6008, 0x36); break;
            case 0x6009: case 0x6109: OnDesirabilityModeButtonSelected(0x6009, 0x3c); break;
            case 0x600a: case 0x610a: OnDesirabilityModeButtonSelected(0x600a, 0x3d); break;
            case 0x600b: case 0x610b: OnDesirabilityModeButtonSelected(0x600b, 0x3e); break;
            case 0x600c: case 0x610c: OnDesirabilityModeButtonSelected(0x600c, 0x3f); break;
            case 0x8001:
                DM_EXCL(0x8001, 2, 0x8001);
                SetControls_0079E5A0((IW878_0079E5A0 *)win, 0x8003, 10, 0);
                SetDisplayMode(9);
                DisplayLegend(9);
                break;
            case 0x8002:
                DM_EXCL(0x8001, 2, 0x8002);
                SetControls_0079E5A0((IW878_0079E5A0 *)win, 0x8003, 10, 1);
                SetDisplayMode(trafficMode);
                DisplayLegend(trafficMode);
                break;
            case 0x8003: OnTrafficModeButtonSelected(0x8003, 0x4c); break;
            case 0x8004: OnTrafficModeButtonSelected(0x8004, 0x4d); break;
            case 0x8005: OnTrafficModeButtonSelected(0x8005, 0x4e); break;
            case 0x8006: OnTrafficModeButtonSelected(0x8006, 0x4f); break;
            case 0x8007: OnTrafficModeButtonSelected(0x8007, 0x50); break;
            case 0x8008: OnTrafficModeButtonSelected(0x8008, 0x51); break;
            case 0x8009: OnTrafficModeButtonSelected(0x8009, 0x52); break;
            case 0x800a: OnTrafficModeButtonSelected(0x800a, 0x53); break;
            case 0x800b: OnTrafficModeButtonSelected(0x800b, 0x54); break;
            case 0x800c: OnTrafficModeButtonSelected(0x800c, 0x55); break;
            case 0x8100:
                DM_EXCL(0x8100, 2, 0x8100);
                volumeView = 0;
                ResetDataView();
                break;
            case 0x8101:
                DM_EXCL(0x8100, 2, 0x8101);
                volumeView = 1;
                ResetDataView();
                break;
            case 0x8a2871d5:
                g_00B43CB0->Post(0x6a935cf1, 0, 0);
                break;
            case 0xca2871f0: case 0xca2871f1:
                UpdateHighlights();
                Update();
                ShowLargeWindow();
                return true;
            case 0xea2871d9: case 0xea2871e9:
                HideWindow();
                break;
            case 0x4a32ca92: case 0xea8b80a6:
            {
                cRZAutoRefCountWin child;
                if (GetParentWin()->GetChildAs(0x5005, 0x8810, child.AsPPVoid()) && child.p->IsVisible())
                {
                    ShowDesirableWindow();
                    SetDisplayMode(desirabilityMode);
                    DisplayLegend(desirabilityMode);
                    break;
                }
                int mode = curMode;
                if (mode == 0x4c)
                {
                    ShowTrafficWindow();
                    SetDisplayMode(trafficMode);
                    DisplayLegend(trafficMode);
                    break;
                }
                if (mode == 9)
                {
                    ShowTrafficWindow();
                    SetDisplayMode(9);
                    DisplayLegend(9);
                    break;
                }
                ShowLargeWindow();
                SetDisplayMode(viewMode);
                DisplayLegend(viewMode);
                break;
            }
            case 0x0a32cac3: case 0xa32cacd4: case 0xea8b80a7: case 0xea8b80a8:
                ShowSmallWindow();
                break;
            }
        }
    }
    return cGZWinGen::DoMessage(msg);
}
#pragma code_seg()
