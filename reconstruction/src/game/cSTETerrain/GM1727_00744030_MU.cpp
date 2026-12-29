//@@block 00744030
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00744030 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00744030(int, int);   // +0x0
    virtual int slot1_00744030();   // +0x4
    virtual int slot2_00744030();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00744030 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00744030();   // +0x14
    virtual int CellWidth_00744030();   // +0x18
    virtual int GetEngine_00744030();   // +0x1c
    virtual int GetCost_00744030();   // +0x20
    virtual int GetVertIndex_00744030(int, int);   // +0x24
    virtual int GetVertex_00744030(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00744030(int, int);   // +0x2c
    virtual int GetAltitude_00744030(int);   // +0x30
    virtual int GetAltitude_13_00744030(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00744030(int, int);   // +0x38
    virtual int GetAltitudes_00744030(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00744030(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00744030(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00744030(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00744030(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00744030(int);   // +0x50
    virtual int MinHeight_00744030();   // +0x54
    virtual int MaxHeight_00744030();   // +0x58
    virtual int MinAllowedHeight_00744030();   // +0x5c
    virtual int MaxAllowedHeight_00744030();   // +0x60
    virtual int GetTerrainGridIndex_00744030(int, int);   // +0x64
    virtual int GetFaceNormal_00744030(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00744030(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00744030(int, int, int);   // +0x70
    virtual int GetSeaLevel_00744030();   // +0x74
    virtual int GetWaterLevel_00744030(int, int);   // +0x78
    virtual int GetWaterLevel_31_00744030(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00744030(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00744030(int, int);   // +0x84
    virtual int CellHasWater_00744030(int, int);   // +0x88
    virtual int CellHasLand_00744030(int, int);   // +0x8c
    virtual int IsLandVertex_00744030(int, int);   // +0x90
    virtual int IsWaterVertex_00744030(int, int);   // +0x94
    virtual int IsSeaVertex_00744030(int, int);   // +0x98
    virtual int AreSeaVertices_00744030(int);   // +0x9c
    virtual int DoPostCityInit_00744030();   // +0xa0
    virtual int SetTerrainType_00744030(int);   // +0xa4
    virtual int GetTractSize_00744030();   // +0xa8
    virtual int CreateFlatAreas_00744030(int);   // +0xac
    virtual int CreateShoreCliffs_00744030(int);   // +0xb0
    virtual int SetSeaLevel_00744030(int);   // +0xb4
    virtual int ChangeSeaLevel_00744030(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00744030();   // +0xbc
    virtual int ChangeTerrainLevel_00744030(int, int);   // +0xc0
    virtual int SetAltitude_00744030(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00744030(int, int);   // +0xc8
    virtual int SetAltitude_51_00744030(int, int, int);   // +0xcc
    virtual int LockAltitude_00744030(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00744030(int);   // +0xd4
    virtual int GetSelectedCity_00744030();   // +0xd8
    virtual int GetSedimentValue_00744030(int, int);   // +0xdc
    virtual int StartFlood_00744030();   // +0xe0
    virtual int ApplyBrush_00744030(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00744030(int, int);   // +0xe8
    virtual int BeginBrushScrub_00744030(int, int);   // +0xec
    virtual int EndBrushScrub_00744030(int, int);   // +0xf0
    virtual int BrushRadius_00744030(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00744030(int);   // +0xf8
    virtual int GetUIElementsForBrush_00744030(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00744030();   // +0x100
    virtual int IsGoodWaveProducerLocation_00744030(int, int, int);   // +0x104
    virtual int GetView_00744030();   // +0x108
    virtual int DoLighting_00744030(int);   // +0x10c
    virtual int RedisplayTerrain_00744030(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00744030(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00744030(int, int);   // +0x118
    virtual int HideTerrainCell_00744030(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00744030(int, int, int);   // +0x120
    virtual int HideOddTriangle_00744030(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00744030(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00744030(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00744030(int, int);   // +0x130
    virtual int IsPointHidden_00744030(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00744030();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00744030();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00744030();   // +0x140
    virtual int SetTerrainCellFlags_00744030(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00744030(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00744030();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00744030(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00744030();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00744030(int);   // +0x158
    virtual int BeginLongTerrainOperation_00744030();   // +0x15c
    virtual int EndLongTerrainOperation_00744030();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00744030(int, int, int);   // +0x164
    virtual int SaveObliterated_00744030();   // +0x168
    virtual int slot91_00744030(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00744030(int);   // +0x170
    virtual int FlipInternalTriangulation_00744030(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00744030(int, int, int);   // +0x178
    virtual int LoadObliterated_00744030();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
struct G158C_00744030_00744030 { float f; char pad_0xad[32]; };
struct G158G_00744030_00744030 { char pad_0xad[0x18]; G158C_00744030_00744030 *cells; };
struct G158_00744030_00744030 {
    char pad_0xad[0x24];
    G158G_00744030_00744030 *g;
    unsigned w, h;
    char pad_0xad2[8];
    unsigned stride;
    __forceinline bool In(unsigned x, unsigned y) { return x < w && y < h; }
    bool CellHasLand(unsigned x, unsigned y);
};
#pragma code_seg(".text$00744030")
bool G158_00744030_00744030::CellHasLand(unsigned x, unsigned y)
{
    if (!In(x, y)) return false;
    unsigned i = stride * y + x;
    G158C_00744030_00744030 *c = g->cells;
    return c[i].f <= 0.0f || c[i + 1].f <= 0.0f || c[i + stride].f <= 0.0f || c[i + stride + 1].f <= 0.0f;
}
#pragma code_seg()



