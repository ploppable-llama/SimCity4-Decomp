// shared
#include <set>
#include <map>
#include <vector>
#include <hash_set>
template <class T> struct Al_448_00448E30_00709BA0 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448_00448E30_00709BA0<U> other; };
    Al_448_00448E30_00709BA0() {}
    template <class U> Al_448_00448E30_00709BA0(const Al_448_00448E30_00709BA0<U> &) {}
};
// the game's own copies of the bucket-vector reserve/_M_fill_insert (0x0045D4F0, 0x004FBA20) are bound to this allocator
typedef std::hash_set<unsigned long, std::hash<unsigned long>, std::equal_to<unsigned long>, Al_448_00448E30_00709BA0<unsigned long> > IdSet_00709BA0;

struct cRZRandom_00709BA0
{
    unsigned long RandomUint32Uniform(unsigned long range);
};
extern cRZRandom_00709BA0 g_tractRandom_00709BA0;

struct cISC4BuildingOccupant_00709BA0;

struct cISC4LotConfiguration_00709BA0
{
    virtual void vfn_0x00_00709BA0();
    virtual void vfn_0x04_00709BA0();
    virtual void vfn_0x08_00709BA0();
    virtual void vfn_0x0c_00709BA0();
    virtual void vfn_0x10_00709BA0();
    virtual void vfn_0x14_00709BA0();
    virtual void vfn_0x18_00709BA0();
    virtual void vfn_0x1c_00709BA0();
    virtual void vfn_0x20_00709BA0();
    virtual void vfn_0x24_00709BA0();
    virtual void vfn_0x28_00709BA0();
    virtual void vfn_0x2c_00709BA0();
    virtual void vfn_0x30_00709BA0();
    virtual void vfn_0x34_00709BA0();
    virtual void vfn_0x38_00709BA0();
    virtual void vfn_0x3c_00709BA0();
    virtual void vfn_0x40_00709BA0();
    virtual void vfn_0x44_00709BA0();
    virtual bool IsCompatibleWith(unsigned long group);
    virtual void vfn_0x4c_00709BA0();
    virtual void vfn_0x50_00709BA0();
    virtual void vfn_0x54_00709BA0();
    virtual void vfn_0x58_00709BA0();
    virtual void vfn_0x5c_00709BA0();
    virtual struct LotConfigInfo_00709BA0 *GetPrimaryBuildingConfigurationObject();
};

struct LotConfigInfo_00709BA0
{
    char pad_0x00[0x28];
    std::vector<unsigned long> families;
};

struct OccupantGroups_00709BA0
{
    unsigned long a, b, c;
};

bool IsInOccupantGroup_00709BA0(OccupantGroups_00709BA0 *groups, unsigned long group);

struct cISC4BuildingDevelopmentSimulator_00709BA0
{
    virtual void vfn_0x00_00709BA0();
    virtual void vfn_0x04_00709BA0();
    virtual void vfn_0x08_00709BA0();
    virtual void vfn_0x0c_00709BA0();
    virtual void vfn_0x10_00709BA0();
    virtual void vfn_0x14_00709BA0();
    virtual void vfn_0x18_00709BA0();
    virtual void vfn_0x1c_00709BA0();
    virtual void vfn_0x20_00709BA0();
    virtual void vfn_0x24_00709BA0();
    virtual void vfn_0x28_00709BA0();
    virtual void vfn_0x2c_00709BA0();
    virtual void vfn_0x30_00709BA0();
    virtual void vfn_0x34_00709BA0();
    virtual void GetBuildingKeyFromType(unsigned long id, OccupantGroups_00709BA0 *groups);
    virtual void vfn_0x3c_00709BA0();
    virtual void vfn_0x40_00709BA0();
    virtual void vfn_0x44_00709BA0();
    virtual void vfn_0x48_00709BA0();
    virtual void GetBuildingTypesByFamily(IdSet_00709BA0 *out, unsigned long family);
};

struct cISC4ZoneDeveloper_00709BA0
{
    virtual void vfn_0x00_00709BA0();
    virtual void vfn_0x04_00709BA0();
    virtual void vfn_0x08_00709BA0();
    virtual void vfn_0x0c_00709BA0();
    virtual void vfn_0x10_00709BA0();
    virtual void vfn_0x14_00709BA0();
    virtual void vfn_0x18_00709BA0();
    virtual int GetZoneType();
    virtual void vfn_0x20_00709BA0();
    virtual void vfn_0x24_00709BA0();
    virtual void vfn_0x28_00709BA0();
    virtual void vfn_0x2c_00709BA0();
    virtual void vfn_0x30_00709BA0();
    virtual void vfn_0x34_00709BA0();
    virtual void vfn_0x38_00709BA0();
    virtual void vfn_0x3c_00709BA0();
    virtual void vfn_0x40_00709BA0();
    virtual void vfn_0x44_00709BA0();
    virtual void vfn_0x48_00709BA0();
    virtual void vfn_0x4c_00709BA0();
    virtual void vfn_0x50_00709BA0();
    virtual void vfn_0x54_00709BA0();
    virtual void vfn_0x58_00709BA0();
    virtual void vfn_0x5c_00709BA0();
    virtual void vfn_0x60_00709BA0();
    virtual int GetWealthMode();
    virtual std::map<unsigned long, float> *GetGroupWeights();
};

