// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int StartConstruction(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding(int, int);   // +0x20
    virtual int ReoccupyBuilding(int, int);   // +0x24
    virtual int ChangeBuilding(int, int);   // +0x28
    virtual int RemoveBuildingZotProp(int);   // +0x2c
    virtual int StartDemolishLot(int);   // +0x30
    virtual int EndDemolishLot(int);   // +0x34
    virtual int ExplodeLot(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude(int, int);   // +0x48
    virtual int LevelAreaInternalVertices(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage(int, int);   // +0x58
    virtual int CanHandleOccupant(int);   // +0x5c
    virtual int IsLotDeveloped(int);   // +0x60
    virtual int IsAreaFlat(int, int);   // +0x64
    virtual int IsLotFlat(int, int);   // +0x68
    virtual int GetAreaAltitudeRange(int, int);   // +0x6c
    virtual int GetLotAltitudeRange(int, int);   // +0x70
    virtual int GetAreaSlope(int, int);   // +0x74
    virtual int GetLotSlope(int, int);   // +0x78
    virtual int GetOccupantSlope(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit(int);   // +0x84
    virtual int UpdateTravelDesignates(int);   // +0x88
    virtual int UpdateTravelPopulations(int);   // +0x8c
    virtual int NeedsAnchorBuilding(int, int);   // +0x90
    virtual int UpdateLotElements(int, int);   // +0x94
    virtual int GetFirstBuilding(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture(int);   // +0xac
    virtual int SetNormalLotBaseTexture(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures(int);   // +0xbc
    virtual int GetFoundationByOccupant(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition(int, int, int);   // +0xc8
    virtual int GetLotFoundation(int);   // +0xcc
    virtual int RemoveFoundation(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation(int, int);   // +0xd4
    virtual int AddLotFoundation(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57(int, int);   // +0xe4
    virtual int AddBuildingFoundation(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59(int, int);   // +0xec
    virtual int RemoveBuildingFoundation(int);   // +0xf0
    virtual int UpdateLotFoundation(int);   // +0xf4
    virtual int UpdateLotRetainingWalls(int);   // +0xf8
    virtual int CreateLotProp(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant(int, int, int);   // +0x100
    virtual int slot65(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 006C8AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot {
    V4 V4 V4
    virtual unsigned f12(); virtual void f13(unsigned); virtual void f14(int*); virtual void f15(int*);
    virtual float f16(); virtual void f17(float);
    V4 V1 virtual int f23();
};
struct Terr { V16 V4 V1 V1 V1 virtual char f23(int,int,int*,float,float,int,float); };
char __cdecl FUN_005e3070(Lot*,int);
void __cdecl FUN_005e3960(Lot*);
struct Dev {
    V16 V1 virtual float f17(int*,int,int);
    V1 virtual void f19(int*,float,int,int,Lot*);
    virtual void f20(int*,float,int,Lot*);
    char p0[0x14];
    Terr* terr;
    float FUN_006c7630(Lot*);
    void FUN_006c4360(int*,float*,int);
    float FUN_006c5360(Lot*,float,float,float*);
    void FUN_006c7720(Lot*);
    char AddLotFoundation(Lot*,int,char,char,char);
};
#pragma code_seg(".text$006C8AB0")
char Dev::AddLotFoundation(Lot* lot, int a2, char a3, char a4, char a5)
{
    int box[3];
    lot->f15(box);
    int r[4];
    lot->f14(r);
    int h = lot->f23();
    float sx = (float)((r[2] - r[0] + 1) * 16);
    float sz = (float)((r[3] - r[1] + 1) * 16);
    float bot = FUN_006c7630(lot);
    float top = f17(r, 0, 1);
    float alt;
    if (a3 != 0)
        alt = lot->f16();
    else {
        float cor[4];
        FUN_006c4360(r, cor, 1);
        alt = FUN_006c5360(lot, bot, top, cor);
    }
    if (a4) {
        if (r[2] - r[0] > 1 && r[3] - r[1] > 1)
            f19(r, alt - 0.5f, 1, 1, lot);
        f20(r, alt, 1, lot);
    }
    char res = terr->f23(a2, 2, box, sx, sz, h, bot);
    lot->f17(alt);
    lot->f13((lot->f12() & ~4u) | 3);
    if (a5 && alt < top) {
        FUN_005e3070(lot, 1);
        FUN_006c7720(lot);
        FUN_005e3960(lot);
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft drops lot->vtable+0x44(alt) call (placed after return) and passes an uninitialised box local to terr->f23 instead of the box filled by lot->f15; volatile removed
// improves: 006C8AB0
