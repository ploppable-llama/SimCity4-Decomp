//@@block 007414A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_007414A0 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007414A0(int, int);   // +0x0
    virtual int slot1_007414A0();   // +0x4
    virtual int slot2_007414A0();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_007414A0 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_007414A0();   // +0x14
    virtual int CellWidth_007414A0();   // +0x18
    virtual int GetEngine_007414A0();   // +0x1c
    virtual int GetCost_007414A0();   // +0x20
    virtual int GetVertIndex_007414A0(int, int);   // +0x24
    virtual int GetVertex_007414A0(int, int, int);   // +0x28
    virtual int LocationIsInBounds_007414A0(int, int);   // +0x2c
    virtual int GetAltitude_007414A0(int);   // +0x30
    virtual int GetAltitude_13_007414A0(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_007414A0(int, int);   // +0x38
    virtual int GetAltitudes_007414A0(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_007414A0(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_007414A0(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_007414A0(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_007414A0(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_007414A0(int);   // +0x50
    virtual int MinHeight_007414A0();   // +0x54
    virtual int MaxHeight_007414A0();   // +0x58
    virtual int MinAllowedHeight_007414A0();   // +0x5c
    virtual int MaxAllowedHeight_007414A0();   // +0x60
    virtual int GetTerrainGridIndex_007414A0(int, int);   // +0x64
    virtual int GetFaceNormal_007414A0(int, int, int);   // +0x68
    virtual int GetLerpedNormal_007414A0(int, int, int);   // +0x6c
    virtual int GetVertexNormal_007414A0(int, int, int);   // +0x70
    virtual int GetSeaLevel_007414A0();   // +0x74
    virtual int GetWaterLevel_007414A0(int, int);   // +0x78
    virtual int GetWaterLevel_31_007414A0(int);   // +0x7c
    virtual int GetLerpedWaterLevel_007414A0(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_007414A0(int, int);   // +0x84
    virtual int CellHasWater_007414A0(int, int);   // +0x88
    virtual int CellHasLand_007414A0(int, int);   // +0x8c
    virtual int IsLandVertex_007414A0(int, int);   // +0x90
    virtual int IsWaterVertex_007414A0(int, int);   // +0x94
    virtual int IsSeaVertex_007414A0(int, int);   // +0x98
    virtual int AreSeaVertices_007414A0(int);   // +0x9c
    virtual int DoPostCityInit_007414A0();   // +0xa0
    virtual int SetTerrainType_007414A0(int);   // +0xa4
    virtual int GetTractSize_007414A0();   // +0xa8
    virtual int CreateFlatAreas_007414A0(int);   // +0xac
    virtual int CreateShoreCliffs_007414A0(int);   // +0xb0
    virtual int SetSeaLevel_007414A0(int);   // +0xb4
    virtual int ChangeSeaLevel_007414A0(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_007414A0();   // +0xbc
    virtual int ChangeTerrainLevel_007414A0(int, int);   // +0xc0
    virtual int SetAltitude_007414A0(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_007414A0(int, int);   // +0xc8
    virtual int SetAltitude_51_007414A0(int, int, int);   // +0xcc
    virtual int LockAltitude_007414A0(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_007414A0(int);   // +0xd4
    virtual int GetSelectedCity_007414A0();   // +0xd8
    virtual int GetSedimentValue_007414A0(int, int);   // +0xdc
    virtual int StartFlood_007414A0();   // +0xe0
    virtual int ApplyBrush_007414A0(int, int);   // +0xe4
    virtual int GetBrushExemplarID_007414A0(int, int);   // +0xe8
    virtual int BeginBrushScrub_007414A0(int, int);   // +0xec
    virtual int EndBrushScrub_007414A0(int, int);   // +0xf0
    virtual int BrushRadius_007414A0(int);   // +0xf4
    virtual int GetCostPerBrushApplication_007414A0(int);   // +0xf8
    virtual int GetUIElementsForBrush_007414A0(int, int);   // +0xfc
    virtual int UpdateWaveProducers_007414A0();   // +0x100
    virtual int IsGoodWaveProducerLocation_007414A0(int, int, int);   // +0x104
    virtual int GetView_007414A0();   // +0x108
    virtual int DoLighting_007414A0(int);   // +0x10c
    virtual int RedisplayTerrain_007414A0(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_007414A0(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_007414A0(int, int);   // +0x118
    virtual int HideTerrainCell_007414A0(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_007414A0(int, int, int);   // +0x120
    virtual int HideOddTriangle_007414A0(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_007414A0(int, int);   // +0x128
    virtual int IsOddTriangleHidden_007414A0(int, int);   // +0x12c
    virtual int IsWholeCellHidden_007414A0(int, int);   // +0x130
    virtual int IsPointHidden_007414A0(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_007414A0();   // +0x138
    virtual int StopAccumulatingTextureUpdates_007414A0();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_007414A0();   // +0x140
    virtual int SetTerrainCellFlags_007414A0(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_007414A0(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_007414A0();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_007414A0(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_007414A0();   // +0x154
    virtual int SetPlumbingInfoDisplayState_007414A0(int);   // +0x158
    virtual int BeginLongTerrainOperation_007414A0();   // +0x15c
    virtual int EndLongTerrainOperation_007414A0();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_007414A0(int, int, int);   // +0x164
    virtual int SaveObliterated_007414A0();   // +0x168
    virtual int slot91_007414A0(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_007414A0(int);   // +0x170
    virtual int FlipInternalTriangulation_007414A0(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_007414A0(int, int, int);   // +0x178
    virtual int LoadObliterated_007414A0();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_007414A0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_007414A0;
void __fastcall FlipInternalTriangulation_00741180_007414A0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall FlipExternalTriangulation_007411F0_007414A0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
float10_007414A0 __fastcall FUN_007413c0_007414A0(int arg1, int _edx, uint arg2);
float10_007414A0 __fastcall FUN_007413e0_007414A0(int arg1, int _edx, uint arg2, uint arg3);
float10_007414A0 __fastcall FUN_007414a0_007414A0(int arg1, int _edx, uint *arg2);
void __fastcall GetCellCornerAltitudes_007415F0_007414A0(int arg1, int _edx, uint arg2, uint arg3, undefined4 *arg4);
void __fastcall FUN_00741660_007414A0(int arg1, int _edx, undefined4 *arg2);
int __fastcall FUN_00741680_007414A0(int arg1, int _edx, uint arg2);
byte __fastcall FUN_00741710_007414A0(int arg1, int _edx, uint arg2, uint arg3);
undefined1 __fastcall FUN_00741740_007414A0(int arg1);
undefined1  GetPlumbingInfoDisplayState_00741750_007414A0();
float10_007414A0 __fastcall FUN_00741760_007414A0(int arg1);
byte __fastcall FUN_00741770_007414A0(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall GetVertexNormal_007417D0_007414A0(int arg1, int _edx, uint arg2, uint arg3, undefined4 *arg4);
int __fastcall GetView_00741810_007414A0(int arg1);
void __fastcall FUN_00741830_007414A0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall FUN_00741890_007414A0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall FUN_007418f0_007414A0(int arg1, int _edx, uint arg2, uint arg3, char arg4);
void __fastcall FUN_00741950_007414A0(int arg1);
void __fastcall FUN_00741970_007414A0(int arg1);
uint __fastcall FUN_00741ab0_007414A0(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall FUN_00741af0_007414A0(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall FUN_00741b30_007414A0(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall FUN_00741c20_007414A0(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall IsWholeCellHidden_00741C60_007414A0(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_00741de0_007414A0(int arg1, int _edx, code *arg2, undefined4 arg3, ushort arg4);
void __fastcall FUN_00741e30_007414A0(int arg1, int _edx, int *arg2, int arg3);
undefined4 __fastcall FUN_00741e90_007414A0(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_00741f70_007414A0(int *arg1);
void __fastcall FUN_00741f90_007414A0(int arg1, int _edx, int *arg2, char arg3);
void __fastcall StartAccumulatingTextureUpdates_007420B0_007414A0(int arg1);
int FUN_00742180_007414A0(...);
void  FUN_00742440_007414A0(int arg1, int arg2, undefined4 arg3, undefined4 arg4, code *arg5, int arg6, int arg7, undefined4 arg8, int *arg9);
bool __fastcall FUN_00742590_007414A0(int arg1, int _edx, undefined4 arg2, code *arg3);
int FUN_00742860_007414A0(...);
void __fastcall FUN_007428e0_007414A0(int arg1);
int DoLighting_00742930_007414A0(...);
int FUN_007429a0_007414A0(...);
void __fastcall GetAltitudes_00742A00_007414A0(int arg1, int _edx, int *arg2, undefined4 *arg3, int arg4, int arg5);
int FUN_00742b10_007414A0(...);
uint __fastcall FUN_00742f60_007414A0(int arg1, int _edx, uint arg2, int arg3);
int FUN_00742fc0_007414A0(...);
void __fastcall FUN_00743210_007414A0(int arg1, int _edx, int arg2, code *arg3, undefined4 arg4, code *arg5, undefined4 arg6, ushort arg7);
void __fastcall FUN_00743460_007414A0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, int *arg4, int *arg5, undefined4 arg6);
void __fastcall SetWaterSurfaceDisplayState_007434E0_007414A0(int arg1, int _edx, char arg2);
int SetSeaLevel_00743550_007414A0(...);
void __fastcall FUN_00743840_007414A0(int arg1);
void  FUN_00743990_007414A0(int arg1);
void  FUN_007439d0_007414A0(int arg1);
void  BeginLongTerrainOperation_00743B40_007414A0();
int FUN_00743b60_007414A0(...);
uint __fastcall CellHasWater_00743FA0_007414A0(int arg1, int _edx, uint arg2, uint arg3);
uint __fastcall CellHasLand_00744030_007414A0(int arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_007440c0_007414A0(int arg1, int _edx, int *arg2);
int FUN_00744220_007414A0(...);
void  EndLongTerrainOperation_007443A0_007414A0();
void __fastcall FUN_007443c0_007414A0(int arg1, int _edx, int *arg2, undefined4 *arg3, int arg4, int arg5);
float10_007414A0 __fastcall FUN_00744620_007414A0(int arg1, int _edx, float arg2, float arg3);
int FUN_00744760_007414A0(...);
float10_007414A0 __fastcall GetWaterLevel_00744980_007414A0(int arg1, int _edx, uint arg2);
int FUN_005e5180_007414A0(...);
int FUN_0073d180_007414A0(...);
int FUN_00740900_007414A0(...);
int FUN_007409b0_007414A0(...);
int FUN_00740ab0_007414A0(...);
int FUN_00740bb0_007414A0(...);
int FUN_00740d60_007414A0(...);
int FUN_00741b80_007414A0(...);
int FUN_00743380_007414A0(...);
int FUN_00752af0_007414A0(...);
int FUN_0090cf63_007414A0(...);
int FUN_0090ddf1_007414A0(...);
int FUN_009133da_007414A0(...);
int FUN_009134d6_007414A0(...);
int FUN_00913761_007414A0(...);
int FUN_0091381f_007414A0(...);
int FUN_009eef04_007414A0(...);
extern undefined DAT_00ab3b80_007414A0;
extern undefined DAT_00ab3ba4_007414A0;
extern undefined DAT_00b0d58c_007414A0;
extern undefined DAT_00b0d5e0_007414A0;
extern undefined DAT_00b0d610_007414A0;
extern undefined DAT_00b0d698_007414A0;
extern undefined DAT_00b0d69c_007414A0;
extern undefined DAT_00b0d6a0_007414A0;
extern undefined DAT_00b0d6a4_007414A0;
extern undefined DAT_00b43ccc_007414A0;
extern undefined DAT_00b43ddc_007414A0;
extern undefined DAT_00b4bc20_007414A0;
extern undefined DAT_00b4bc5c_007414A0;
extern undefined DAT_00b4bc60_007414A0;
extern undefined DAT_00b4bc90_007414A0;
extern undefined DAT_00b4bc9c_007414A0;
extern undefined DAT_00b4c670_007414A0;













struct Cell_7414_007414A0 { float f; char pad_0xad[0x20]; };
struct Rect_7414_007414A0 { int x0, y0, x1, y1; };
struct Grid_7414_007414A0 { char pad_0xad[0x38]; unsigned w, h; char pad_0x40[0x6c - 0x40]; Cell_7414_007414A0 *cells;
  float Sum(const Rect_7414_007414A0 &r); };
#pragma code_seg(".text$007414A0")
float Grid_7414_007414A0::Sum(const Rect_7414_007414A0 &r)
{
  if (r.x0 < w && r.y0 < h && r.x1 < w && r.y1 < h) {
    float s = 0.0f;
    for (int y = r.y0; y <= r.y1; y++)
      for (int i = y * w + r.x0, e = y * w + r.x1; i <= e; i++)
        s += cells[i].f;
    return s;
  }
  return 0.0f;
}
#pragma code_seg()












































































































































