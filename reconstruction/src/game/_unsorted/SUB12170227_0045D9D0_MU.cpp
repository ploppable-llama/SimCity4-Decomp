#include <vector>
#include <list>
#include <hash_set>

class cRZRandom_0045D9D0
{
public:
    cRZRandom_0045D9D0(unsigned long startSeed);                 // 0x00913A5C
    unsigned long RandomUint32Uniform(unsigned long n); // 0x009136B1
protected:
    unsigned long integerSeed;
    unsigned long doubleSeed;
    int hasSavedGaussianNoise;
    double savedGaussianNoise;
};

struct cS3DVector3_0045D9D0
{
    float x, y, z;
    cS3DVector3_0045D9D0(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern float DAT_00b214f4_0045D9D0;

struct cLotPoint_0045D9D0 { long x, z; cLotPoint_0045D9D0() {} cLotPoint_0045D9D0(long a, long b) : x(a), z(b) {} };
struct cLotBounds_0045D9D0 { long x0, z0, x1, z1; };

struct cPropElement_0045D9D0             // 0x34 bytes
{
    unsigned char type;
    unsigned char flags;
    char pad_0x02[0x22];
    unsigned long id;           // +0x24
    char pad_0x28[0x0c];
};

struct cISC4Occupant_0045D9D0;

struct cISC4LotConfiguration_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0();
    virtual std::vector<cPropElement_0045D9D0> *GetLotConfigurationObjectArray();   // +0x5c
};

struct cISC4Lot_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0();
    virtual cISC4LotConfiguration_0045D9D0 *GetLotConfiguration();  // +0x24
    virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0(); virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0();
    virtual void GetBoundingRect(cLotBounds_0045D9D0 *out);      // +0x38
};

struct cLotListIterator_0045D9D0;
struct cLotIteratorList_0045D9D0 : std::list<cLotListIterator_0045D9D0 *>
{
    void remove(cLotListIterator_0045D9D0 *const &it);   // 0x00809580
};
struct cLotList_0045D9D0
{
    std::list<cISC4Lot_0045D9D0 *> lots;
    cLotIteratorList_0045D9D0 iterators;
};
struct cLotListIterator_0045D9D0
{
    std::list<cISC4Lot_0045D9D0 *>::iterator cur;
    cLotList_0045D9D0 *owner;
    bool HasMore() const { return owner && cur != owner->lots.end(); }
    cISC4Lot_0045D9D0 *Next_0045D9D0() { return *cur++; }
    void Detach() { if (owner) owner->iterators.remove(this); }
};
void __cdecl DeleteLotListIterator_0045D9D0(cLotListIterator_0045D9D0 *it);  // 0x005E5620

struct cISC4LotManager_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0();
    virtual cLotListIterator_0045D9D0 *GetLotIterator();          // +0x3c
};

typedef bool (__cdecl *OccupantFilter)(cISC4Occupant_0045D9D0 *occ, void *data);
bool __cdecl FUN_0045d5e0_0045D9D0(cISC4Occupant_0045D9D0 *occ, void *data);
void __cdecl FUN_0045d310_0045D9D0(void *data);

struct cISC4OccupantManager_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0(); virtual void vfn_0x68_0045D9D0(); virtual void vfn_0x6c_0045D9D0();
    virtual void vfn_0x70_0045D9D0(); virtual void vfn_0x74_0045D9D0(); virtual void vfn_0x78_0045D9D0(); virtual void vfn_0x7c_0045D9D0();
    virtual void vfn_0x80_0045D9D0(); virtual void vfn_0x84_0045D9D0(); virtual void vfn_0x88_0045D9D0(); virtual void vfn_0x8c_0045D9D0();
    virtual void vfn_0x90_0045D9D0(); virtual void vfn_0x94_0045D9D0(); virtual void vfn_0x98_0045D9D0(); virtual void vfn_0x9c_0045D9D0();
    virtual void vfn_0xa0_0045D9D0(); virtual void vfn_0xa4_0045D9D0(); virtual void vfn_0xa8_0045D9D0(); virtual void vfn_0xac_0045D9D0();
    virtual void vfn_0xb0_0045D9D0(); virtual void vfn_0xb4_0045D9D0();
    virtual void IterateOccupants(OccupantFilter filter, void *data, cLotPoint_0045D9D0 *min, cLotPoint_0045D9D0 *max, int flags);  // +0xb8
};

struct cISC4PropOccupant_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0(); virtual void vfn_0x68_0045D9D0(); virtual void vfn_0x6c_0045D9D0();
    virtual void SetElementId(unsigned long id);         // +0x70
};

struct cISC4PropManager_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0();
    virtual cISC4PropOccupant_0045D9D0 *AddLotProp(unsigned long id, cS3DVector3_0045D9D0 *pos, int orientation);  // +0x68
};

