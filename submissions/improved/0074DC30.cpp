// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop();   // +0x14
    virtual int CellWidth();   // +0x18
    virtual int GetEngine();   // +0x1c
    virtual int GetCost();   // +0x20
    virtual int GetVertIndex(int, int);   // +0x24
    virtual int GetVertex(int, int, int);   // +0x28
    virtual int LocationIsInBounds(int, int);   // +0x2c
    virtual int GetAltitude(int);   // +0x30
    virtual int GetAltitude_13(int, int);   // +0x34
    virtual int GetAltitudeAtVertex(int, int);   // +0x38
    virtual int GetAltitudes(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum(int);   // +0x50
    virtual int MinHeight();   // +0x54
    virtual int MaxHeight();   // +0x58
    virtual int MinAllowedHeight();   // +0x5c
    virtual int MaxAllowedHeight();   // +0x60
    virtual int GetTerrainGridIndex(int, int);   // +0x64
    virtual int GetFaceNormal(int, int, int);   // +0x68
    virtual int GetLerpedNormal(int, int, int);   // +0x6c
    virtual int GetVertexNormal(int, int, int);   // +0x70
    virtual int GetSeaLevel();   // +0x74
    virtual int GetWaterLevel(int, int);   // +0x78
    virtual int GetWaterLevel_31(int);   // +0x7c
    virtual int GetLerpedWaterLevel(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex(int, int);   // +0x84
    virtual int CellHasWater(int, int);   // +0x88
    virtual int CellHasLand(int, int);   // +0x8c
    virtual int IsLandVertex(int, int);   // +0x90
    virtual int IsWaterVertex(int, int);   // +0x94
    virtual int IsSeaVertex(int, int);   // +0x98
    virtual int AreSeaVertices(int);   // +0x9c
    virtual int DoPostCityInit();   // +0xa0
    virtual int SetTerrainType(int);   // +0xa4
    virtual int GetTractSize();   // +0xa8
    virtual int CreateFlatAreas(int);   // +0xac
    virtual int CreateShoreCliffs(int);   // +0xb0
    virtual int SetSeaLevel(int);   // +0xb4
    virtual int ChangeSeaLevel(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount();   // +0xbc
    virtual int ChangeTerrainLevel(int, int);   // +0xc0
    virtual int SetAltitude(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex(int, int);   // +0xc8
    virtual int SetAltitude_51(int, int, int);   // +0xcc
    virtual int LockAltitude(int, int);   // +0xd0
    virtual int NumberOfWaterVertices(int);   // +0xd4
    virtual int GetSelectedCity();   // +0xd8
    virtual int GetSedimentValue(int, int);   // +0xdc
    virtual int StartFlood();   // +0xe0
    virtual int ApplyBrush(int, int);   // +0xe4
    virtual int GetBrushExemplarID(int, int);   // +0xe8
    virtual int BeginBrushScrub(int, int);   // +0xec
    virtual int EndBrushScrub(int, int);   // +0xf0
    virtual int BrushRadius(int);   // +0xf4
    virtual int GetCostPerBrushApplication(int);   // +0xf8
    virtual int GetUIElementsForBrush(int, int);   // +0xfc
    virtual int UpdateWaveProducers();   // +0x100
    virtual int IsGoodWaveProducerLocation(int, int, int);   // +0x104
    virtual int GetView();   // +0x108
    virtual int DoLighting(int);   // +0x10c
    virtual int RedisplayTerrain(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped(int, int);   // +0x118
    virtual int HideTerrainCell(int, int, int);   // +0x11c
    virtual int HideEvenTriangle(int, int, int);   // +0x120
    virtual int HideOddTriangle(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden(int, int);   // +0x128
    virtual int IsOddTriangleHidden(int, int);   // +0x12c
    virtual int IsWholeCellHidden(int, int);   // +0x130
    virtual int IsPointHidden(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates();   // +0x138
    virtual int StopAccumulatingTextureUpdates();   // +0x13c
    virtual int IsAccumulatingTextureUpdates();   // +0x140
    virtual int SetTerrainCellFlags(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags(int, int);   // +0x148
    virtual int IsPageFlippingEnabled();   // +0x14c
    virtual int SetWaterSurfaceDisplayState(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState();   // +0x154
    virtual int SetPlumbingInfoDisplayState(int);   // +0x158
    virtual int BeginLongTerrainOperation();   // +0x15c
    virtual int EndLongTerrainOperation();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities(int, int, int);   // +0x164
    virtual int SaveObliterated();   // +0x168
    virtual int slot91(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92(int);   // +0x170
    virtual int FlipInternalTriangulation(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation(int, int, int);   // +0x178
    virtual int LoadObliterated();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
struct cRZIniFile_VT {        // vtable 00acf150, 20 slots (OpenSC4 ABI tables)
    virtual int slot0(int);   // +0x0
    virtual int GetPath();   // +0x4
    virtual int SetPath(int);   // +0x8
    virtual int GetZoom();   // +0xc
    virtual int SetFile(int);   // +0x10
    virtual int Close();   // +0x14
    virtual int ReadEntry(int, int, int);   // +0x18
    virtual int ReadNumber(int, int, int);   // +0x1c
    virtual int ReadBinaryEntry(int, int, int, int);   // +0x20
    virtual int ReadBinaryEntry_9(int, int, int);   // +0x24
    virtual int WriteEntry(int, int, int);   // +0x28
    virtual int WriteNumber(int, int, int);   // +0x2c
    virtual int WriteBinaryEntry(int, int, int, int);   // +0x30
    virtual int EnumEntries(int, int, int);   // +0x34
    virtual int EnumSections(int, int);   // +0x38
    virtual int SectionExists(int);   // +0x3c
    virtual int SetLeaveFileOpenBetweenOperations(int);   // +0x40
    virtual int LoadSectionNames(int);   // +0x44
    virtual int GetFileLine(int);   // +0x48
    virtual int Open(int);   // +0x4c
};
// ---- end generated types ----
//@@block 0074DC30
#include <math.h>
#include <string.h>
#pragma intrinsic(tan, sqrt, strlen)
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void* FUN_009eeb70(void*, const void*, unsigned);
struct Tag4DC30 {};
struct StdStr4DC30 {
    char* s; char* f; char* e;
    void range_init(const char*, const char*, const Tag4DC30&);
    __forceinline StdStr4DC30(int)
    {
        s = 0; f = 0; e = 0;
        char* p = (char*)FUN_0090cf54(8);
        s = p; f = p; e = p + 8;
        *p = 0;
    }
    __forceinline StdStr4DC30(const char* t, int)
    {
        s = 0; f = 0; e = 0;
        unsigned n = strlen(t);
        char* p = (char*)FUN_0090cf54(n + 1);
        s = p; f = p; e = p + n + 1;
        p = (char*)FUN_009eeb70(p, t, n) + n;
        f = p;
        *p = 0;
    }
    __forceinline StdStr4DC30(const StdStr4DC30& o, int)
    {
        s = 0; f = 0; e = 0;
        Tag4DC30 tg;
        range_init(o.s, o.f, tg);
    }
    ~StdStr4DC30() { if (s) FUN_0090cf63(s); }
};
struct cRZString4DC30 : StdStr4DC30 {
    virtual void v0();
    int flag;
    cRZString4DC30() : StdStr4DC30(0)
    {
        flag = 0;
    }
    __forceinline cRZString4DC30(const char* t, int) : StdStr4DC30(t, 0)
    {
        flag = 0;
    }
    cRZString4DC30(const StdStr4DC30& o) : StdStr4DC30(o, 0)
    {
        flag = 0;
    }
    cRZString4DC30(const char* t);
    ~cRZString4DC30() {}
    const char* data() const { return s; }
    const char* ToChar() const;
};
struct cIGZFile4DC30 { virtual int QI(); virtual int AddRef(); virtual int Release(); };
struct Key4DC30 { unsigned type, group, inst; };
struct cRZIniFile4DC30 {
    int d[15];
    cRZIniFile4DC30(cIGZFile4DC30*);
    ~cRZIniFile4DC30();
    bool ReadEntry(const cRZString4DC30&, const cRZString4DC30&, cRZString4DC30&);
    bool EnumEntries(const cRZString4DC30&, void*, int);
};
bool FUN_005f9670(const Key4DC30&, cIGZFile4DC30**, int);
StdStr4DC30 FUN_0041e270(const StdStr4DC30&, const char*);
void FUN_0074c800(cRZIniFile4DC30*);
float FUN_00910991(const char*);
unsigned FUN_0090fe93(const char*);
int FUN_0074d5a0();
extern StdStr4DC30 DAT_00b4bc68;
extern float DAT_00b0d578, DAT_00b0d59c, DAT_00b0d694, DAT_00b4bcf4, DAT_00b4bcf0, DAT_00b4b40c;
extern float DAT_00b0d574, DAT_00b0d5a8, DAT_00b0d56c, DAT_00b0d570, DAT_00b0d5ac, DAT_00b0d5b8, DAT_00b0d5bc;
extern float DAT_00b0d5c0, DAT_00b0d5c4, DAT_00b0d5b0, DAT_00b4b408, DAT_00b0d5b4, DAT_00b0d5c8, DAT_00b0d5cc;
extern bool DAT_00b0d568;
extern unsigned DAT_00b0d594, DAT_00b0d598, DAT_00b0d5a0, DAT_00b0d5a4;
extern unsigned char DAT_00b0d5d0, DAT_00b0d5d1, DAT_00b0d5d2;
#pragma code_seg(".text$0074DC30")
void ReadTerrainIniFile4DC30()
{
    cIGZFile4DC30* file = 0;
    bool found;
    {
        Key4DC30 key;
        key.type = 0;
        key.group = 0x8a5971c5;
        key.inst = 0xaa597172;
        found = FUN_005f9670(key, &file, 0);
    }
    if (found)
    {
        cRZIniFile4DC30 ini(file);
        cRZString4DC30 val;
        {
            cRZString4DC30 sec(FUN_0041e270(DAT_00b4bc68, "TextureMapTable"));
            ini.EnumEntries(sec, (void*)FUN_0074d5a0, 0);
        }
        FUN_0074c800(&ini);
        if (ini.ReadEntry(cRZString4DC30("MiscTerrainTunables", 0), cRZString4DC30("RaiseLowerAmount", 0), val))
        {
            DAT_00b0d578 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry(cRZString4DC30("MiscTerrainTunables", 0), cRZString4DC30("EnableSimulation", 0), val))
        {
            DAT_00b0d568 = FUN_0090fe93(val.ToChar()) != 0;
        }
        if (ini.ReadEntry(cRZString4DC30("WindErosion", 0), cRZString4DC30("NumIterationsPerUserClick", 0), val))
        {
            DAT_00b0d594 = FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry(cRZString4DC30("WindErosion", 0), cRZString4DC30("NumIterationsPerSimMonth", 0), val))
        {
            DAT_00b0d598 = FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry(cRZString4DC30("WindErosion", 0), cRZString4DC30("TalusAngle", 0), val))
        {
            float deg = (float)(unsigned)FUN_0090fe93(val.ToChar());
            DAT_00b0d59c = DAT_00b0d694 * deg;
        }
        DAT_00b4bcf4 = (float)(tan(DAT_00b0d59c) * 16.0f);
        DAT_00b4bcf0 = (float)(sqrt(2.0) * DAT_00b4bcf4);
        if (ini.ReadEntry(cRZString4DC30("WindErosion", 0), cRZString4DC30("ErosionFactor", 0), val))
        {
            DAT_00b4b40c = FUN_00910991(val.data());
        }
        if (ini.ReadEntry(cRZString4DC30("Hydrology", 0), cRZString4DC30("NumWaterErosionIterationsPerPlayerClick", 0), val))
        {
            DAT_00b0d5a0 = FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry("Hydrology", cRZString4DC30("NumFlowStepsForGlobalWaterErosion", 0), val))
        {
            DAT_00b0d5a4 = FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry("Hydrology", "SurfaceWaterThreshold", val))
        {
            DAT_00b0d574 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "RainFallFactor", val))
        {
            DAT_00b0d5a8 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "WaterSourceCapacity", val))
        {
            DAT_00b0d56c = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "WaterSinkCapacity", val))
        {
            DAT_00b0d570 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "MaxSedimentPerUnitWater", val))
        {
            DAT_00b0d5ac = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "MinErosionRate", val))
        {
            DAT_00b0d5b8 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "MaxErosionRate", val))
        {
            DAT_00b0d5bc = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "HydrErosionRateRampBegin", val))
        {
            DAT_00b0d5c0 = (float)(tan(FUN_00910991(val.data()) * DAT_00b0d694) * 16.0f);
        }
        if (ini.ReadEntry("Hydrology", "HydrErosionRateRampEnd", val))
        {
            DAT_00b0d5c4 = (float)(tan(FUN_00910991(val.data()) * DAT_00b0d694) * 16.0f);
        }
        if (ini.ReadEntry("Hydrology", "DepositRate", val))
        {
            DAT_00b0d5b0 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "SedimentSpreadRateUnderSea", val))
        {
            DAT_00b4b408 = FUN_00910991(val.data());
        }
        if (DAT_00b4b408 > 1.0)
        {
            DAT_00b4b408 = 1.0f;
        }
        if (ini.ReadEntry("Hydrology", "DepositRateUnderSea", val))
        {
            DAT_00b0d5b4 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "SedimentInfluenceOnWaterColor", val))
        {
            DAT_00b0d5c8 = FUN_00910991(val.data());
        }
        if (ini.ReadEntry("Hydrology", "MaxSedimentAlpha", val))
        {
            DAT_00b0d5cc = FUN_00910991(val.data());
        }
        if (DAT_00b0d5cc > 1.0)
        {
            DAT_00b0d5cc = 1.0f;
        }
        if (ini.ReadEntry("Hydrology", "SedimentColorRed", val))
        {
            DAT_00b0d5d0 = (unsigned char)FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry("Hydrology", "SedimentColorGreen", val))
        {
            DAT_00b0d5d1 = (unsigned char)FUN_0090fe93(val.ToChar());
        }
        if (ini.ReadEntry("Hydrology", "SedimentColorBlue", val))
        {
            DAT_00b0d5d2 = (unsigned char)FUN_0090fe93(val.ToChar());
        }
    }
    if (file)
    {
        file->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0074DC30
