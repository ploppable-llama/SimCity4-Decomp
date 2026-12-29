//@@block 00749540
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00749540 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00749540(int, int);   // +0x0
    virtual int slot1_00749540();   // +0x4
    virtual int slot2_00749540();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00749540 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00749540();   // +0x14
    virtual int CellWidth_00749540();   // +0x18
    virtual int GetEngine_00749540();   // +0x1c
    virtual int GetCost_00749540();   // +0x20
    virtual int GetVertIndex_00749540(int, int);   // +0x24
    virtual int GetVertex_00749540(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00749540(int, int);   // +0x2c
    virtual int GetAltitude_00749540(int);   // +0x30
    virtual int GetAltitude_13_00749540(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00749540(int, int);   // +0x38
    virtual int GetAltitudes_00749540(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00749540(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00749540(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00749540(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00749540(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00749540(int);   // +0x50
    virtual int MinHeight_00749540();   // +0x54
    virtual int MaxHeight_00749540();   // +0x58
    virtual int MinAllowedHeight_00749540();   // +0x5c
    virtual int MaxAllowedHeight_00749540();   // +0x60
    virtual int GetTerrainGridIndex_00749540(int, int);   // +0x64
    virtual int GetFaceNormal_00749540(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00749540(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00749540(int, int, int);   // +0x70
    virtual int GetSeaLevel_00749540();   // +0x74
    virtual int GetWaterLevel_00749540(int, int);   // +0x78
    virtual int GetWaterLevel_31_00749540(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00749540(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00749540(int, int);   // +0x84
    virtual int CellHasWater_00749540(int, int);   // +0x88
    virtual int CellHasLand_00749540(int, int);   // +0x8c
    virtual int IsLandVertex_00749540(int, int);   // +0x90
    virtual int IsWaterVertex_00749540(int, int);   // +0x94
    virtual int IsSeaVertex_00749540(int, int);   // +0x98
    virtual int AreSeaVertices_00749540(int);   // +0x9c
    virtual int DoPostCityInit_00749540();   // +0xa0
    virtual int SetTerrainType_00749540(int);   // +0xa4
    virtual int GetTractSize_00749540();   // +0xa8
    virtual int CreateFlatAreas_00749540(int);   // +0xac
    virtual int CreateShoreCliffs_00749540(int);   // +0xb0
    virtual int SetSeaLevel_00749540(int);   // +0xb4
    virtual int ChangeSeaLevel_00749540(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00749540();   // +0xbc
    virtual int ChangeTerrainLevel_00749540(int, int);   // +0xc0
    virtual int SetAltitude_00749540(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00749540(int, int);   // +0xc8
    virtual int SetAltitude_51_00749540(int, int, int);   // +0xcc
    virtual int LockAltitude_00749540(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00749540(int);   // +0xd4
    virtual int GetSelectedCity_00749540();   // +0xd8
    virtual int GetSedimentValue_00749540(int, int);   // +0xdc
    virtual int StartFlood_00749540();   // +0xe0
    virtual int ApplyBrush_00749540(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00749540(int, int);   // +0xe8
    virtual int BeginBrushScrub_00749540(int, int);   // +0xec
    virtual int EndBrushScrub_00749540(int, int);   // +0xf0
    virtual int BrushRadius_00749540(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00749540(int);   // +0xf8
    virtual int GetUIElementsForBrush_00749540(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00749540();   // +0x100
    virtual int IsGoodWaveProducerLocation_00749540(int, int, int);   // +0x104
    virtual int GetView_00749540();   // +0x108
    virtual int DoLighting_00749540(int);   // +0x10c
    virtual int RedisplayTerrain_00749540(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00749540(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00749540(int, int);   // +0x118
    virtual int HideTerrainCell_00749540(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00749540(int, int, int);   // +0x120
    virtual int HideOddTriangle_00749540(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00749540(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00749540(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00749540(int, int);   // +0x130
    virtual int IsPointHidden_00749540(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00749540();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00749540();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00749540();   // +0x140
    virtual int SetTerrainCellFlags_00749540(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00749540(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00749540();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00749540(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00749540();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00749540(int);   // +0x158
    virtual int BeginLongTerrainOperation_00749540();   // +0x15c
    virtual int EndLongTerrainOperation_00749540();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00749540(int, int, int);   // +0x164
    virtual int SaveObliterated_00749540();   // +0x168
    virtual int slot91_00749540(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00749540(int);   // +0x170
    virtual int FlipInternalTriangulation_00749540(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00749540(int, int, int);   // +0x178
    virtual int LoadObliterated_00749540();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned unsigned undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00749540; typedef long long longlong;
typedef unsigned unsigned uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00749540;
float10_00749540 __fastcall FUN_00744a80_00749540(int arg1, int _edx, uint arg2);
float10_00749540 __cdecl GetWaterDepthAtVertex_00744AB0_00749540(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_00744af0_00749540(int arg1, int _edx, int arg2, float arg3);
int __fastcall FUN_00744b40_00749540(int arg1, int _edx, int *arg2);
void __fastcall FUN_00744ca0_00749540(int arg1, int _edx, int arg2, float arg3);
void __fastcall FUN_00744cf0_00749540(int arg1, int _edx, int *arg2);
void __stdcall FUN_00744d60_00749540(int arg1, int _edx, int *arg2);
void __fastcall FUN_00744de0_00749540(int arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x00744ec5) */ /* WARNING: Removing unreachable block (ram,0x00744eda) */ /* WARNING: Removing unreachable block (ram,0x00744ea0) */ /* WARNING: Removing unreachable block (ram,0x00744eb3) */ /* WARNING: Removing unreachable block (ram,0x00744ead) */ /* WARNING: Removing unreachable block (ram,0x00744edf) */ void __cdecl FUN_00744e60_00749540(int arg1, int _edx, int arg2, float arg3);
void __fastcall FUN_00744f10_00749540(int *arg1, int _edx, int *arg2, undefined4 arg3, char arg4, undefined4 arg5);
void __fastcall FUN_00744f90_00749540(int arg1, int _edx, int arg2, int arg3, float arg4);
int FUN_00745020_00749540(...);
undefined4 __fastcall FUN_00745560_00749540(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_007455f0_00749540(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_007456d0_00749540(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00745760_00749540(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00745800_00749540(unsigned char arg1, int _edx, int arg2, undefined4 arg3);
undefined4 __fastcall FUN_00745920_00749540(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00745950_00749540(int arg1, int _edx, int arg2);
int FUN_00745980_00749540(...);
int FUN_00745ba0_00749540(...);
undefined4  FUN_00745c60_00749540(undefined4 arg1, int arg2);
int FUN_00745cd0_00749540(...);
void __fastcall FUN_00746440_00749540(int *arg1, int _edx, char arg2, float arg3);
/* WARNING: Removing unreachable block (ram,0x0074683b) */ void __fastcall FUN_007467f0_00749540(int *arg1);
int FUN_00746ad0_00749540(...);
int FUN_00746f40_00749540(...);
bool FUN_00747510_00749540(...);
uint __fastcall FUN_00747680_00749540(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall FUN_007476d0_00749540(int arg1, int _edx, uint arg2, uint arg3);
undefined1  FUN_007477c0_00749540(undefined4 arg1);
undefined1 __fastcall Load_00747800_00749540(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_00747830_00749540(int *arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_007478f0_00749540(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
int FUN_007479b0_00749540(...);
int FUN_00747b20_00749540(...);
int FUN_00747bb0_00749540(...);
undefined4  FUN_00747ce0_00749540(undefined4 arg1, undefined4 arg2, undefined4 *arg3);
undefined4  FUN_00747d60_00749540(undefined4 arg1, undefined4 *arg2);
void __fastcall FUN_00747da0_00749540(int arg1);
undefined1  ReadBrushUIProperties_00747DE0_00749540(undefined4 arg1, int arg2);
int FUN_00747ec0_00749540(...);
long FUN_00747ff0_00749540(...);
void __fastcall FUN_00748040_00749540(int arg1, int _edx, int *arg2);
void __fastcall FUN_007488f0_00749540(int arg1);
void __fastcall FUN_00748920_00749540(int arg1);
int FUN_00748950_00749540(...);
void __cdecl FUN_00748c90_00749540(int *arg1, int _edx, int *arg2, int arg3);
undefined4 * __fastcall FUN_00748e90_00749540(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00749040_00749540(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_007490b0_00749540(...);
uint __fastcall FUN_00749130_00749540(int arg1, int _edx, uint arg2, int *arg3);
void __fastcall DoPostCityInit_00749540(int arg1);
int FUN_00749660_00749540(...);
int FUN_00749850_00749540(...);
int FUN_00749a00_00749540(...);
short FUN_00749a70_00749540(...);
int FUN_00749af0_00749540(...);
int FUN_00749f20_00749540(...);
void  FUN_00749f50_00749540(int arg1, int arg2);
unsigned char FUN_0040d5e0_00749540(...);
unsigned FUN_0040daf0_00749540(...);
int FUN_0041d490_00749540(...);
int FUN_00462f00_00749540(...);
int FUN_00464760_00749540(...);
int FUN_004665c0_00749540(...);
int FUN_0048ed90_00749540(...);
int FUN_00497520_00749540(...);
int FUN_004fb6c0_00749540(...);
int FUN_0051ca60_00749540(...);
int FUN_005d9670_00749540(...);
int FUN_005d9c30_00749540(...);
int FUN_005d9d50_00749540(...);
int FUN_005d9e70_00749540(...);
int FUN_005d9f00_00749540(...);
int FUN_005e55e0_00749540(...);
int FUN_005f4250_00749540(...);
int FUN_005f4430_00749540(...);
int FUN_005fd480_00749540(...);
int FUN_005fd4f0_00749540(...);
int FUN_005ff510_00749540(...);
int FUN_005ffcc0_00749540(...);
int FUN_0073d180_00749540(...);
int FUN_0073eba0_00749540(...);
int FUN_00740500_00749540(...);
int FUN_007405e0_00749540(...);
int FUN_00740690_00749540(...);
int FUN_00740890_00749540(...);
int FUN_007409b0_00749540(...);
int FUN_00740f70_00749540(...);
short FUN_00741950_00749540(...);
int FUN_00741e30_00749540(...);
int FUN_00741f10_00749540(...);
int FUN_00742590_00749540(...);
int FUN_00742660_00749540(...);
int FUN_00743380_00749540(...);
int FUN_00743840_00749540(...);
int FUN_00743990_00749540(...);
unsigned char FUN_007439d0_00749540(...);
int FUN_00743b60_00749540(...);
void FUN_007440c0_00749540(...);
int FUN_00744760_00749540(...);
int FUN_007453e0_00749540(...);
int FUN_00745490_00749540(...);
int FUN_007482c0_00749540(...);
int FUN_00755ed0_00749540(...);
int FUN_007567c0_00749540(...);
int FUN_0075c420_00749540(...);
long FUN_0090cf54_00749540(...);
int FUN_0090cf63_00749540(...);
int FUN_0090ddf1_00749540(...);
int FUN_0090ffb1_00749540(...);
unsigned FUN_00913761_00749540(...);
int FUN_009eef04_00749540(...);
extern undefined DAT_00ab3cd0_00749540;
extern undefined DAT_00ab3ce0_00749540;
extern undefined DAT_00b0d594_00749540;
extern undefined DAT_00b0d5a0_00749540;
extern undefined DAT_00b0d5a4_00749540;
extern undefined DAT_00b0d5dc_00749540;
extern undefined DAT_00b0d5e0_00749540;
extern undefined DAT_00b0d5ec_00749540;
extern undefined DAT_00b0d5f0_00749540;
extern undefined DAT_00b0d67c_00749540;
extern undefined DAT_00b0d698_00749540;
extern undefined DAT_00b0d69c_00749540;
extern undefined DAT_00b0d6a0_00749540;
extern undefined DAT_00b0d6a4_00749540;
extern undefined DAT_00b43cb8_00749540;
extern int DAT_00b43dd8_00749540;
extern undefined DAT_00b4bc48_00749540;
extern undefined DAT_00b4bce0_00749540;
extern undefined DAT_00b4bce4_00749540;
extern undefined DAT_00b4bd4c_00749540;
extern undefined DAT_00b4bd58_00749540;
extern undefined DAT_00b4bd7c_00749540;
extern undefined DAT_00b4bd80_00749540;
extern undefined DAT_00b4bd88_00749540;
extern undefined DAT_00b4e1c0_00749540;
extern undefined DAT_00b4e1c4_00749540;
extern undefined DAT_00b4e1c8_00749540;
extern undefined PTR_DAT_00b0d624_00749540;
extern undefined PTR_DAT_00b0d628_00749540;


struct V0_00749540 { virtual int s0_00749540(); virtual int s1(); virtual int s2(); virtual int s3_00749540(); virtual int s4_00749540(); virtual int s5(); virtual int s6_00749540(); virtual int s7_00749540(); virtual int s8_00749540(); virtual int s9_00749540(); virtual int s10_00749540(); virtual int s11_00749540(); virtual int s12_00749540(); virtual int s13_00749540(); virtual int s14_00749540(); virtual int s15_00749540(); virtual int s16_00749540(); virtual int s17_00749540(); virtual int s18_00749540(); virtual int s19_00749540(); virtual int s20_00749540(); virtual int s21_00749540(); virtual int s22_00749540(); virtual int s23_00749540(); virtual int s24_00749540(); virtual int s25_00749540(); virtual int s26_00749540(); virtual int s27_00749540(); virtual int s28_00749540(); virtual int s29_00749540(); virtual int s30_00749540(); virtual int s31_00749540(); virtual int s32_00749540(); virtual int s33_00749540(); virtual int s34_00749540(); virtual int s35_00749540(); virtual int s36_00749540(); virtual int s37_00749540(); virtual int s38_00749540(); virtual int s39_00749540(); virtual int s40_00749540(); virtual int s41_00749540(); virtual int s42_00749540(); virtual int s43_00749540(); virtual int s44_00749540(); virtual int s45_00749540(); virtual int s46_00749540(); virtual int s47_00749540(); virtual int s48_00749540(); virtual int s49_00749540(); virtual int s50_00749540(); virtual int s51_00749540(); virtual int s52_00749540(); virtual int s53_00749540(); virtual int s54_00749540(); virtual int s55_00749540(); virtual int s56_00749540(); virtual int s57_00749540(); virtual int s58_00749540(); virtual int s59_00749540(); virtual int s60_00749540(); virtual int s61_00749540(); virtual int s62_00749540(); virtual int s63_00749540(); virtual int s64_00749540(); virtual int s65_00749540(); virtual int s66_00749540(); virtual int s67_00749540(); virtual int s68_00749540(); virtual int s69_00749540(); virtual int s70_00749540(); virtual int s71_00749540(); virtual int s72_00749540(); virtual int s73_00749540(); virtual int s74_00749540(); virtual int s75_00749540(); virtual int s76_00749540(); virtual int s77_00749540(); virtual int s78_00749540(); virtual int s79_00749540(); virtual int s80_00749540(); virtual int s81_00749540(); virtual int s82_00749540(); virtual int s83_00749540(); virtual int s84_00749540(); virtual int s85_00749540(); virtual int s86_00749540(); virtual int s87_00749540(); virtual int s88_00749540(); virtual int s89_00749540(); virtual int s90_00749540(); virtual int s91_00749540(); virtual int s92_00749540(); virtual int s93_00749540(); virtual int s94_00749540(); virtual int s95_00749540(); virtual int s96_00749540(); virtual int s97_00749540(); virtual int s98_00749540(); virtual int s99_00749540(); virtual int s100_00749540(); virtual int s101_00749540(); virtual int s102_00749540(); virtual int s103_00749540(); virtual int s104_00749540(); virtual int s105_00749540(); virtual int s106_00749540(); virtual int s107_00749540(); virtual int s108_00749540(); virtual int s109_00749540(); virtual int s110_00749540(); virtual int s111_00749540(); virtual int s112_00749540(); virtual int s113_00749540(); virtual int s114_00749540(); virtual int s115_00749540(); virtual int s116_00749540(); virtual int s117_00749540(); virtual int s118_00749540(); virtual int s119_00749540(); virtual int s120_00749540(); virtual int s121_00749540(); virtual int s122_00749540(); virtual int s123_00749540(); virtual int s124_00749540(); virtual int s125_00749540(); virtual int s126_00749540(); virtual int s127_00749540(); };
struct V1_00749540 { virtual int s0_00749540(int); virtual int s1(int); virtual int s2(int); virtual int s3_00749540(int); virtual int s4_00749540(int); virtual int s5(int); virtual int s6_00749540(int); virtual int s7_00749540(int); virtual int s8_00749540(int); virtual int s9_00749540(int); virtual int s10_00749540(int); virtual int s11_00749540(int); virtual int s12_00749540(int); virtual int s13_00749540(int); virtual int s14_00749540(int); virtual int s15_00749540(int); virtual int s16_00749540(int); virtual int s17_00749540(int); virtual int s18_00749540(int); virtual int s19_00749540(int); virtual int s20_00749540(int); virtual int s21_00749540(int); virtual int s22_00749540(int); virtual int s23_00749540(int); virtual int s24_00749540(int); virtual int s25_00749540(int); virtual int s26_00749540(int); virtual int s27_00749540(int); virtual int s28_00749540(int); virtual int s29_00749540(int); virtual int s30_00749540(int); virtual int s31_00749540(int); virtual int s32_00749540(int); virtual int s33_00749540(int); virtual int s34_00749540(int); virtual int s35_00749540(int); virtual int s36_00749540(int); virtual int s37_00749540(int); virtual int s38_00749540(int); virtual int s39_00749540(int); virtual int s40_00749540(int); virtual int s41_00749540(int); virtual int s42_00749540(int); virtual int s43_00749540(int); virtual int s44_00749540(int); virtual int s45_00749540(int); virtual int s46_00749540(int); virtual int s47_00749540(int); virtual int s48_00749540(int); virtual int s49_00749540(int); virtual int s50_00749540(int); virtual int s51_00749540(int); virtual int s52_00749540(int); virtual int s53_00749540(int); virtual int s54_00749540(int); virtual int s55_00749540(int); virtual int s56_00749540(int); virtual int s57_00749540(int); virtual int s58_00749540(int); virtual int s59_00749540(int); virtual int s60_00749540(int); virtual int s61_00749540(int); virtual int s62_00749540(int); virtual int s63_00749540(int); virtual int s64_00749540(int); virtual int s65_00749540(int); virtual int s66_00749540(int); virtual int s67_00749540(int); virtual int s68_00749540(int); virtual int s69_00749540(int); virtual int s70_00749540(int); virtual int s71_00749540(int); virtual int s72_00749540(int); virtual int s73_00749540(int); virtual int s74_00749540(int); virtual int s75_00749540(int); virtual int s76_00749540(int); virtual int s77_00749540(int); virtual int s78_00749540(int); virtual int s79_00749540(int); virtual int s80_00749540(int); virtual int s81_00749540(int); virtual int s82_00749540(int); virtual int s83_00749540(int); virtual int s84_00749540(int); virtual int s85_00749540(int); virtual int s86_00749540(int); virtual int s87_00749540(int); virtual int s88_00749540(int); virtual int s89_00749540(int); virtual int s90_00749540(int); virtual int s91_00749540(int); virtual int s92_00749540(int); virtual int s93_00749540(int); virtual int s94_00749540(int); virtual int s95_00749540(int); virtual int s96_00749540(int); virtual int s97_00749540(int); virtual int s98_00749540(int); virtual int s99_00749540(int); virtual int s100_00749540(int); virtual int s101_00749540(int); virtual int s102_00749540(int); virtual int s103_00749540(int); virtual int s104_00749540(int); virtual int s105_00749540(int); virtual int s106_00749540(int); virtual int s107_00749540(int); virtual int s108_00749540(int); virtual int s109_00749540(int); virtual int s110_00749540(int); virtual int s111_00749540(int); virtual int s112_00749540(int); virtual int s113_00749540(int); virtual int s114_00749540(int); virtual int s115_00749540(int); virtual int s116_00749540(int); virtual int s117_00749540(int); virtual int s118_00749540(int); virtual int s119_00749540(int); virtual int s120_00749540(int); virtual int s121_00749540(int); virtual int s122_00749540(int); virtual int s123_00749540(int); virtual int s124_00749540(int); virtual int s125_00749540(int); virtual int s126_00749540(int); virtual int s127_00749540(int); };
struct V2_00749540 { virtual int s0_00749540(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00749540(int,int); virtual int s4_00749540(int,int); virtual int s5(int,int); virtual int s6_00749540(int,int); virtual int s7_00749540(int,int); virtual int s8_00749540(int,int); virtual int s9_00749540(int,int); virtual int s10_00749540(int,int); virtual int s11_00749540(int,int); virtual int s12_00749540(int,int); virtual int s13_00749540(int,int); virtual int s14_00749540(int,int); virtual int s15_00749540(int,int); virtual int s16_00749540(int,int); virtual int s17_00749540(int,int); virtual int s18_00749540(int,int); virtual int s19_00749540(int,int); virtual int s20_00749540(int,int); virtual int s21_00749540(int,int); virtual int s22_00749540(int,int); virtual int s23_00749540(int,int); virtual int s24_00749540(int,int); virtual int s25_00749540(int,int); virtual int s26_00749540(int,int); virtual int s27_00749540(int,int); virtual int s28_00749540(int,int); virtual int s29_00749540(int,int); virtual int s30_00749540(int,int); virtual int s31_00749540(int,int); virtual int s32_00749540(int,int); virtual int s33_00749540(int,int); virtual int s34_00749540(int,int); virtual int s35_00749540(int,int); virtual int s36_00749540(int,int); virtual int s37_00749540(int,int); virtual int s38_00749540(int,int); virtual int s39_00749540(int,int); virtual int s40_00749540(int,int); virtual int s41_00749540(int,int); virtual int s42_00749540(int,int); virtual int s43_00749540(int,int); virtual int s44_00749540(int,int); virtual int s45_00749540(int,int); virtual int s46_00749540(int,int); virtual int s47_00749540(int,int); virtual int s48_00749540(int,int); virtual int s49_00749540(int,int); virtual int s50_00749540(int,int); virtual int s51_00749540(int,int); virtual int s52_00749540(int,int); virtual int s53_00749540(int,int); virtual int s54_00749540(int,int); virtual int s55_00749540(int,int); virtual int s56_00749540(int,int); virtual int s57_00749540(int,int); virtual int s58_00749540(int,int); virtual int s59_00749540(int,int); virtual int s60_00749540(int,int); virtual int s61_00749540(int,int); virtual int s62_00749540(int,int); virtual int s63_00749540(int,int); virtual int s64_00749540(int,int); virtual int s65_00749540(int,int); virtual int s66_00749540(int,int); virtual int s67_00749540(int,int); virtual int s68_00749540(int,int); virtual int s69_00749540(int,int); virtual int s70_00749540(int,int); virtual int s71_00749540(int,int); virtual int s72_00749540(int,int); virtual int s73_00749540(int,int); virtual int s74_00749540(int,int); virtual int s75_00749540(int,int); virtual int s76_00749540(int,int); virtual int s77_00749540(int,int); virtual int s78_00749540(int,int); virtual int s79_00749540(int,int); virtual int s80_00749540(int,int); virtual int s81_00749540(int,int); virtual int s82_00749540(int,int); virtual int s83_00749540(int,int); virtual int s84_00749540(int,int); virtual int s85_00749540(int,int); virtual int s86_00749540(int,int); virtual int s87_00749540(int,int); virtual int s88_00749540(int,int); virtual int s89_00749540(int,int); virtual int s90_00749540(int,int); virtual int s91_00749540(int,int); virtual int s92_00749540(int,int); virtual int s93_00749540(int,int); virtual int s94_00749540(int,int); virtual int s95_00749540(int,int); virtual int s96_00749540(int,int); virtual int s97_00749540(int,int); virtual int s98_00749540(int,int); virtual int s99_00749540(int,int); virtual int s100_00749540(int,int); virtual int s101_00749540(int,int); virtual int s102_00749540(int,int); virtual int s103_00749540(int,int); virtual int s104_00749540(int,int); virtual int s105_00749540(int,int); virtual int s106_00749540(int,int); virtual int s107_00749540(int,int); virtual int s108_00749540(int,int); virtual int s109_00749540(int,int); virtual int s110_00749540(int,int); virtual int s111_00749540(int,int); virtual int s112_00749540(int,int); virtual int s113_00749540(int,int); virtual int s114_00749540(int,int); virtual int s115_00749540(int,int); virtual int s116_00749540(int,int); virtual int s117_00749540(int,int); virtual int s118_00749540(int,int); virtual int s119_00749540(int,int); virtual int s120_00749540(int,int); virtual int s121_00749540(int,int); virtual int s122_00749540(int,int); virtual int s123_00749540(int,int); virtual int s124_00749540(int,int); virtual int s125_00749540(int,int); virtual int s126_00749540(int,int); virtual int s127_00749540(int,int); };
struct V3_00749540 { virtual int s0_00749540(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00749540(int,int,int); virtual int s4_00749540(int,int,int); virtual int s5(int,int,int); virtual int s6_00749540(int,int,int); virtual int s7_00749540(int,int,int); virtual int s8_00749540(int,int,int); virtual int s9_00749540(int,int,int); virtual int s10_00749540(int,int,int); virtual int s11_00749540(int,int,int); virtual int s12_00749540(int,int,int); virtual int s13_00749540(int,int,int); virtual int s14_00749540(int,int,int); virtual int s15_00749540(int,int,int); virtual int s16_00749540(int,int,int); virtual int s17_00749540(int,int,int); virtual int s18_00749540(int,int,int); virtual int s19_00749540(int,int,int); virtual int s20_00749540(int,int,int); virtual int s21_00749540(int,int,int); virtual int s22_00749540(int,int,int); virtual int s23_00749540(int,int,int); virtual int s24_00749540(int,int,int); virtual int s25_00749540(int,int,int); virtual int s26_00749540(int,int,int); virtual int s27_00749540(int,int,int); virtual int s28_00749540(int,int,int); virtual int s29_00749540(int,int,int); virtual int s30_00749540(int,int,int); virtual int s31_00749540(int,int,int); virtual int s32_00749540(int,int,int); virtual int s33_00749540(int,int,int); virtual int s34_00749540(int,int,int); virtual int s35_00749540(int,int,int); virtual int s36_00749540(int,int,int); virtual int s37_00749540(int,int,int); virtual int s38_00749540(int,int,int); virtual int s39_00749540(int,int,int); virtual int s40_00749540(int,int,int); virtual int s41_00749540(int,int,int); virtual int s42_00749540(int,int,int); virtual int s43_00749540(int,int,int); virtual int s44_00749540(int,int,int); virtual int s45_00749540(int,int,int); virtual int s46_00749540(int,int,int); virtual int s47_00749540(int,int,int); virtual int s48_00749540(int,int,int); virtual int s49_00749540(int,int,int); virtual int s50_00749540(int,int,int); virtual int s51_00749540(int,int,int); virtual int s52_00749540(int,int,int); virtual int s53_00749540(int,int,int); virtual int s54_00749540(int,int,int); virtual int s55_00749540(int,int,int); virtual int s56_00749540(int,int,int); virtual int s57_00749540(int,int,int); virtual int s58_00749540(int,int,int); virtual int s59_00749540(int,int,int); virtual int s60_00749540(int,int,int); virtual int s61_00749540(int,int,int); virtual int s62_00749540(int,int,int); virtual int s63_00749540(int,int,int); virtual int s64_00749540(int,int,int); virtual int s65_00749540(int,int,int); virtual int s66_00749540(int,int,int); virtual int s67_00749540(int,int,int); virtual int s68_00749540(int,int,int); virtual int s69_00749540(int,int,int); virtual int s70_00749540(int,int,int); virtual int s71_00749540(int,int,int); virtual int s72_00749540(int,int,int); virtual int s73_00749540(int,int,int); virtual int s74_00749540(int,int,int); virtual int s75_00749540(int,int,int); virtual int s76_00749540(int,int,int); virtual int s77_00749540(int,int,int); virtual int s78_00749540(int,int,int); virtual int s79_00749540(int,int,int); virtual int s80_00749540(int,int,int); virtual int s81_00749540(int,int,int); virtual int s82_00749540(int,int,int); virtual int s83_00749540(int,int,int); virtual int s84_00749540(int,int,int); virtual int s85_00749540(int,int,int); virtual int s86_00749540(int,int,int); virtual int s87_00749540(int,int,int); virtual int s88_00749540(int,int,int); virtual int s89_00749540(int,int,int); virtual int s90_00749540(int,int,int); virtual int s91_00749540(int,int,int); virtual int s92_00749540(int,int,int); virtual int s93_00749540(int,int,int); virtual int s94_00749540(int,int,int); virtual int s95_00749540(int,int,int); virtual int s96_00749540(int,int,int); virtual int s97_00749540(int,int,int); virtual int s98_00749540(int,int,int); virtual int s99_00749540(int,int,int); virtual int s100_00749540(int,int,int); virtual int s101_00749540(int,int,int); virtual int s102_00749540(int,int,int); virtual int s103_00749540(int,int,int); virtual int s104_00749540(int,int,int); virtual int s105_00749540(int,int,int); virtual int s106_00749540(int,int,int); virtual int s107_00749540(int,int,int); virtual int s108_00749540(int,int,int); virtual int s109_00749540(int,int,int); virtual int s110_00749540(int,int,int); virtual int s111_00749540(int,int,int); virtual int s112_00749540(int,int,int); virtual int s113_00749540(int,int,int); virtual int s114_00749540(int,int,int); virtual int s115_00749540(int,int,int); virtual int s116_00749540(int,int,int); virtual int s117_00749540(int,int,int); virtual int s118_00749540(int,int,int); virtual int s119_00749540(int,int,int); virtual int s120_00749540(int,int,int); virtual int s121_00749540(int,int,int); virtual int s122_00749540(int,int,int); virtual int s123_00749540(int,int,int); virtual int s124_00749540(int,int,int); virtual int s125_00749540(int,int,int); virtual int s126_00749540(int,int,int); virtual int s127_00749540(int,int,int); };
struct V4_00749540 { virtual int s0_00749540(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00749540(int,int,int,int); virtual int s4_00749540(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6_00749540(int,int,int,int); virtual int s7_00749540(int,int,int,int); virtual int s8_00749540(int,int,int,int); virtual int s9_00749540(int,int,int,int); virtual int s10_00749540(int,int,int,int); virtual int s11_00749540(int,int,int,int); virtual int s12_00749540(int,int,int,int); virtual int s13_00749540(int,int,int,int); virtual int s14_00749540(int,int,int,int); virtual int s15_00749540(int,int,int,int); virtual int s16_00749540(int,int,int,int); virtual int s17_00749540(int,int,int,int); virtual int s18_00749540(int,int,int,int); virtual int s19_00749540(int,int,int,int); virtual int s20_00749540(int,int,int,int); virtual int s21_00749540(int,int,int,int); virtual int s22_00749540(int,int,int,int); virtual int s23_00749540(int,int,int,int); virtual int s24_00749540(int,int,int,int); virtual int s25_00749540(int,int,int,int); virtual int s26_00749540(int,int,int,int); virtual int s27_00749540(int,int,int,int); virtual int s28_00749540(int,int,int,int); virtual int s29_00749540(int,int,int,int); virtual int s30_00749540(int,int,int,int); virtual int s31_00749540(int,int,int,int); virtual int s32_00749540(int,int,int,int); virtual int s33_00749540(int,int,int,int); virtual int s34_00749540(int,int,int,int); virtual int s35_00749540(int,int,int,int); virtual int s36_00749540(int,int,int,int); virtual int s37_00749540(int,int,int,int); virtual int s38_00749540(int,int,int,int); virtual int s39_00749540(int,int,int,int); virtual int s40_00749540(int,int,int,int); virtual int s41_00749540(int,int,int,int); virtual int s42_00749540(int,int,int,int); virtual int s43_00749540(int,int,int,int); virtual int s44_00749540(int,int,int,int); virtual int s45_00749540(int,int,int,int); virtual int s46_00749540(int,int,int,int); virtual int s47_00749540(int,int,int,int); virtual int s48_00749540(int,int,int,int); virtual int s49_00749540(int,int,int,int); virtual int s50_00749540(int,int,int,int); virtual int s51_00749540(int,int,int,int); virtual int s52_00749540(int,int,int,int); virtual int s53_00749540(int,int,int,int); virtual int s54_00749540(int,int,int,int); virtual int s55_00749540(int,int,int,int); virtual int s56_00749540(int,int,int,int); virtual int s57_00749540(int,int,int,int); virtual int s58_00749540(int,int,int,int); virtual int s59_00749540(int,int,int,int); virtual int s60_00749540(int,int,int,int); virtual int s61_00749540(int,int,int,int); virtual int s62_00749540(int,int,int,int); virtual int s63_00749540(int,int,int,int); virtual int s64_00749540(int,int,int,int); virtual int s65_00749540(int,int,int,int); virtual int s66_00749540(int,int,int,int); virtual int s67_00749540(int,int,int,int); virtual int s68_00749540(int,int,int,int); virtual int s69_00749540(int,int,int,int); virtual int s70_00749540(int,int,int,int); virtual int s71_00749540(int,int,int,int); virtual int s72_00749540(int,int,int,int); virtual int s73_00749540(int,int,int,int); virtual int s74_00749540(int,int,int,int); virtual int s75_00749540(int,int,int,int); virtual int s76_00749540(int,int,int,int); virtual int s77_00749540(int,int,int,int); virtual int s78_00749540(int,int,int,int); virtual int s79_00749540(int,int,int,int); virtual int s80_00749540(int,int,int,int); virtual int s81_00749540(int,int,int,int); virtual int s82_00749540(int,int,int,int); virtual int s83_00749540(int,int,int,int); virtual int s84_00749540(int,int,int,int); virtual int s85_00749540(int,int,int,int); virtual int s86_00749540(int,int,int,int); virtual int s87_00749540(int,int,int,int); virtual int s88_00749540(int,int,int,int); virtual int s89_00749540(int,int,int,int); virtual int s90_00749540(int,int,int,int); virtual int s91_00749540(int,int,int,int); virtual int s92_00749540(int,int,int,int); virtual int s93_00749540(int,int,int,int); virtual int s94_00749540(int,int,int,int); virtual int s95_00749540(int,int,int,int); virtual int s96_00749540(int,int,int,int); virtual int s97_00749540(int,int,int,int); virtual int s98_00749540(int,int,int,int); virtual int s99_00749540(int,int,int,int); virtual int s100_00749540(int,int,int,int); virtual int s101_00749540(int,int,int,int); virtual int s102_00749540(int,int,int,int); virtual int s103_00749540(int,int,int,int); virtual int s104_00749540(int,int,int,int); virtual int s105_00749540(int,int,int,int); virtual int s106_00749540(int,int,int,int); virtual int s107_00749540(int,int,int,int); virtual int s108_00749540(int,int,int,int); virtual int s109_00749540(int,int,int,int); virtual int s110_00749540(int,int,int,int); virtual int s111_00749540(int,int,int,int); virtual int s112_00749540(int,int,int,int); virtual int s113_00749540(int,int,int,int); virtual int s114_00749540(int,int,int,int); virtual int s115_00749540(int,int,int,int); virtual int s116_00749540(int,int,int,int); virtual int s117_00749540(int,int,int,int); virtual int s118_00749540(int,int,int,int); virtual int s119_00749540(int,int,int,int); virtual int s120_00749540(int,int,int,int); virtual int s121_00749540(int,int,int,int); virtual int s122_00749540(int,int,int,int); virtual int s123_00749540(int,int,int,int); virtual int s124_00749540(int,int,int,int); virtual int s125_00749540(int,int,int,int); virtual int s126_00749540(int,int,int,int); virtual int s127_00749540(int,int,int,int); };
struct V5_00749540 { virtual int s0_00749540(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00749540(int,int,int,int,int); virtual int s4_00749540(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6_00749540(int,int,int,int,int); virtual int s7_00749540(int,int,int,int,int); virtual int s8_00749540(int,int,int,int,int); virtual int s9_00749540(int,int,int,int,int); virtual int s10_00749540(int,int,int,int,int); virtual int s11_00749540(int,int,int,int,int); virtual int s12_00749540(int,int,int,int,int); virtual int s13_00749540(int,int,int,int,int); virtual int s14_00749540(int,int,int,int,int); virtual int s15_00749540(int,int,int,int,int); virtual int s16_00749540(int,int,int,int,int); virtual int s17_00749540(int,int,int,int,int); virtual int s18_00749540(int,int,int,int,int); virtual int s19_00749540(int,int,int,int,int); virtual int s20_00749540(int,int,int,int,int); virtual int s21_00749540(int,int,int,int,int); virtual int s22_00749540(int,int,int,int,int); virtual int s23_00749540(int,int,int,int,int); virtual int s24_00749540(int,int,int,int,int); virtual int s25_00749540(int,int,int,int,int); virtual int s26_00749540(int,int,int,int,int); virtual int s27_00749540(int,int,int,int,int); virtual int s28_00749540(int,int,int,int,int); virtual int s29_00749540(int,int,int,int,int); virtual int s30_00749540(int,int,int,int,int); virtual int s31_00749540(int,int,int,int,int); virtual int s32_00749540(int,int,int,int,int); virtual int s33_00749540(int,int,int,int,int); virtual int s34_00749540(int,int,int,int,int); virtual int s35_00749540(int,int,int,int,int); virtual int s36_00749540(int,int,int,int,int); virtual int s37_00749540(int,int,int,int,int); virtual int s38_00749540(int,int,int,int,int); virtual int s39_00749540(int,int,int,int,int); virtual int s40_00749540(int,int,int,int,int); virtual int s41_00749540(int,int,int,int,int); virtual int s42_00749540(int,int,int,int,int); virtual int s43_00749540(int,int,int,int,int); virtual int s44_00749540(int,int,int,int,int); virtual int s45_00749540(int,int,int,int,int); virtual int s46_00749540(int,int,int,int,int); virtual int s47_00749540(int,int,int,int,int); virtual int s48_00749540(int,int,int,int,int); virtual int s49_00749540(int,int,int,int,int); virtual int s50_00749540(int,int,int,int,int); virtual int s51_00749540(int,int,int,int,int); virtual int s52_00749540(int,int,int,int,int); virtual int s53_00749540(int,int,int,int,int); virtual int s54_00749540(int,int,int,int,int); virtual int s55_00749540(int,int,int,int,int); virtual int s56_00749540(int,int,int,int,int); virtual int s57_00749540(int,int,int,int,int); virtual int s58_00749540(int,int,int,int,int); virtual int s59_00749540(int,int,int,int,int); virtual int s60_00749540(int,int,int,int,int); virtual int s61_00749540(int,int,int,int,int); virtual int s62_00749540(int,int,int,int,int); virtual int s63_00749540(int,int,int,int,int); virtual int s64_00749540(int,int,int,int,int); virtual int s65_00749540(int,int,int,int,int); virtual int s66_00749540(int,int,int,int,int); virtual int s67_00749540(int,int,int,int,int); virtual int s68_00749540(int,int,int,int,int); virtual int s69_00749540(int,int,int,int,int); virtual int s70_00749540(int,int,int,int,int); virtual int s71_00749540(int,int,int,int,int); virtual int s72_00749540(int,int,int,int,int); virtual int s73_00749540(int,int,int,int,int); virtual int s74_00749540(int,int,int,int,int); virtual int s75_00749540(int,int,int,int,int); virtual int s76_00749540(int,int,int,int,int); virtual int s77_00749540(int,int,int,int,int); virtual int s78_00749540(int,int,int,int,int); virtual int s79_00749540(int,int,int,int,int); virtual int s80_00749540(int,int,int,int,int); virtual int s81_00749540(int,int,int,int,int); virtual int s82_00749540(int,int,int,int,int); virtual int s83_00749540(int,int,int,int,int); virtual int s84_00749540(int,int,int,int,int); virtual int s85_00749540(int,int,int,int,int); virtual int s86_00749540(int,int,int,int,int); virtual int s87_00749540(int,int,int,int,int); virtual int s88_00749540(int,int,int,int,int); virtual int s89_00749540(int,int,int,int,int); virtual int s90_00749540(int,int,int,int,int); virtual int s91_00749540(int,int,int,int,int); virtual int s92_00749540(int,int,int,int,int); virtual int s93_00749540(int,int,int,int,int); virtual int s94_00749540(int,int,int,int,int); virtual int s95_00749540(int,int,int,int,int); virtual int s96_00749540(int,int,int,int,int); virtual int s97_00749540(int,int,int,int,int); virtual int s98_00749540(int,int,int,int,int); virtual int s99_00749540(int,int,int,int,int); virtual int s100_00749540(int,int,int,int,int); virtual int s101_00749540(int,int,int,int,int); virtual int s102_00749540(int,int,int,int,int); virtual int s103_00749540(int,int,int,int,int); virtual int s104_00749540(int,int,int,int,int); virtual int s105_00749540(int,int,int,int,int); virtual int s106_00749540(int,int,int,int,int); virtual int s107_00749540(int,int,int,int,int); virtual int s108_00749540(int,int,int,int,int); virtual int s109_00749540(int,int,int,int,int); virtual int s110_00749540(int,int,int,int,int); virtual int s111_00749540(int,int,int,int,int); virtual int s112_00749540(int,int,int,int,int); virtual int s113_00749540(int,int,int,int,int); virtual int s114_00749540(int,int,int,int,int); virtual int s115_00749540(int,int,int,int,int); virtual int s116_00749540(int,int,int,int,int); virtual int s117_00749540(int,int,int,int,int); virtual int s118_00749540(int,int,int,int,int); virtual int s119_00749540(int,int,int,int,int); virtual int s120_00749540(int,int,int,int,int); virtual int s121_00749540(int,int,int,int,int); virtual int s122_00749540(int,int,int,int,int); virtual int s123_00749540(int,int,int,int,int); virtual int s124_00749540(int,int,int,int,int); virtual int s125_00749540(int,int,int,int,int); virtual int s126_00749540(int,int,int,int,int); virtual int s127_00749540(int,int,int,int,int); };
#define VC0(o,n) ((V0_00749540*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00749540*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00749540*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00749540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00749540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00749540*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TRef_00749540 { virtual int s0_00749540(); virtual int AddRef(); };
struct TSub_00749540 { virtual int s0_00749540(); virtual int s1(); virtual int s2(); virtual int s3_00749540(); virtual int s4_00749540(); virtual int s5(); virtual int s6_00749540(); virtual int s7_00749540(); virtual int s8_00749540(); virtual int s9_00749540(); virtual int s10_00749540(); virtual int s11_00749540(); virtual int s12_00749540(); virtual int s13_00749540(); virtual int s14_00749540(); virtual int s15_00749540(); virtual int s16_00749540(); virtual int s17_00749540(); virtual TRef_00749540 *Get(int); };
struct TCOM_00749540 { virtual int s0_00749540(); virtual int s1(); virtual int s2(); virtual bool GetClassObject(unsigned, unsigned, void **); };
TCOM_00749540 *FUN_0090ddf1b_00749540(void);
struct TView_00749540 : TRef_00749540 {
    TView_00749540();
    bool Init(int);
    char pad_0xad0[8];
    TSub_00749540 sub;
    char pad_0x10[0x70 - 0x10];
    TRef_00749540 *r70;
    TRef_00749540 *r74;
    char pad_0x78[0xe8 - 0x78];
};
struct TObj5_00749540 { virtual int s0_00749540(); virtual int s1(); virtual int s2(); virtual int s3_00749540(); virtual int s4_00749540(); virtual int s5(); };
struct TTerr_00749540 {
    char pad_0xad0[0x14];
    char inited;
    char pad_0x15[0x40 - 0x15];
    char grid[0xbc - 0x40];
    int bc;
    char pad_0xc0[0xe8 - 0xc0];
    TView_00749540 *view;
    char ec;
    char pad_0xad3[3];
    TRef_00749540 *f0;
    TRef_00749540 *f4;
    TRef_00749540 *f8;
    char pad_0xfc[0x100 - 0xfc];
    TObj5_00749540 *o100;
    void Calc(void *);
    void Assign(void *);
};

#pragma code_seg(".text$00749540")
void __fastcall DoPostCityInit_00749540(TTerr_00749540 *t)
{
    if (t->inited == 0) {
        t->inited = 1;
        if (DAT_00b43dd8_00749540 != 0)
            t->bc = *(int *)(DAT_00b43dd8_00749540 + 0xc);
        if (t->view == 0) {
            TSub_00749540 *p;
            if (FUN_0090ddf1b_00749540()->GetClassObject(0xc9b84e10, 0x6771477d, (void **)&p)) {
                t->view = p ? (TView_00749540 *)((char *)p - 0xc) : 0;
            } else {
                TView_00749540 *v = new TView_00749540;
                t->view = v;
                v->AddRef();
            }
        }
        t->view->Init((int)t);
        t->ec = 1;
        t->o100->s5();
        t->Calc(t->grid);
        t->Assign(t->grid);
        TRef_00749540 *r = t->view->r70;
        t->f0 = r;
        if (r) r->AddRef();
        r = t->view->r74;
        t->f4 = r;
        if (r) r->AddRef();
        r = t->view->sub.Get(0);
        t->f8 = r;
        if (r) r->AddRef();
    }
}
#pragma code_seg()