struct cISC4FloraManager_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0();
    virtual cISC4PropOccupant_0045D9D0 *CreateFlora(unsigned long id, cS3DVector3_0045D9D0 *pos, int flags);  // +0x44
};

struct cISC4LotDeveloper_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0(); virtual void vfn_0x68_0045D9D0();
    virtual void GetElementChoices(cPropElement_0045D9D0 *e, std::vector<unsigned long> *ids_0045D9D0);  // +0x6c
};

struct cISC4LotPlacer_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0(); virtual void vfn_0x68_0045D9D0(); virtual void vfn_0x6c_0045D9D0();
    virtual void vfn_0x70_0045D9D0(); virtual void vfn_0x74_0045D9D0(); virtual void vfn_0x78_0045D9D0(); virtual void vfn_0x7c_0045D9D0();
    virtual void vfn_0x80_0045D9D0(); virtual void vfn_0x84_0045D9D0(); virtual void vfn_0x88_0045D9D0(); virtual void vfn_0x8c_0045D9D0();
    virtual void vfn_0x90_0045D9D0(); virtual void vfn_0x94_0045D9D0(); virtual void vfn_0x98_0045D9D0();
    virtual void GetElementPosition(cISC4Lot_0045D9D0 *lot, cISC4LotConfiguration_0045D9D0 *config, cPropElement_0045D9D0 *e, cS3DVector3_0045D9D0 *pos, int *orientation);  // +0x9c
};

struct cISC4City_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0(); virtual void vfn_0x2c_0045D9D0();
    virtual void vfn_0x30_0045D9D0(); virtual void vfn_0x34_0045D9D0(); virtual void vfn_0x38_0045D9D0(); virtual void vfn_0x3c_0045D9D0();
    virtual void vfn_0x40_0045D9D0(); virtual void vfn_0x44_0045D9D0(); virtual void vfn_0x48_0045D9D0(); virtual void vfn_0x4c_0045D9D0();
    virtual void vfn_0x50_0045D9D0(); virtual void vfn_0x54_0045D9D0(); virtual void vfn_0x58_0045D9D0(); virtual void vfn_0x5c_0045D9D0();
    virtual void vfn_0x60_0045D9D0(); virtual void vfn_0x64_0045D9D0(); virtual void vfn_0x68_0045D9D0(); virtual void vfn_0x6c_0045D9D0();
    virtual void vfn_0x70_0045D9D0(); virtual void vfn_0x74_0045D9D0(); virtual void vfn_0x78_0045D9D0(); virtual void vfn_0x7c_0045D9D0();
    virtual void vfn_0x80_0045D9D0();
    virtual cISC4LotManager_0045D9D0 *GetLotManager();            // +0x84
    virtual cISC4OccupantManager_0045D9D0 *GetOccupantManager();  // +0x88
    virtual cISC4PropManager_0045D9D0 *GetPropManager();          // +0x8c
    virtual void vfn_0x90_0045D9D0();
    virtual cISC4LotDeveloper_0045D9D0 *GetLotConfigurationManager();        // +0x94
    virtual void vfn_0x98_0045D9D0(); virtual void vfn_0x9c_0045D9D0();
    virtual void vfn_0xa0_0045D9D0(); virtual void vfn_0xa4_0045D9D0(); virtual void vfn_0xa8_0045D9D0(); virtual void vfn_0xac_0045D9D0();
    virtual void vfn_0xb0_0045D9D0(); virtual void vfn_0xb4_0045D9D0(); virtual void vfn_0xb8_0045D9D0(); virtual void vfn_0xbc_0045D9D0();
    virtual void vfn_0xc0_0045D9D0(); virtual void vfn_0xc4_0045D9D0(); virtual void vfn_0xc8_0045D9D0(); virtual void vfn_0xcc_0045D9D0();
    virtual void vfn_0xd0_0045D9D0(); virtual void vfn_0xd4_0045D9D0(); virtual void vfn_0xd8_0045D9D0(); virtual void vfn_0xdc_0045D9D0();
    virtual void vfn_0xe0_0045D9D0(); virtual void vfn_0xe4_0045D9D0(); virtual void vfn_0xe8_0045D9D0();
    virtual cISC4FloraManager_0045D9D0 *GetFloraSimulator();        // +0xec
    virtual void vfn_0xf0_0045D9D0(); virtual void vfn_0xf4_0045D9D0(); virtual void vfn_0xf8_0045D9D0(); virtual void vfn_0xfc_0045D9D0();
    virtual void vfn_0x100_0045D9D0(); virtual void vfn_0x104_0045D9D0(); virtual void vfn_0x108_0045D9D0(); virtual void vfn_0x10c_0045D9D0();
    virtual void vfn_0x110_0045D9D0(); virtual void vfn_0x114_0045D9D0(); virtual void vfn_0x118_0045D9D0(); virtual void vfn_0x11c_0045D9D0();
    virtual void vfn_0x120_0045D9D0(); virtual void vfn_0x124_0045D9D0(); virtual void vfn_0x128_0045D9D0(); virtual void vfn_0x12c_0045D9D0();
    virtual void vfn_0x130_0045D9D0(); virtual void vfn_0x134_0045D9D0(); virtual void vfn_0x138_0045D9D0();
    virtual cISC4LotPlacer_0045D9D0 *GetLotDeveloper();               // +0x13c
};
extern cISC4City_0045D9D0 *DAT_00b43cec_0045D9D0;

