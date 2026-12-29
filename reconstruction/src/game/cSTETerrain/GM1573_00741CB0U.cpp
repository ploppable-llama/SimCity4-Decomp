// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00741CB0 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00741CB0(int, int);   // +0x0
    virtual int slot1_00741CB0();   // +0x4
    virtual int slot2_00741CB0();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00741CB0 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00741CB0();   // +0x14
    virtual int CellWidth_00741CB0();   // +0x18
    virtual int GetEngine_00741CB0();   // +0x1c
    virtual int GetCost_00741CB0();   // +0x20
    virtual int GetVertIndex_00741CB0(int, int);   // +0x24
    virtual int GetVertex_00741CB0(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00741CB0(int, int);   // +0x2c
    virtual int GetAltitude_00741CB0(int);   // +0x30
    virtual int GetAltitude_13_00741CB0(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00741CB0(int, int);   // +0x38
    virtual int GetAltitudes_00741CB0(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00741CB0(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00741CB0(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00741CB0(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00741CB0(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00741CB0(int);   // +0x50
    virtual int MinHeight_00741CB0();   // +0x54
    virtual int MaxHeight_00741CB0();   // +0x58
    virtual int MinAllowedHeight_00741CB0();   // +0x5c
    virtual int MaxAllowedHeight_00741CB0();   // +0x60
    virtual int GetTerrainGridIndex_00741CB0(int, int);   // +0x64
    virtual int GetFaceNormal_00741CB0(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00741CB0(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00741CB0(int, int, int);   // +0x70
    virtual int GetSeaLevel_00741CB0();   // +0x74
    virtual int GetWaterLevel_00741CB0(int, int);   // +0x78
    virtual int GetWaterLevel_31_00741CB0(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00741CB0(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00741CB0(int, int);   // +0x84
    virtual int CellHasWater_00741CB0(int, int);   // +0x88
    virtual int CellHasLand_00741CB0(int, int);   // +0x8c
    virtual int IsLandVertex_00741CB0(int, int);   // +0x90
    virtual int IsWaterVertex_00741CB0(int, int);   // +0x94
    virtual int IsSeaVertex_00741CB0(int, int);   // +0x98
    virtual int AreSeaVertices_00741CB0(int);   // +0x9c
    virtual int DoPostCityInit_00741CB0();   // +0xa0
    virtual int SetTerrainType_00741CB0(int);   // +0xa4
    virtual int GetTractSize_00741CB0();   // +0xa8
    virtual int CreateFlatAreas_00741CB0(int);   // +0xac
    virtual int CreateShoreCliffs_00741CB0(int);   // +0xb0
    virtual int SetSeaLevel_00741CB0(int);   // +0xb4
    virtual int ChangeSeaLevel_00741CB0(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00741CB0();   // +0xbc
    virtual int ChangeTerrainLevel_00741CB0(int, int);   // +0xc0
    virtual int SetAltitude_00741CB0(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00741CB0(int, int);   // +0xc8
    virtual int SetAltitude_51_00741CB0(int, int, int);   // +0xcc
    virtual int LockAltitude_00741CB0(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00741CB0(int);   // +0xd4
    virtual int GetSelectedCity_00741CB0();   // +0xd8
    virtual int GetSedimentValue_00741CB0(int, int);   // +0xdc
    virtual int StartFlood_00741CB0();   // +0xe0
    virtual int ApplyBrush_00741CB0(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00741CB0(int, int);   // +0xe8
    virtual int BeginBrushScrub_00741CB0(int, int);   // +0xec
    virtual int EndBrushScrub_00741CB0(int, int);   // +0xf0
    virtual int BrushRadius_00741CB0(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00741CB0(int);   // +0xf8
    virtual int GetUIElementsForBrush_00741CB0(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00741CB0();   // +0x100
    virtual int IsGoodWaveProducerLocation_00741CB0(int, int, int);   // +0x104
    virtual int GetView_00741CB0();   // +0x108
    virtual int DoLighting_00741CB0(int);   // +0x10c
    virtual int RedisplayTerrain_00741CB0(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00741CB0(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00741CB0(int, int);   // +0x118
    virtual int HideTerrainCell_00741CB0(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00741CB0(int, int, int);   // +0x120
    virtual int HideOddTriangle_00741CB0(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00741CB0(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00741CB0(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00741CB0(int, int);   // +0x130
    virtual int IsPointHidden_00741CB0(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00741CB0();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00741CB0();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00741CB0();   // +0x140
    virtual int SetTerrainCellFlags_00741CB0(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00741CB0(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00741CB0();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00741CB0(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00741CB0();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00741CB0(int);   // +0x158
    virtual int BeginLongTerrainOperation_00741CB0();   // +0x15c
    virtual int EndLongTerrainOperation_00741CB0();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00741CB0(int, int, int);   // +0x164
    virtual int SaveObliterated_00741CB0();   // +0x168
    virtual int slot91_00741CB0(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00741CB0(int);   // +0x170
    virtual int FlipInternalTriangulation_00741CB0(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00741CB0(int, int, int);   // +0x178
    virtual int LoadObliterated_00741CB0();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00741CB0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V4 V4 V4
#define V16 V16 V16 V16 V16 V16 V16
#endif
extern float DAT_00b0d688_00741CB0;
extern const float DAT_00ab3bdc_00741CB0;
__forceinline int FF_741C_00741CB0(float f) { float t = (f - 0.5f) + DAT_00ab3bdc_00741CB0; int i = *(int*)&t - 0x4B400000; int j = i + 1; if (f == (float)j) i = j; return i; }
struct cSTETerrain_00741CB0 {
    V4 V4 V1 virtual int Index(unsigned int x, unsigned int z);
    char pad_u1[0x2c]; unsigned int w, h; char pad_0x38[0x6c - 0x38]; char* tiles;
    unsigned char IsPointHidden(float x, float z);
};
#pragma code_seg(".text$00741CB0")
unsigned char cSTETerrain_00741CB0::IsPointHidden(float x, float z)
{
    unsigned int c_814;
    unsigned short c_653;
    int c_838;
    unsigned int c_10;
    float fz;
    unsigned int c_767;
    {
        int c_184;
        unsigned int c_104;
        unsigned c_304;
        {
            unsigned short c_358;
            {
                unsigned int c_310;
                {
                    unsigned int c_232;
                    {
                        int short fl;
                        {
                            unsigned int c_95;
                            {
                                float a_291;
                                {
                                    unsigned int iz;
                                    float fx;
                                    {
                                        a_291 = (DAT_00b0d688_00741CB0 * x);
                                        {
                                            unsigned int ix = FF_741C_00741CB0(a_291);
                                            {
                                                unsigned int c_528;
                                                {
                                                    unsigned int c_1327 = iz;
                                                    c_528 = c_1327;
                                                }
                                                c_104 = c_528;
                                                {
                                                    {
                                                        unsigned int c_1310 = iz;
                                                        unsigned int c_719 = c_1310;
                                                        {
                                                            c_814 = iz;
                                                            unsigned int c_1161 = iz;
                                                            unsigned int c_1183 = iz;
                                                            float a_1329 = (((((((((((DAT_00b0d688_00741CB0 * z)))))))))));
                                                            iz = FF_741C_00741CB0(a_1329);
                                                        }
                                                    }
                                                    unsigned int c_446 = c_528;
                                                }
                                            }
                                            if (!(!(ix <= w == 0)))
                                            {
                                                {
                                                    unsigned int c_992;
                                                    c_992 = ix;
                                                    {
                                                        c_767 = c_992;
                                                        {
                                                            unsigned int c_480 = c_767;
                                                            {
                                                                c_310 = c_480;
                                                            }
                                                            c_304 = c_480;
                                                        }
                                                    }
                                                    c_838 = c_992;
                                                }
                                                {
                                                    ix = w;
                                                }
                                            }
                                            if (0 == !(iz <= h == 0))
                                            {
                                                {
                                                    unsigned int c_536;
                                                    c_536 = iz;
                                                }
                                                unsigned int c_1199 = iz;
                                                iz = h;
                                            }
                                            {
                                                {
                                                    c_184 = ix;
                                                }
                                                c_95 = c_184;
                                                fx = x - (float)c_95 * 16.0f;
                                                {
                                                    c_232 = iz;
                                                    fz = z - (float)c_232 * 16.0f;
                                                    {
                                                        c_10 = c_232;
                                                        {
                                                            c_653 = fl;
                                                            fl = *(unsigned short*)(tiles + Index(c_95, c_10) * 0x24 + 0x22);
                                                            unsigned short c_954;
                                                            c_954 = fl;
                                                            if (!(c_954 & 0x3000))
                                                            {
                                                                if (fx <= fz)
                                                                    return (c_954 >> 5) & 1;
                                                                return (c_954 >> 6) & 1;
                                                            }
                                                            if (fz + fx > 16.0f)
                                                                return (c_954 >> 6) & 1;
                                                            return (c_954 >> 5) & 1;
                                                            {
                                                                c_358 = c_954;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()



