#include <vector>
#include <hash_set>

struct cGZPersistResourceKey
{
    unsigned long type, group, instance;
    cGZPersistResourceKey(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
};

struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct cIGZPersistResourceManager_0048D630
{
    virtual void vfn_0x00_0048D630(); virtual void vfn_0x04_0048D630(); virtual void vfn_0x08_0048D630();
    virtual bool GetResource(const cGZPersistResourceKey &key, unsigned long iid, void *out, int a, int b);  // +0x0c
};

struct cISCPropertyHolder_0048D630
{
    virtual void vfn_0x00_0048D630(); virtual void vfn_0x04_0048D630(); virtual void vfn_0x08_0048D630();
    virtual bool HasProperty(unsigned long id);  // +0x0c
};

struct cISC4OccupantView_0048D630
{
    virtual void vfn_0x00_0048D630(); virtual void vfn_0x04_0048D630(); virtual void vfn_0x08_0048D630(); virtual void vfn_0x0c_0048D630();
    virtual void vfn_0x10_0048D630(); virtual void vfn_0x14_0048D630(); virtual void vfn_0x18_0048D630(); virtual void vfn_0x1c_0048D630();
    virtual void vfn_0x20_0048D630(); virtual void vfn_0x24_0048D630(); virtual void vfn_0x28_0048D630(); virtual void vfn_0x2c_0048D630();
    virtual unsigned long GetLoadedZooms();     // +0x30
    virtual void vfn_0x34_0048D630();
    virtual unsigned long GetLoadedRotations(); // +0x38
};

struct cISC4Occupant_0048D630
{
    virtual void vfn_0x00_0048D630(); virtual void vfn_0x04_0048D630(); virtual void vfn_0x08_0048D630(); virtual void vfn_0x0c_0048D630();
    virtual void vfn_0x10_0048D630(); virtual void vfn_0x14_0048D630();
    virtual cISCPropertyHolder_0048D630 *AsPropertyHolder();   // +0x18
    virtual void vfn_0x1c_0048D630(); virtual void vfn_0x20_0048D630(); virtual void vfn_0x24_0048D630(); virtual void vfn_0x28_0048D630(); virtual void vfn_0x2c_0048D630();
    virtual void vfn_0x30_0048D630(); virtual void vfn_0x34_0048D630(); virtual void vfn_0x38_0048D630(); virtual void vfn_0x3c_0048D630();
    virtual void vfn_0x40_0048D630(); virtual void vfn_0x44_0048D630(); virtual void vfn_0x48_0048D630();
    virtual cISC4OccupantView_0048D630 *GetPlaceableObject();             // +0x4c
};

void __cdecl GetOccupantStateAndOrientation_0048D630(cISC4Occupant_0048D630 *occ, int *state, int *orientation);  // 0x00496670
void __cdecl GetModelInstanceIds_0048D630(std::vector<unsigned long> *ids_0048D630, int a, cISC4Occupant_0048D630 *occ, int zoom, int rotation,
                                 int orientation, bool flag, int state, cGZPersistResourceKey *key, unsigned long *group);  // 0x00497120

struct PtrHash_0048D630 { unsigned operator()(cIGZUnknown *p) const { return (unsigned long)p >> 2; } };

class cSC4ModelBackgroundLoader_0048D630
{
public:
    void LoadResourcesForOccupant(cISC4Occupant_0048D630 *occ, int zoom, int rotation);

    char pad_0x00[0x1c];
    cIGZPersistResourceManager_0048D630 *resMan;             // +0x1c
    char pad_0x20[0xd8 - 0x20];
    std::hash_set<cIGZUnknown *, PtrHash_0048D630> loaded;   // +0xd8
};

#pragma code_seg(".text$0048D630")
void cSC4ModelBackgroundLoader_0048D630::LoadResourcesForOccupant(cISC4Occupant_0048D630 *occ, int zoom, int rotation)
{
    cISC4OccupantView_0048D630 *view = occ->GetPlaceableObject();
    if (view)
    {
        unsigned long zooms = view->GetLoadedZooms();
        unsigned long rotations = view->GetLoadedRotations();
        if ((zooms & (1 << zoom)) && (rotations & (1 << rotation)))
            return;
    }
    bool flag = occ->AsPropertyHolder()->HasProperty(0xe83a081d);
    std::vector<unsigned long> ids_0048D630(4);
    cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0);
    int state, orientation;
    GetOccupantStateAndOrientation_0048D630(occ, &state, &orientation);
    GetModelInstanceIds_0048D630(&ids_0048D630, 0, occ, zoom, rotation, orientation, flag, state, &key, &key.group);
    cIGZUnknown *model;
    std::vector<unsigned long>::iterator end = ids_0048D630.end();
    for (std::vector<unsigned long>::iterator it = ids_0048D630.begin(); it != end; ++it)
    {
        key.instance = *it;
        if (key.instance)
        {
            if (resMan->GetResource(key, 0x456b8f1d, &model, 0, 0))
            {
                if (loaded.find(model) == loaded.end())
                    loaded.insert(model);
                else
                    model->Release();
            }
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