struct cIGZMessageServer_0045D9D0
{
    virtual void vfn_0x00_0045D9D0(); virtual void vfn_0x04_0045D9D0(); virtual void vfn_0x08_0045D9D0(); virtual void vfn_0x0c_0045D9D0();
    virtual void vfn_0x10_0045D9D0(); virtual void vfn_0x14_0045D9D0(); virtual void vfn_0x18_0045D9D0(); virtual void vfn_0x1c_0045D9D0();
    virtual void vfn_0x20_0045D9D0(); virtual void vfn_0x24_0045D9D0(); virtual void vfn_0x28_0045D9D0();
    virtual void AddCallback(void (__cdecl *fn)(void *), void *data);  // +0x2c
};
extern cIGZMessageServer_0045D9D0 *DAT_00b43d58_0045D9D0;

#pragma code_seg(".text$0045D9D0")
void FUN_0045d9d0_0045D9D0()
{
    cISC4LotManager_0045D9D0 *lotManager = DAT_00b43cec_0045D9D0->GetLotManager();
    cISC4OccupantManager_0045D9D0 *occupantManager = DAT_00b43cec_0045D9D0->GetOccupantManager();
    cISC4FloraManager_0045D9D0 *floraManager = DAT_00b43cec_0045D9D0->GetFloraSimulator();
    cISC4LotDeveloper_0045D9D0 *developer = DAT_00b43cec_0045D9D0->GetLotConfigurationManager();
    cISC4LotPlacer_0045D9D0 *placer = DAT_00b43cec_0045D9D0->GetLotDeveloper();
    cISC4PropManager_0045D9D0 *propManager = DAT_00b43cec_0045D9D0->GetPropManager();
    cRZRandom_0045D9D0 rnd_0045D9D0(0xffffffff);
    cLotListIterator_0045D9D0 *it = lotManager->GetLotIterator();
    if (!it)
        return;
    while (it->HasMore())
    {
        cISC4Lot_0045D9D0 *lot = *it->cur++;
        cISC4LotConfiguration_0045D9D0 *config = lot->GetLotConfiguration();
        if (!config)
            continue;
        std::vector<cPropElement_0045D9D0> *elements = config->GetLotConfigurationObjectArray();
        std::vector<cPropElement_0045D9D0>::iterator end = elements->end();
        std::hash_set<unsigned long> ids_0045D9D0(100);
        ids_0045D9D0.resize(elements->size());
        std::vector<cPropElement_0045D9D0>::iterator e;
        for (e = elements->begin(); e != end; ++e)
        {
            switch (e->type)
            {
            case 1:
            case 4:
                if (!(e->flags & 1))
                    ids_0045D9D0.insert(e->id);
                break;
            }
        }
        cLotBounds_0045D9D0 bounds;
        lot->GetBoundingRect(&bounds);
        cLotPoint_0045D9D0 minPt_0045D9D0(bounds.x0, bounds.z0);
        cLotPoint_0045D9D0 maxPt_0045D9D0(bounds.x1, bounds.z1);
        occupantManager->IterateOccupants(FUN_0045d5e0_0045D9D0, &ids_0045D9D0, &minPt_0045D9D0, &maxPt_0045D9D0, 0);
        for (e = elements->begin(); e != end; ++e)
        {
            if (ids_0045D9D0.find(e->id) != ids_0045D9D0.end())
            {
                cS3DVector3_0045D9D0 pos(DAT_00b214f4_0045D9D0, DAT_00b214f4_0045D9D0, DAT_00b214f4_0045D9D0);
                int orientation;
                placer->GetElementPosition(lot, config, &*e, &pos, &orientation);
                std::vector<unsigned long> choices;
                developer->GetElementChoices(&*e, &choices);
                if (!choices.empty())
                {
                    unsigned long id = choices[rnd_0045D9D0.RandomUint32Uniform(choices.size())];
                    if (id)
                    {
                        cISC4PropOccupant_0045D9D0 *prop;
                        if (e->type == 1)
                            prop = propManager->AddLotProp(id, &pos, orientation);
                        else if (e->type == 4)
                            prop = floraManager->CreateFlora(id, &pos, 0);
                        else
                            continue;
                        if (prop)
                            prop->SetElementId(e->id);
                    }
                }
            }
        }
    }
    it->Detach();
    DeleteLotListIterator_0045D9D0(it);
    DAT_00b43d58_0045D9D0->AddCallback(FUN_0045d310_0045D9D0, DAT_00b43d58_0045D9D0);
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
