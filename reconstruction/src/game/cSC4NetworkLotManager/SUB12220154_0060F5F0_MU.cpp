//@@block 0060F5F0
#include <vector>
struct LotObject_0060F5F0 {
    unsigned char type, flags, field_0x02, field_0x03;
    float field_0x04[7];
    unsigned int field_0x20;
    unsigned int key;
    std::vector<unsigned int> values;    // +0x28
    LotObject_0060F5F0(const LotObject_0060F5F0 &);
};
struct ResourceKey_0060F5F0 {
    unsigned type, group, instance;
    ResourceKey_0060F5F0(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct ObjectBounds_0060F5F0 { float maxX, maxZ, minX, minZ; };
struct cSC4LotConfiguration_0060F5F0 {
    virtual void vfn_0x00_0060F5F0();
    virtual void Init();
    virtual void vfn_0x08();
    virtual void vfn_0x0c_0060F5F0();
    virtual unsigned GetInstance();        // +0x10
    std::vector<LotObject_0060F5F0> objects;        // +0x04
    unsigned field_0x10;                   // property 0x21
    char name[0x14];                       // +0x14, property 0x20: TODO(layout): a string object
    unsigned lotSize;                      // +0x28, property 0xc9a5a1be
    unsigned char edges[4];                // +0x2c
    unsigned char field_0x30;
    std::vector<bool> zoneTypes;           // +0x34
    std::vector<bool> wealthTypes;         // +0x48
    unsigned field_0x5c;
    unsigned field_0x60;
    bool field_0x64;
    bool field_0x65;
};
struct PropertyHolder_0060F5F0;
struct ResourceManager_0060F5F0 {
    virtual void vfn_0x00_0060F5F0(); virtual void vfn_0x04_0060F5F0(); virtual void vfn_0x08(); virtual void vfn_0x0c_0060F5F0();
    virtual void vfn_0x10_0060F5F0(); virtual void vfn_0x14_0060F5F0(); virtual void vfn_0x18_0060F5F0(); virtual void vfn_0x1c_0060F5F0();
    virtual void vfn_0x20_0060F5F0(); virtual void vfn_0x24_0060F5F0(); virtual void vfn_0x28_0060F5F0(); virtual void vfn_0x2c_0060F5F0();
    virtual void vfn_0x30_0060F5F0(); virtual void vfn_0x34_0060F5F0(); virtual void vfn_0x38_0060F5F0(); virtual void vfn_0x3c_0060F5F0();
    virtual void vfn_0x40_0060F5F0(); virtual void vfn_0x44_0060F5F0(); virtual void vfn_0x48_0060F5F0(); virtual void vfn_0x4c_0060F5F0();
    virtual void vfn_0x50_0060F5F0(); virtual void vfn_0x54_0060F5F0(); virtual void vfn_0x58_0060F5F0(); virtual void vfn_0x5c_0060F5F0();
    virtual void vfn_0x60_0060F5F0(); virtual void vfn_0x64_0060F5F0(); virtual void vfn_0x68_0060F5F0(); virtual void vfn_0x6c_0060F5F0();
    virtual void vfn_0x70_0060F5F0(); virtual void vfn_0x74_0060F5F0(); virtual void vfn_0x78_0060F5F0(); virtual void vfn_0x7c_0060F5F0();
    virtual bool vfn_0x80(const ResourceKey_0060F5F0 &key, void **out);
};
extern ResourceManager_0060F5F0 *DAT_00b43ca8_0060F5F0;
bool FUN_005fd3c0_0060F5F0(PropertyHolder_0060F5F0 *props, unsigned id, void *out);
bool FUN_005fd480_0060F5F0(PropertyHolder_0060F5F0 *props, unsigned id, unsigned *out);
bool FUN_005fd570_0060F5F0(PropertyHolder_0060F5F0 *props, unsigned id, void *out);
bool FUN_005ffb40_0060F5F0(PropertyHolder_0060F5F0 *props, unsigned id, std::vector<unsigned char> *out);
bool FUN_005fd4f0_0060F5F0(PropertyHolder_0060F5F0 *props, unsigned id, unsigned *out);
void FUN_00479d10_0060F5F0(PropertyHolder_0060F5F0 *props, std::vector<LotObject_0060F5F0> *objects, unsigned char version, unsigned char level);
char FUN_00477bb0_0060F5F0(std::vector<LotObject_0060F5F0> *objects, ObjectBounds_0060F5F0 *bounds);
struct cSC4NetworkLotManager_0060F5F0 {
    virtual void vfn_0x00_0060F5F0(); virtual void vfn_0x04_0060F5F0(); virtual void vfn_0x08(); virtual void vfn_0x0c_0060F5F0();
    virtual void vfn_0x10_0060F5F0(); virtual void vfn_0x14_0060F5F0(); virtual void vfn_0x18_0060F5F0(); virtual void vfn_0x1c_0060F5F0();
    virtual void vfn_0x20_0060F5F0(); virtual void vfn_0x24_0060F5F0(); virtual void vfn_0x28_0060F5F0(); virtual void vfn_0x2c_0060F5F0();
    virtual void vfn_0x30_0060F5F0(); virtual void vfn_0x34_0060F5F0();
    virtual void WriteLotConfiguration_0060F5F0(cSC4LotConfiguration_0060F5F0 *lot, void *resource);    // +0x38
    bool ReadLotConfiguration(PropertyHolder_0060F5F0 *props, cSC4LotConfiguration_0060F5F0 *lot);
};
#pragma code_seg(".text$0060F5F0")
bool cSC4NetworkLotManager_0060F5F0::ReadLotConfiguration(PropertyHolder_0060F5F0 *props, cSC4LotConfiguration_0060F5F0 *lot)
{
    if (!lot)
        return false;
    unsigned char version = 1;
    FUN_005fd3c0_0060F5F0(props, 0x88edc789, &version);
    bool isOldVersion = version < 2;
    unsigned lotSize;
    bool found = FUN_005fd480_0060F5F0(props, 0xc9a5a1be, &lotSize);
    if (!found)
        return found;
    lot->Init();
    lot->lotSize = lotSize;
    FUN_005fd570_0060F5F0(props, 0x20, lot->name);
    FUN_005fd480_0060F5F0(props, 0x21, &lot->field_0x10);
    std::vector<unsigned char> values;
    if (FUN_005ffb40_0060F5F0(props, 0x88edc793, &values))
    {
        unsigned typeCount = lot->zoneTypes.size();
        for (int i = 0, count = values.size(); i < count; ++i)
        {
            unsigned type = values[i];
            if (type < typeCount)
                lot->zoneTypes[type] = true;
        }
    }
    if (FUN_005ffb40_0060F5F0(props, 0x88edc795, &values))
    {
        unsigned typeCount = lot->wealthTypes.size();
        for (int i = 0, count = values.size(); i < count; ++i)
        {
            unsigned type = values[i];
            if (type < typeCount)
                lot->wealthTypes[type] = true;
        }
    }
    if (FUN_005ffb40_0060F5F0(props, 0x49d55951, &values) && values.size() == 4)
    {
        for (int i = 0; i < 4; ++i)
            lot->edges[i] = values[i];
    }
    FUN_005fd3c0_0060F5F0(props, 0xca81b8d4, &lot->field_0x30);
    FUN_005fd4f0_0060F5F0(props, 0xaa120972, &lot->field_0x5c);
    FUN_005fd4f0_0060F5F0(props, 0xaa120973, &lot->field_0x60);
    FUN_00479d10_0060F5F0(props, &lot->objects, version, 3);
    if (lot->objects.size() != lot->objects.capacity())
        std::vector<LotObject_0060F5F0>(lot->objects).swap(lot->objects);
    FUN_005fd3c0_0060F5F0(props, 0xec3bd470, &lot->field_0x64);
    FUN_005fd3c0_0060F5F0(props, 0xcc3e4755, &lot->field_0x65);
    ObjectBounds_0060F5F0 bounds;
    bounds.minX = 0.0f;
    bounds.minZ = 0.0f;
    bounds.maxX = 16.0f;
    bounds.maxZ = 16.0f;
    FUN_00477bb0_0060F5F0(&lot->objects, &bounds);
    if (isOldVersion)
    {
        void *resource;
        DAT_00b43ca8_0060F5F0->vfn_0x80(ResourceKey_0060F5F0(0x6534284a, 0x89ac5643, lot->GetInstance()), &resource);
        WriteLotConfiguration_0060F5F0(lot, resource);
    }
    lot->vfn_0x08();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