struct cIStyleTester_00709BA0
{
    virtual void vfn_0x00_00709BA0();
    virtual void vfn_0x04_00709BA0();
    virtual void vfn_0x08_00709BA0();
    virtual void vfn_0x0c_00709BA0();
    virtual void vfn_0x10_00709BA0();
    virtual void vfn_0x14_00709BA0();
    virtual void vfn_0x18_00709BA0();
    virtual void vfn_0x1c_00709BA0();
    virtual void vfn_0x20_00709BA0();
    virtual void vfn_0x24_00709BA0();
    virtual void vfn_0x28_00709BA0();
    virtual void vfn_0x2c_00709BA0();
    virtual void vfn_0x30_00709BA0();
    virtual void vfn_0x34_00709BA0();
    virtual void vfn_0x38_00709BA0();
    virtual void vfn_0x3c_00709BA0();
    virtual void vfn_0x40_00709BA0();
    virtual void vfn_0x44_00709BA0();
    virtual void vfn_0x48_00709BA0();
    virtual void vfn_0x4c_00709BA0();
    virtual void vfn_0x50_00709BA0();
    virtual void vfn_0x54_00709BA0();
    virtual void vfn_0x58_00709BA0();
    virtual void vfn_0x5c_00709BA0();
    virtual void vfn_0x60_00709BA0();
    virtual void vfn_0x64_00709BA0();
    virtual void vfn_0x68_00709BA0();
    virtual void vfn_0x6c_00709BA0();
    virtual void vfn_0x70_00709BA0();
    virtual void vfn_0x74_00709BA0();
    virtual void vfn_0x78_00709BA0();
    virtual void vfn_0x7c_00709BA0();
    virtual void vfn_0x80_00709BA0();
    virtual void vfn_0x84_00709BA0();
    virtual void vfn_0x88_00709BA0();
    virtual void vfn_0x8c_00709BA0();
    virtual bool Test(void *style, int zoneType);
};

struct cIStyleManager_00709BA0
{
    virtual void vfn_0x00_00709BA0();
    virtual void vfn_0x04_00709BA0();
    virtual void vfn_0x08_00709BA0();
    virtual void vfn_0x0c_00709BA0();
    virtual void vfn_0x10_00709BA0();
    virtual void vfn_0x14_00709BA0();
    virtual void vfn_0x18_00709BA0();
    virtual void vfn_0x1c_00709BA0();
    virtual void vfn_0x20_00709BA0();
    virtual void vfn_0x24_00709BA0();
    virtual void vfn_0x28_00709BA0();
    virtual void vfn_0x2c_00709BA0();
    virtual void vfn_0x30_00709BA0();
    virtual void vfn_0x34_00709BA0();
    virtual void vfn_0x38_00709BA0();
    virtual void vfn_0x3c_00709BA0();
    virtual void vfn_0x40_00709BA0();
    virtual void vfn_0x44_00709BA0();
    virtual void vfn_0x48_00709BA0();
    virtual void vfn_0x4c_00709BA0();
    virtual void vfn_0x50_00709BA0();
    virtual void vfn_0x54_00709BA0();
    virtual void vfn_0x58_00709BA0();
    virtual void vfn_0x5c_00709BA0();
    virtual void vfn_0x60_00709BA0();
    virtual void vfn_0x64_00709BA0();
    virtual void vfn_0x68_00709BA0();
    virtual void vfn_0x6c_00709BA0();
    virtual void vfn_0x70_00709BA0();
    virtual void vfn_0x74_00709BA0();
    virtual void vfn_0x78_00709BA0();
    virtual void vfn_0x7c_00709BA0();
    virtual void vfn_0x80_00709BA0();
    virtual void vfn_0x84_00709BA0();
    virtual void vfn_0x88_00709BA0();
    virtual void vfn_0x8c_00709BA0();
    virtual cIStyleTester_00709BA0 *GetTester();
};
extern cIStyleManager_00709BA0 *g_styleManager_00709BA0;

struct DevStats_00709BA0
{
    char pad_0x00[0x24];
    int rejectedByGroup;
};
struct DevStatsHolder_00709BA0
{
    char pad_0x00[0x78];
    DevStats_00709BA0 *stats;
};

struct DevelopRequest_00709BA0
{
    int type;
    char pad_0x04[0x20];
    int size;
    char pad_0x28[0x10];
    char style[0x34];
    unsigned char divisor;
    char pad_0x6d[0x33];
    unsigned char flag;
};

