//@@block 006C9480
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT_006C9480 {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006C9480();   // +0x14
    virtual int StartConstruction_006C9480(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot_006C9480(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding_006C9480(int, int);   // +0x20
    virtual int ReoccupyBuilding_006C9480(int, int);   // +0x24
    virtual int ChangeBuilding_006C9480(int, int);   // +0x28
    virtual int RemoveBuildingZotProp_006C9480(int);   // +0x2c
    virtual int StartDemolishLot_006C9480(int);   // +0x30
    virtual int EndDemolishLot_006C9480(int);   // +0x34
    virtual int ExplodeLot_006C9480(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex_006C9480(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude_006C9480(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17_006C9480(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude_006C9480(int, int);   // +0x48
    virtual int LevelAreaInternalVertices_006C9480(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices_006C9480(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling_006C9480(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage_006C9480(int, int);   // +0x58
    virtual int CanHandleOccupant_006C9480(int);   // +0x5c
    virtual int IsLotDeveloped_006C9480(int);   // +0x60
    virtual int IsAreaFlat_006C9480(int, int);   // +0x64
    virtual int IsLotFlat_006C9480(int, int);   // +0x68
    virtual int GetAreaAltitudeRange_006C9480(int, int);   // +0x6c
    virtual int GetLotAltitudeRange_006C9480(int, int);   // +0x70
    virtual int GetAreaSlope_006C9480(int, int);   // +0x74
    virtual int GetLotSlope_006C9480(int, int);   // +0x78
    virtual int GetOccupantSlope_006C9480(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost_006C9480(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit_006C9480(int);   // +0x84
    virtual int UpdateTravelDesignates_006C9480(int);   // +0x88
    virtual int UpdateTravelPopulations_006C9480(int);   // +0x8c
    virtual int NeedsAnchorBuilding_006C9480(int, int);   // +0x90
    virtual int UpdateLotElements_006C9480(int, int);   // +0x94
    virtual int GetFirstBuilding_006C9480(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject_006C9480(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding_006C9480(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant_006C9480(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture_006C9480(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture_006C9480(int);   // +0xac
    virtual int SetNormalLotBaseTexture_006C9480(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant_006C9480(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures_006C9480();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures_006C9480(int);   // +0xbc
    virtual int GetFoundationByOccupant_006C9480(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell_006C9480(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition_006C9480(int, int, int);   // +0xc8
    virtual int GetLotFoundation_006C9480(int);   // +0xcc
    virtual int RemoveFoundation_006C9480(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation_006C9480(int, int);   // +0xd4
    virtual int AddLotFoundation_006C9480(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55_006C9480(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired_006C9480(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57_006C9480(int, int);   // +0xe4
    virtual int AddBuildingFoundation_006C9480(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59_006C9480(int, int);   // +0xec
    virtual int RemoveBuildingFoundation_006C9480(int);   // +0xf0
    virtual int UpdateLotFoundation_006C9480(int);   // +0xf4
    virtual int UpdateLotRetainingWalls_006C9480(int);   // +0xf8
    virtual int CreateLotProp_006C9480(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant_006C9480(int, int, int);   // +0x100
    virtual int slot65_006C9480(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT_006C9480 {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006C9480(int, int);   // +0x0
    virtual int slot1_006C9480();   // +0x4
    virtual int slot2_006C9480();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT_006C9480 {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C9480(int, int);   // +0x0
    virtual int slot1_006C9480();   // +0x4
    virtual int slot2_006C9480();   // +0x8
    virtual int slot3_006C9480(int);   // +0xc
    virtual int slot4_006C9480(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
#define D4_006C9480(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16(a) D4_006C9480(a##A) D4_006C9480(a##B) D4_006C9480(a##C) D4_006C9480(a##D)
#define D32_006C9480(a) D16(a##X) D16(a##Y)
struct Sa_006C9480 { virtual void s0_006C9480(); virtual void s1(); virtual void s2(); virtual void s3_006C9480(); virtual void s4_006C9480(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006C9480 { virtual void b0_006C9480(); virtual void b1_006C9480(); virtual void b2_006C9480(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006C9480 { Sb_006C9480 *p; void F00411870_006C9480(); };
Sa_006C9480 *__cdecl GetSrv_008793ec_006C9480();
extern Sb_006C9480 *DAT_00b207e4_006C9480;
struct Node_006C9480 { Node_006C9480 *next, *prev; void *val; };
struct LList_006C9480 { Node_006C9480 *h; void F00413e60(); };
#define GETALLOC if (!DAT_00b207e4_006C9480) { Hold_006C9480 hd; hd.p = 0; Sa_006C9480 *sv = GetSrv_008793ec_006C9480(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4_006C9480 = hd.p; hd.F00411870_006C9480(); }
struct Ob13b_006C9480 { virtual void a0_006C9480(); virtual void a1_006C9480(); virtual void Release(); D4_006C9480(b) virtual void c4_006C9480(); virtual void c5_006C9480(); virtual unsigned V9(); };
struct Ob13_006C9480 { virtual bool QI(unsigned id, Ob13b_006C9480 **out); virtual void a1_006C9480(); virtual void Release(); };
struct K13_006C9480 { int a, b; K13_006C9480(int x, int y) : a(x), b(y) {} };
struct Qs13_006C9480 { D32_006C9480(q) D4_006C9480(r) D4_006C9480(s) virtual void t0_006C9480(); virtual bool V41(LList_006C9480 *l, K13_006C9480 *a, K13_006C9480 *b, unsigned key, int n); };
struct T13_006C9480 {
    char pad_0xad[0x28];
    Qs13_006C9480 *q;
    Ob13b_006C9480 *GetFoundationByStandardCityCell(unsigned a1_006C9480, int a2, int a3);
};
#pragma code_seg(".text$006C9480")
Ob13b_006C9480 *T13_006C9480::GetFoundationByStandardCityCell(unsigned a1_006C9480, int a2, int a3)
{
    Ob13b_006C9480 *res = 0;
    K13_006C9480 r2_006C9480(a2, a3);
    K13_006C9480 r1_006C9480(a2, a3);
    LList_006C9480 lst;
    lst.h = 0;
    GETALLOC
    Node_006C9480 *nh = (Node_006C9480 *)DAT_00b207e4_006C9480->Alloc(0xc);
    nh->next = nh;
    nh->prev = nh;
    lst.h = nh;
    LList_006C9480 * a_27 = &lst;
    if (q->V41(a_27, &r2_006C9480, &r1_006C9480, 0x68fd0c69, -1))
    {
        Node_006C9480 *h = lst.h;
        for (Node_006C9480 *n = h->next; n != h; n = n->next)
        {
            Ob13_006C9480 *o = (Ob13_006C9480 *)n->val;
            if (!res)
            {
                Ob13b_006C9480 *t;
                if (o->QI(0xc8fce101, &t))
                {
                    if (t->V9() == a1_006C9480)
                    {
                        res = t;
                    }
                    t->Release();
                }
            }
            o->Release();
        }
    }
    lst.F00413e60();
    {
        Node_006C9480 *fh = lst.h;
        GETALLOC
    DAT_00b207e4_006C9480->Free(fh);
    }
    return res;
}
#pragma code_seg()
