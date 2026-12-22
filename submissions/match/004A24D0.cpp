#include <stddef.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;

struct Vec3 { float x, y, z; Vec3() {} Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
struct PropertyHolder;
struct Exemplar { V1 V1 virtual void Release(); V4 virtual PropertyHolder *AsPropertyHolder(); };
struct ResourceManager { V1 V1 V1 virtual bool GetResource(uint32_t id, uint32_t iid, Exemplar **out, int, int); };
extern ResourceManager *g_pResMan83;
bool __cdecl GetPropertyValue83(PropertyHolder *, uint32_t id, uint32_t *value);
struct ClassFactory { V1 V1 V1 virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out); };
ClassFactory *__cdecl GZCOM83();
struct ModelInfo { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual Vec3 *vfn_0x1bc(); };
struct Model { V4 V1 virtual ModelInfo *vfn_0x14(); };
struct ModelSet { V4 V4 V1 virtual Model *vfn_0x24(uint32_t id); };
struct PropType { V4 V1 V1 virtual ModelSet *vfn_0x18(); };
struct ExemplarHolder { V1 V1 V1 virtual void SetExemplar(Exemplar *); };
struct cISC4PropOccupant {
    V1 virtual void AddRef(); V1
    virtual PropType *vfn_0x0c();
    virtual void vfn_0x10(Vec3 *position, Vec3 *scale);
    char pad_0x4[0x20];
    ExemplarHolder exemplarHolder;   // 0x24
};
struct cSC4Occupant { virtual void vfn_0x00(); };
struct cSC4PropOccupant : cISC4PropOccupant { char pad_0x28[0x68 - 0x28]; cSC4PropOccupant(); static void *operator new(size_t); };
struct cSC4PropOccupantVisualEffect : cSC4Occupant, cISC4PropOccupant { char pad_0x2c[0x94 - 0x2c]; cSC4PropOccupantVisualEffect(); static void *operator new(size_t); };
struct cSC4PropOccupantTerrainDecal : cSC4Occupant, cISC4PropOccupant { char pad_0x2c[0xa0 - 0x2c]; cSC4PropOccupantTerrainDecal(); static void *operator new(size_t); };

struct cSC4PropManager { bool CreateGenericProp(uint32_t id, cISC4PropOccupant **prop); };
#pragma code_seg(".text$004A24D0")
bool cSC4PropManager::CreateGenericProp(uint32_t id, cISC4PropOccupant **prop)
{
    bool ok = false;
    Exemplar *exemplar;
    g_pResMan83->GetResource(id, 0xa52160f5, &exemplar, 0, 0);
    if (exemplar)
    {
        PropertyHolder *properties = exemplar->AsPropertyHolder();
        uint32_t type = 0x2977aa47;
        GetPropertyValue83(properties, 0xa977a86b, &type);
        if (!GZCOM83()->GetClassObject(type, 0xe9793a65, (void **)prop))
        {
            switch (type)
            {
            case 0x2977aa4a:
            default:
                *prop = new cSC4PropOccupant;
                break;
            case 0x2977aa49:
                *prop = new cSC4PropOccupantVisualEffect;
                break;
            case 0x2977aa48:
                *prop = new cSC4PropOccupantTerrainDecal;
                break;
            }
            (*prop)->AddRef();
        }
        cISC4PropOccupant *occupant = *prop;
        occupant->exemplarHolder.SetExemplar(exemplar);
        Model *model = occupant->vfn_0x0c()->vfn_0x18()->vfn_0x24(0x27812810);
        if (model)
        {
            Vec3 position(0, 0, 0);
            Vec3 *scale = model->vfn_0x14()->vfn_0x1bc();
            occupant->vfn_0x10(&position, scale);
        }
        else
        {
            Vec3 position(0, 0, 0);
            Vec3 scale(1.0f, 1.0f, 1.0f);
            occupant->vfn_0x10(&position, &scale);
        }
        exemplar->Release();
        ok = true;
    }
    return ok;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
