#include <hash_set>
#include <set>
#include <vector>

struct cGZPersistResourceKey { unsigned long type, group, instance; };

struct cISCPropertyHolder_0048AD40;
bool GetPropertyBool_0048AD40(cISCPropertyHolder_0048AD40 *holder, unsigned long id, bool *out);  // 0x005FD390
void GetResourceKeyLotIds_0048AD40(const cGZPersistResourceKey *key, std::vector<unsigned long> *out);  // 0x005E9500

struct cISC4LotConfiguration_0048AD40
{
    virtual void vfn_0x00_0048AD40(); virtual void vfn_0x04_0048AD40(); virtual void Release();
    virtual void vfn_0x0c_0048AD40(); virtual void vfn_0x10_0048AD40(); virtual void vfn_0x14_0048AD40(); virtual void vfn_0x18_0048AD40();
    virtual cISCPropertyHolder_0048AD40 *AsPropertyHolder();     // +0x1c
};

struct cIGZPersistResourceManager_0048AD40
{
    virtual void vfn_0x00_0048AD40(); virtual void vfn_0x04_0048AD40(); virtual void vfn_0x08_0048AD40();
    virtual bool GetResource(const cGZPersistResourceKey &key, unsigned long iid, void *out, int a, int b);  // +0x0c
};
extern cIGZPersistResourceManager_0048AD40 *DAT_00b43ca8_0048AD40;

struct cBuildingSize_0048AD40 { char pad_0x00[8]; unsigned short size; };

struct cISC4BuildingDevelopmentSimulator_0048AD40
{
    virtual void vfn_0x00_0048AD40(); virtual void vfn_0x04_0048AD40(); virtual void vfn_0x08_0048AD40(); virtual void vfn_0x0c_0048AD40();
    virtual void vfn_0x10_0048AD40(); virtual void vfn_0x14_0048AD40(); virtual void vfn_0x18_0048AD40(); virtual void vfn_0x1c_0048AD40();
    virtual void vfn_0x20_0048AD40(); virtual void vfn_0x24_0048AD40(); virtual void vfn_0x28_0048AD40(); virtual void vfn_0x2c_0048AD40();
    virtual void vfn_0x30_0048AD40(); virtual void vfn_0x34_0048AD40();
    virtual void GetBuildingKeyFromType(unsigned long id, cGZPersistResourceKey *key);   // +0x38
    virtual void vfn_0x3c_0048AD40(); virtual void vfn_0x40_0048AD40(); virtual void vfn_0x44_0048AD40(); virtual void vfn_0x48_0048AD40();
    virtual void GetBuildingTypesByFamily(std::hash_set<unsigned long> *out, unsigned long family);  // +0x4c
    virtual void vfn_0x50_0048AD40(); virtual void vfn_0x54_0048AD40(); virtual void vfn_0x58_0048AD40(); virtual void vfn_0x5c_0048AD40();
    virtual void vfn_0x60_0048AD40(); virtual void vfn_0x64_0048AD40(); virtual void vfn_0x68_0048AD40(); virtual void vfn_0x6c_0048AD40();
    virtual void vfn_0x70_0048AD40(); virtual void vfn_0x74_0048AD40(); virtual void vfn_0x78_0048AD40(); virtual void vfn_0x7c_0048AD40();
    virtual void vfn_0x80_0048AD40(); virtual void vfn_0x84_0048AD40(); virtual void vfn_0x88_0048AD40(); virtual void vfn_0x8c_0048AD40();
    virtual void vfn_0x90_0048AD40(); virtual void vfn_0x94_0048AD40(); virtual void vfn_0x98_0048AD40();
    virtual cBuildingSize_0048AD40 *GetBuildingProfile(unsigned long id);   // +0x9c
};

struct cFamilyList_0048AD40 { char pad_0x00[0x28]; std::vector<unsigned long> families; };