class cSC4TractDeveloper_00709BA0
{
public:
    char pad_0x00[0x1c];
    cISC4BuildingDevelopmentSimulator_00709BA0 *buildingSim;
    char pad_0x20[0x60];
    cISC4ZoneDeveloper_00709BA0 *zoneDev;
    char pad_0x84[0x38];
    int maxSize;
    int minSize;
    char pad_0xc4[0x14];
    std::set<cISC4LotConfiguration_00709BA0 *> lotConfigs;
    char pad_0xe4[0xc];
    cISC4LotConfiguration_00709BA0 *chosenLotConfig;
    unsigned long chosenBuilding;
    char pad_0xf8[4];
    int lowSize;
    int highSize;
    char pad_0x104[0x6c];
    DevStatsHolder_00709BA0 *statsHolder;

    void FindExistingCapacity_00709BA0(DevelopRequest_00709BA0 *req);
    int IsLotConfigurationCompatible_00709BA0(cISC4LotConfiguration_00709BA0 *lc, DevelopRequest_00709BA0 *req, unsigned char flag);
    int IsBuildingCompatible_00709BA0(unsigned long building, DevelopRequest_00709BA0 *req);
    int ChooseLotAndBuilding(DevelopRequest_00709BA0 *req);
};

__forceinline unsigned long RoundToUint_00709BA0(float f)
{
    float t = f + 12582912.0f;
    return *(unsigned long *)&t - 0x4b400000;
}

#pragma code_seg(".text$00709BA0")
int cSC4TractDeveloper_00709BA0::ChooseLotAndBuilding(DevelopRequest_00709BA0 *req)
{
    int result = 0;
    FindExistingCapacity_00709BA0(req);
    unsigned long group = 0;
    int zoneType = zoneDev->GetZoneType();
    if (g_styleManager_00709BA0->GetTester()->Test(req->style, zoneType))
    {
        group = 0x3000;
    }
    else
    {
        std::map<unsigned long, float> *weights = zoneDev->GetGroupWeights();
        if (weights->size() != 0)
        {
            unsigned long r = g_tractRandom_00709BA0.RandomUint32Uniform(100);
            for (std::map<unsigned long, float>::iterator it = weights->begin(); it != weights->end(); ++it)
            {
                unsigned long w = RoundToUint_00709BA0((*it).second * 100.0f);
                if (r < w)
                {
                    group = (*it).first;
                    break;
                }
                r -= w;
            }
        }
    }

    std::set<cISC4LotConfiguration_00709BA0 *> candidates;
    for (std::set<cISC4LotConfiguration_00709BA0 *>::iterator lit = lotConfigs.begin(); lit != lotConfigs.end(); ++lit)
    {
        cISC4LotConfiguration_00709BA0 *lc = *lit;
        if (group != 0 && !lc->IsCompatibleWith(group))
        {
            statsHolder->stats->rejectedByGroup++;
        }
        else if (IsLotConfigurationCompatible_00709BA0(lc, req, req->flag) == 0x1b)
        {
            candidates.insert(lc);
        }
    }

    if (candidates.size() == 0)
        return 0;

    {
        unsigned long r = g_tractRandom_00709BA0.RandomUint32Uniform(candidates.size());
        chosenLotConfig = 0;
        for (std::set<cISC4LotConfiguration_00709BA0 *>::iterator cit = candidates.begin(); cit != candidates.end(); ++cit)
        {
            if (r == 0)
            {
                chosenLotConfig = *cit;
                break;
            }
            --r;
        }
    }

    int low = req->size + 1;
    if (low < req->size)
        low = req->size;
    if (req->type == 4)
        low /= req->divisor;
    int high = maxSize - minSize + req->size;
    if (high < low + 1)
        high = low + 1;
    highSize = high;
    lowSize = low;

    LotConfigInfo_00709BA0 *info = chosenLotConfig->GetPrimaryBuildingConfigurationObject();
    IdSet_00709BA0 good;
    IdSet_00709BA0::iterator hit;
    IdSet_00709BA0 fallback;
    for (std::vector<unsigned long>::iterator fit = info->families.begin(); fit != info->families.end(); ++fit)
    {
        unsigned long family = *fit;
        IdSet_00709BA0 buildings;
        buildingSim->GetBuildingTypesByFamily(&buildings, family);
        for (hit = buildings.begin(); hit != buildings.end(); ++hit)
        {
            unsigned long building = *hit;
            if (group != 0)
            {
                OccupantGroups_00709BA0 groups;
                groups.a = 0;
                groups.b = 0;
                groups.c = 0;
                buildingSim->GetBuildingKeyFromType(building, &groups);
                if (!IsInOccupantGroup_00709BA0(&groups, group))
                {
                    statsHolder->stats->rejectedByGroup++;
                    continue;
                }
            }
            result = IsBuildingCompatible_00709BA0(building, req);
            if (result == 0x1b)
                good.insert(building);
            else if (result == 2 && zoneDev->GetWealthMode() == 1)
                fallback.insert(building);
        }
    }

    if (good.size() == 0)
    {
        if (fallback.size() == 0)
            return result;
        good = fallback;
    }

    {
        unsigned long r = g_tractRandom_00709BA0.RandomUint32Uniform(good.size());
        chosenBuilding = 0;
        for (hit = good.begin(); hit != good.end(); ++hit)
        {
            if (r == 0)
            {
                chosenBuilding = *hit;
                break;
            }
            --r;
        }
    }
    return 0x1b;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
