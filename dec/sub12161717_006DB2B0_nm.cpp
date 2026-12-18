// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PlumbingSimulator_00ab21fc_VT {        // vtable 00ab21fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PlumbingSimulator_00ab2228_VT {        // vtable 00ab2228, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue();   // +0x14
    virtual int GetSupplyValueMapPtr(int);   // +0x18
    virtual int GetLua();   // +0x1c
    virtual int AreWateredBuildingsInCell(int, int);   // +0x20
    virtual int IsBuildingWatered(int);   // +0x24
    virtual int GetWaterProduction(int);   // +0x28
    virtual int IsCellWatered(int, int);   // +0x2c
    virtual int GetNumWaterSources();   // +0x30
    virtual int GetPollutionSimulator();   // +0x34
    virtual int GetRewardGuid();   // +0x38
    virtual int GetLightingManager();   // +0x3c
    virtual int GetDemolitionUtility();   // +0x40
    virtual int GetWaterExported();   // +0x44
    virtual int GetNumPipes();   // +0x48
    virtual int GetNumDistressedPipes();   // +0x4c
    virtual int GetFloraSimulator();   // +0x50
    virtual int GetNumWateredBuildings();   // +0x54
    virtual int GetNumUnwateredBuildings();   // +0x58
    virtual int GetPropManager();   // +0x5c
    virtual int GetWaterProducerInfo(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost(int, int);   // +0x68
    virtual int FindWaterBuildings(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers(int);   // +0x70
    virtual int slot29(int);   // +0x74
};
struct cIGZMessageTarget2_Plumbing__VT {        // interface of cSC4PlumbingSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Plumbing__VT {        // interface of cSC4PlumbingSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PlumbingSimulator_VT {        // interface of cSC4PlumbingSimulator, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue();   // +0x14
    virtual int GetSupplyValueMapPtr(int);   // +0x18
    virtual int GetLua();   // +0x1c
    virtual int AreWateredBuildingsInCell(int, int);   // +0x20
    virtual int IsBuildingWatered(int);   // +0x24
    virtual int GetWaterProduction(int);   // +0x28
    virtual int IsCellWatered(int, int);   // +0x2c
    virtual int GetNumWaterSources();   // +0x30
    virtual int GetPollutionSimulator();   // +0x34
    virtual int GetRewardGuid();   // +0x38
    virtual int GetLightingManager();   // +0x3c
    virtual int GetDemolitionUtility();   // +0x40
    virtual int GetWaterExported();   // +0x44
    virtual int GetNumPipes();   // +0x48
    virtual int GetNumDistressedPipes();   // +0x4c
    virtual int GetFloraSimulator();   // +0x50
    virtual int GetNumWateredBuildings();   // +0x54
    virtual int GetNumUnwateredBuildings();   // +0x58
    virtual int GetPropManager();   // +0x5c
    virtual int GetWaterProducerInfo(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost(int, int);   // +0x68
    virtual int FindWaterBuildings(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers(int);   // +0x70
};
// ---- end generated types ----
//@@block 006DB2B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct WaterGrid {
    V4 V1 V1 V1
    virtual int GetWidth();
    virtual int GetHeight();
    V16 V4 V4 V1
    virtual bool IsWater(int x, int z);
};
struct WaterOwner { V64 V16 V4 virtual WaterGrid* GetGrid(); };
struct Rect { int x0, z0, x1, z1; };
struct SPt { int x, z; SPt(int a, int b) : x(a), z(b) {} };
struct SpiralIterator {
    int a0, a4, a8, ac;
    int bx0, bz0, bx1, bz1;
    bool flag;
    int b24, b28;
    int dist;
    void Reset(SPt p);
    bool GetNext(int& x, int& z);
    __forceinline void SetBounds(const Rect& r) { bx0 = r.x0; bz0 = r.z0; bx1 = r.x1; bz1 = r.z1; if (bx1 < bx0) bx1 = bx0; if (bz1 < bz0) bz1 = bz0; }
    __forceinline SpiralIterator() {
        bx0 = (int)0x80000000; bz0 = (int)0x80000000;
        bx1 = 0x7fffffff; bz1 = 0x7fffffff;
        flag = true; dist = 0;
        Reset(SPt(0, 0));
    } };
struct cSC4PlumbingSimulator {
    char pad[0x18];
    WaterOwner* m18;
    int NearestWater(int x, int z, int type, int radius);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006DB2B0")
int cSC4PlumbingSimulator::NearestWater(int x, int z, int type, int radius)
{
    if (type == 2)
        return 0;
    WaterGrid* g = m18->GetGrid();
    if (g)
    {
        int w = g->GetWidth();
        int h = g->GetHeight();
        Rect r;
        r.x0 = x - radius;
        r.z0 = z - radius;
        r.x1 = x + radius;
        r.z1 = z + radius;
        if (r.x0 < 0) r.x0 = 0;
        if (r.z0 < 0) r.z0 = 0;
        if (r.x1 >= w) r.x1 = w - 1;
        if (r.z1 >= h) r.z1 = h - 1;
        SpiralIterator it;
        it.SetBounds(r);
        it.Reset(SPt(x, z));
        while (it.GetNext(x, z))
        {
            if (g->IsWater(x, z))
                return it.dist;
        }
    }
    return -1;
}
#pragma code_seg()
// submitted: pilot2-d; model claude-opus-5-5
// fixes-bug: best draft sets it.bx1 = x1 after the walk instead of before and has a 0x3c iterator; this version sets all four bounds before Reset, uses a 16-byte bounds Rect local (matches frame 0x40 layout)
// improves: 006DB2B0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006DB2B0