struct cLotInfo_0048AD40
{
    virtual void vfn_0x00_0048AD40(); virtual void vfn_0x04_0048AD40(); virtual void vfn_0x08_0048AD40(); virtual void vfn_0x0c_0048AD40();
    virtual void vfn_0x10_0048AD40(); virtual void vfn_0x14_0048AD40(); virtual void vfn_0x18_0048AD40(); virtual void vfn_0x1c_0048AD40();
    virtual void vfn_0x20_0048AD40(); virtual void vfn_0x24_0048AD40(); virtual void vfn_0x28_0048AD40(); virtual void vfn_0x2c_0048AD40();
    virtual void vfn_0x30_0048AD40(); virtual void vfn_0x34_0048AD40(); virtual void vfn_0x38_0048AD40(); virtual void vfn_0x3c_0048AD40();
    virtual void vfn_0x40_0048AD40(); virtual void vfn_0x44_0048AD40(); virtual void vfn_0x48_0048AD40(); virtual void vfn_0x4c_0048AD40();
    virtual void vfn_0x50_0048AD40(); virtual void vfn_0x54_0048AD40(); virtual void vfn_0x58_0048AD40(); virtual void vfn_0x5c_0048AD40();
    virtual cFamilyList_0048AD40 *GetFamilies();     // +0x60
    char pad_0x04[0x3a];
    unsigned short minSize;                 // +0x3e
    unsigned short maxSize;                 // +0x40
    char pad_0x42[0x3e];
    std::vector<unsigned long> lotIds;      // +0x80
    bool anyUnflagged;                      // +0x8c
};

struct cLotSizer_0048AD40
{
    char pad_0x00[0x14];
    cISC4BuildingDevelopmentSimulator_0048AD40 *sim;  // +0x14
    void Fill(cLotInfo_0048AD40 *info);
};

#pragma code_seg(".text$0048AD40")
void cLotSizer_0048AD40::Fill(cLotInfo_0048AD40 *info)
{
    unsigned short minSize = 0xffff;
    unsigned short maxSize = 0;
    std::set<unsigned long> lots;
    std::vector<unsigned long> ids;
    bool anyUnflagged = false;
    cFamilyList_0048AD40 *families = info->GetFamilies();
    if (families)
    {
        std::vector<unsigned long>::iterator f;
        for (f = families->families.begin(); f != families->families.end(); ++f)
        {
            unsigned long family = *f;
            std::hash_set<unsigned long> buildings_0048AD40(100);
            sim->GetBuildingTypesByFamily(&buildings_0048AD40, family);
            std::hash_set<unsigned long>::iterator b;
            for (b = buildings_0048AD40.begin(); b != buildings_0048AD40.end(); ++b)
            {
                unsigned long id = *b;
                cGZPersistResourceKey key;
                key.type = 0;
                key.group = 0;
                key.instance = 0;
                sim->GetBuildingKeyFromType(id, &key);
                GetResourceKeyLotIds_0048AD40(&key, &ids);
                lots.insert(ids.begin(), ids.end());
                bool flag = false;
                cISC4LotConfiguration_0048AD40 *cfg = 0;
                if (DAT_00b43ca8_0048AD40->GetResource(key, 0xa52160f5, &cfg, 0, 0))
                {
                    cfg->AsPropertyHolder();
                    GetPropertyBool_0048AD40(cfg->AsPropertyHolder(), 0x2781283f, &flag);
                }
                if (!flag)
                    anyUnflagged = true;
                unsigned short size = sim->GetBuildingProfile(id)->size;
                if (size < minSize)
                    minSize = size;
                if (size > maxSize)
                    maxSize = size;
                if (cfg)
                    cfg->Release();
            }
        }
    }
    if (minSize > maxSize)
    {
        maxSize = 0;
        minSize = 0;
    }
    info->minSize = minSize;
    info->maxSize = maxSize;
    info->lotIds.clear();
    std::set<unsigned long>::iterator l;
    for (l = lots.begin(); l != lots.end(); ++l)
        info->lotIds.push_back(*l);
    info->anyUnflagged = anyUnflagged;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
