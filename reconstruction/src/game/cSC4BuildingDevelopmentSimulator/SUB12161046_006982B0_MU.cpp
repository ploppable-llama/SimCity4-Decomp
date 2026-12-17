// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BuildingDevelopmentSimulator_VT_006982B0 {        // vtable 00ab0ac0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006982B0(int, int);   // +0x0
    virtual int slot1_006982B0();   // +0x4
    virtual int slot2_006982B0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget_BuildingDevelopment__VT_006982B0 {        // interface of cSC4BuildingDevelopmentSimulator_006982B0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006982B0(int, int);   // +0x0
    virtual int slot1_006982B0();   // +0x4
    virtual int slot2_006982B0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZMessageTarget2_BuildingDevelopment__VT_006982B0 {        // interface of cSC4BuildingDevelopmentSimulator_006982B0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006982B0(int, int);   // +0x0
    virtual int slot1_006982B0();   // +0x4
    virtual int slot2_006982B0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_BuildingDevelopment__VT_006982B0 {        // interface of cSC4BuildingDevelopmentSimulator_006982B0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006982B0(int, int);   // +0x0
    virtual int slot1_006982B0();   // +0x4
    virtual int slot2_006982B0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4BuildingDevelopmentSimulator_VT_006982B0 {        // interface of cSC4BuildingDevelopmentSimulator_006982B0, 59 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int LocationIsOKForNewBuilding_006982B0(int, int, int);   // +0x14
    virtual int slot6_006982B0(int, int, int, int);   // +0x18
    virtual int AddNewBuildingOccupant_type__pos___orientation__006982B0(int, int, int);   // +0x1c
    virtual int slot8_006982B0(int);   // +0x20
    virtual int GetCostOfOccupantDemolition_006982B0(int, int);   // +0x24
    virtual int GetCostOfOccupantDemolition_10_006982B0(int, int);   // +0x28
    virtual int slot11_006982B0(int);   // +0x2c
    virtual int slot12_006982B0(int, int);   // +0x30
    virtual int slot13_006982B0(int);   // +0x34
    virtual int slot14_006982B0(int, int);   // +0x38
    virtual int slot15_006982B0(int);   // +0x3c
    virtual int slot16_006982B0(int);   // +0x40
    virtual int GetBuildingTypesByFilter_006982B0(int, int);   // +0x44
    virtual int slot18_006982B0(int, int);   // +0x48
    virtual int slot19_006982B0(int, int);   // +0x4c
    virtual int slot20_006982B0(int, int);   // +0x50
    virtual int slot21_006982B0(int);   // +0x54
    virtual int slot22_006982B0(int, int);   // +0x58
    virtual int AddNewFoundationOccupant_006982B0(int, int, int, int, int, int, int);   // +0x5c
    virtual int InsertFoundationOccupant_cISC4FoundationOccupant___006982B0(int);   // +0x60
    virtual int slot25_006982B0(int, int);   // +0x64
    virtual int LoadFoundationProperties(int, int);   // +0x68
    virtual int slot27_006982B0(int);   // +0x6c
    virtual int slot28_006982B0(int, int);   // +0x70
    virtual int LoadLotRetainingWallProperties_006982B0(int, int);   // +0x74
    virtual int GetDeveloperType_006982B0(int, int);   // +0x78
    virtual int slot31_006982B0(int);   // +0x7c
    virtual int GetDeveloper_DeveloperType__006982B0(int);   // +0x80
    virtual int GetDeveloper_PurposeType_WealthType__006982B0(int, int);   // +0x84
    virtual int GetCurrentLocation_006982B0();   // +0x88
    virtual int GetLandmarkMap_006982B0();   // +0x8c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch___006982B0();   // +0x90
    virtual int slot37_006982B0(int);   // +0x94
    virtual int slot38_006982B0(int);   // +0x98
    virtual int slot39_006982B0(int);   // +0x9c
    virtual int slot40_006982B0(int);   // +0xa0
    virtual int GetCongestionMap__folded_getter__ecx_48h___006982B0();   // +0xa4
    virtual int slot42_006982B0(int, int);   // +0xa8
    virtual int slot43_006982B0(int);   // +0xac
    virtual int GetAdvisors_006982B0();   // +0xb0
    virtual int GetMaxCapacity_006982B0(int, int, int);   // +0xb4
    virtual int IsSuitableForConstruction_006982B0(int, int);   // +0xb8
    virtual int PlopBuilding_006982B0(int);   // +0xbc
    virtual int GetFreeConstructionResources_006982B0();   // +0xc0
    virtual int GetTotalConstructionResources_006982B0();   // +0xc4
    virtual int ClaimConstructionResources_006982B0(int);   // +0xc8
    virtual int ReleaseConstructionResources_006982B0(int);   // +0xcc
    virtual int GetDayOfLastSuccessfulBuild_006982B0(int);   // +0xd0
    virtual int GetStagePopulationMultiplier_006982B0();   // +0xd4
    virtual int IsPageFlippingEnabled_006982B0();   // +0xd8
    virtual int slot55_006982B0();   // +0xdc
    virtual int slot56_006982B0();   // +0xe0
    virtual int slot57_006982B0();   // +0xe4
    virtual int slot58_006982B0();   // +0xe8
};
// ---- end generated types ----
//@@block 006982B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key3_006982B0 { unsigned t, g, i; };
struct HNode_006982B0 { HNode_006982B0 *next; unsigned key; Key3_006982B0 val; };
struct HVec_006982B0 { HNode_006982B0 **b; HNode_006982B0 **e; };
extern HVec_006982B0 DAT_00b485bc_006982B0;
struct HIt_006982B0_006982B0 {
    HNode_006982B0 *cur; HVec_006982B0 *ht_006982B0;
    HIt_006982B0_006982B0(HNode_006982B0 *n, HVec_006982B0 *h) : cur(n), ht_006982B0(h) {}
    bool operator!=(const HIt_006982B0_006982B0 &o) const { return cur != o.cur; }
};
__forceinline HIt_006982B0_006982B0 Find_006982B0_006982B0(unsigned key)
{
    HNode_006982B0 *n;
    for (n = DAT_00b485bc_006982B0.b[key % (unsigned)(DAT_00b485bc_006982B0.e - DAT_00b485bc_006982B0.b)]; n && n->key != key; n = n->next) {}
    return HIt_006982B0_006982B0(n, &DAT_00b485bc_006982B0);
}
struct cIPH_006982B0;
struct cIX_006982B0 { V1 V1 virtual void Release(); virtual void SetFrom(void *res); };
struct cIRes_006982B0 { V1 V1 virtual void Release(); };
struct cIOcc2_006982B0 { virtual bool QueryInterface(unsigned iid, void **out); V4 V1 virtual cIPH_006982B0 *GetPH(); };
struct cIBld_006982B0 { V1 V1 V1 virtual cIOcc2_006982B0 *GetOcc(); virtual unsigned GetKey(); V1 V1 virtual void SetVal(unsigned v); };
struct cIRM_006982B0 { V1 V1 V1 virtual bool GetResource(const Key3_006982B0 *k, unsigned iid, void **out, int a, int b); };
char __cdecl FUN_005fd4f0_006982B0(cIPH_006982B0 *ph, unsigned id, unsigned *out);
struct cSC4BuildingDevelopmentSimulator_006982B0 {
    char pad[0x24];
    cIRM_006982B0 *rm;
    bool LoadFoundationProperties(cIBld_006982B0 *bld, unsigned key);
};
#pragma code_seg(".text$006982B0")
bool cSC4BuildingDevelopmentSimulator_006982B0::LoadFoundationProperties(cIBld_006982B0 *bld, unsigned key)
{
    bool ok = false;
    cIOcc2_006982B0 *occ = bld->GetOcc();
    cIPH_006982B0 *ph = occ->GetPH();
    cIX_006982B0 *x = 0;
    occ->QueryInterface(0xac2b5f7, (void **)&x);
    if (!key) key = bld->GetKey();
    HIt_006982B0_006982B0 it = Find_006982B0_006982B0(key);
    if (it != HIt_006982B0_006982B0(0, &DAT_00b485bc_006982B0)) {
        HNode_006982B0 *n = it.cur;
        cIRes_006982B0 *res;
        if (rm->GetResource(&n->val, 0xa52160f5, (void **)&res, 0, 0)) {
            x->SetFrom(res);
            unsigned v = 0;
            if (FUN_005fd4f0_006982B0(ph, 0x88fcc3e3, &v)) bld->SetVal(v);
            res->Release();
            ok = true;
        }
    }
    if (x) x->Release();
    return ok;
}
#pragma code_seg()










// submitted: ploppable-llama; model claude-opus-5-5
