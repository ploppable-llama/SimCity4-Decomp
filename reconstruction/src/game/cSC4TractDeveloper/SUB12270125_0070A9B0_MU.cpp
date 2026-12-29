//@@block 0070A9B0
#include <list>
#include <map>

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }

    T *p;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4Lot_0070A9B0_0070A9B0 {
    V1 virtual void AddRef(); virtual void Release();
    V16 V1 V1 V1 virtual void GetSize(unsigned char &, unsigned char &);
};
struct DevelopmentPlot_0070A9B0_0070A9B0 {
    int field_0x00;
    cISC4Lot_0070A9B0_0070A9B0 *lot;
    int x, z;
    int facing;
    unsigned char sizeX, sizeZ;
    char pad_0x16[0x24 - 0x16];
    int capacity;
    char pad_0x28[0x6c - 0x28];
    unsigned char count;
};
typedef std::list<cRZAutoRefCount<cISC4Lot_0070A9B0_0070A9B0> > LotRefList_0070A9B0_0070A9B0;
struct cISC4Demolition_0070A9B0_0070A9B0 { V4 V1 V1 V1 virtual void DemolishLots(int, LotRefList_0070A9B0_0070A9B0 *, int, int, int, int, int, int); };
extern cISC4Demolition_0070A9B0_0070A9B0 *gDemolition_0070A9B0_0070A9B0;
struct cISC4LotManager_0070A9B0_0070A9B0 {
    V16 V4 V1 V1 virtual bool PlaceLot(int x, int z, int width, int depth, int facing, cISC4Lot_0070A9B0_0070A9B0 **out, int, int, int);
    V1 virtual void RemoveLot(cISC4Lot_0070A9B0_0070A9B0 *);
};
struct cBuildingClass_0070A9B0_0070A9B0 { char pad_0x00[8]; unsigned short capacity; };
struct cISC4BuildingDevelopmentSimulator_0070A9B0_0070A9B0 {
    V16 V16 V4 V1 V1 V1 virtual cBuildingClass_0070A9B0_0070A9B0 *GetBuildingProfile(int);
    V4 V4 V1 V1 virtual bool ClaimConstructionResources(int);
};
struct cISC4LotDeveloper_0070A9B0_0070A9B0 { V4 V1 V1 virtual void StartConstruction(cISC4Lot_0070A9B0_0070A9B0 *, int, int, int); };
struct cSC4TractDeveloper_0070A9B0_0070A9B0 {
    char pad_0x00[0x1c];
    cISC4BuildingDevelopmentSimulator_0070A9B0_0070A9B0 *simulator;
    char pad_0x20[8];
    cISC4LotDeveloper_0070A9B0_0070A9B0 *lotDeveloper;
    cISC4LotManager_0070A9B0_0070A9B0 *lotManager;
    char pad_0x30[0xbc - 0x30];
    int demand, built, lastBuilt;
    char pad_0xc8[0xf0 - 0xc8];
    int configurationID, buildingID;
    char pad_0xf8[0x10c - 0xf8];
    std::map<cISC4Lot_0070A9B0_0070A9B0 *, int> lotResults;
    int ChooseBuilding_0070A9B0(DevelopmentPlot_0070A9B0_0070A9B0 *);
    void Build(DevelopmentPlot_0070A9B0_0070A9B0 *plot);
};
#pragma code_seg(".text$0070A9B0")
void cSC4TractDeveloper_0070A9B0_0070A9B0::Build(DevelopmentPlot_0070A9B0_0070A9B0 *plot)
{
    unsigned char sizeX, sizeZ;
    plot->lot->GetSize(sizeX, sizeZ);
    int x = plot->x;
    int z = plot->z;
    int stepX = 0;
    int stepZ = 0;
    int width, depth;
    switch (plot->facing)
    {
    case 0:
        stepX = -plot->sizeX;
        x += 1 - plot->sizeX;
        width = plot->sizeX;
        depth = plot->sizeZ;
        break;
    case 1:
        stepZ = -plot->sizeX;
        x += 1 - plot->sizeZ;
        z += 1 - plot->sizeX;
        width = plot->sizeZ;
        depth = plot->sizeX;
        break;
    case 2:
        stepX = plot->sizeX;
        z += 1 - plot->sizeZ;
        width = plot->sizeX;
        depth = plot->sizeZ;
        break;
    case 3:
        stepZ = plot->sizeX;
        width = plot->sizeZ;
        depth = plot->sizeX;
        break;
    }
    std::map<cISC4Lot_0070A9B0_0070A9B0 *, int>::iterator it = lotResults.find(plot->lot);
    if (it != lotResults.end())
    {
        lotResults.erase(it);
    }
    LotRefList_0070A9B0_0070A9B0 lots;
    lots.push_back(plot->lot);
    gDemolition_0070A9B0_0070A9B0->DemolishLots(1, &lots, 0, 0x800, 0, 0, 0, 0);
    built -= plot->capacity;
    lotManager->RemoveLot(plot->lot);
    int limit = demand - built + plot->capacity;
    if (limit == 0)
    {
        limit = 1;
    }
    lastBuilt = 0;
    for (int i = 0; i < plot->count; i++)
    {
        cISC4Lot_0070A9B0_0070A9B0 *placed = 0;
        lotManager->PlaceLot(x, z, width, depth, plot->facing, &placed, 0, 0, 0);
        if (placed)
        {
            if (built < limit)
            {
                bool ok = true;
                if (i > 0)
                {
                    ok = ChooseBuilding_0070A9B0(plot) == 0x1b;
                }
                int c = simulator->GetBuildingProfile(buildingID)->capacity;
                if (ok && simulator->ClaimConstructionResources(c))
                {
                    lotDeveloper->StartConstruction(placed, configurationID, buildingID, 1);
                    built += c;
                    lastBuilt += c;
                }
            }
            placed->Release();
        }
        x += stepX;
        z += stepZ;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
