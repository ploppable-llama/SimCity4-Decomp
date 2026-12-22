//@@block 0060F5F0
#include <vector>
struct LotObject {
    unsigned char type, flags, field_0x02, field_0x03;
    float field_0x04[7];
    unsigned int field_0x20;
    unsigned int key;
    std::vector<unsigned int> values;    // +0x28
    LotObject(const LotObject &);
};
struct ResourceKey {
    unsigned type, group, instance;
    ResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct ObjectBounds { float maxX, maxZ, minX, minZ; };
struct cSC4LotConfiguration {
    virtual void vfn_0x00();
    virtual void Init();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual unsigned GetInstance();        // +0x10
    std::vector<LotObject> objects;        // +0x04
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
struct PropertyHolder;
struct ResourceManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual bool vfn_0x80(const ResourceKey &key, void **out);
};
extern ResourceManager *DAT_00b43ca8;
bool FUN_005fd3c0(PropertyHolder *props, unsigned id, void *out);
bool FUN_005fd480(PropertyHolder *props, unsigned id, unsigned *out);
bool FUN_005fd570(PropertyHolder *props, unsigned id, void *out);
bool FUN_005ffb40(PropertyHolder *props, unsigned id, std::vector<unsigned char> *out);
bool FUN_005fd4f0(PropertyHolder *props, unsigned id, unsigned *out);
void FUN_00479d10(PropertyHolder *props, std::vector<LotObject> *objects, unsigned char version, unsigned char level);
char FUN_00477bb0(std::vector<LotObject> *objects, ObjectBounds *bounds);
struct cSC4NetworkLotManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void AddLotConfiguration(cSC4LotConfiguration *lot, void *resource);    // +0x38
    bool ReadLotConfiguration(PropertyHolder *props, cSC4LotConfiguration *lot);
};
#pragma code_seg(".text$0060F5F0")
bool cSC4NetworkLotManager::ReadLotConfiguration(PropertyHolder *props, cSC4LotConfiguration *lot)
{
    if (!lot)
        return false;
    unsigned char version = 1;
    FUN_005fd3c0(props, 0x88edc789, &version);
    bool isOldVersion = version < 2;
    unsigned lotSize;
    bool found = FUN_005fd480(props, 0xc9a5a1be, &lotSize);
    if (!found)
        return found;
    lot->Init();
    lot->lotSize = lotSize;
    FUN_005fd570(props, 0x20, lot->name);
    FUN_005fd480(props, 0x21, &lot->field_0x10);
    std::vector<unsigned char> values;
    if (FUN_005ffb40(props, 0x88edc793, &values))
    {
        unsigned typeCount = lot->zoneTypes.size();
        for (int i = 0, count = values.size(); i < count; ++i)
        {
            unsigned type = values[i];
            if (type < typeCount)
                lot->zoneTypes[type] = true;
        }
    }
    if (FUN_005ffb40(props, 0x88edc795, &values))
    {
        unsigned typeCount = lot->wealthTypes.size();
        for (int i = 0, count = values.size(); i < count; ++i)
        {
            unsigned type = values[i];
            if (type < typeCount)
                lot->wealthTypes[type] = true;
        }
    }
    if (FUN_005ffb40(props, 0x49d55951, &values) && values.size() == 4)
    {
        for (int i = 0; i < 4; ++i)
            lot->edges[i] = values[i];
    }
    FUN_005fd3c0(props, 0xca81b8d4, &lot->field_0x30);
    FUN_005fd4f0(props, 0xaa120972, &lot->field_0x5c);
    FUN_005fd4f0(props, 0xaa120973, &lot->field_0x60);
    FUN_00479d10(props, &lot->objects, version, 3);
    if (lot->objects.size() != lot->objects.capacity())
        std::vector<LotObject>(lot->objects).swap(lot->objects);
    FUN_005fd3c0(props, 0xec3bd470, &lot->field_0x64);
    FUN_005fd3c0(props, 0xcc3e4755, &lot->field_0x65);
    ObjectBounds bounds;
    bounds.minX = 0.0f;
    bounds.minZ = 0.0f;
    bounds.maxX = 16.0f;
    bounds.maxZ = 16.0f;
    FUN_00477bb0(&lot->objects, &bounds);
    if (isOldVersion)
    {
        void *resource;
        DAT_00b43ca8->vfn_0x80(ResourceKey(0x6534284a, 0x89ac5643, lot->GetInstance()), &resource);
        AddLotConfiguration(lot, resource);
    }
    lot->vfn_0x08();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
