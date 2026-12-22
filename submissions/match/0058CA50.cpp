#include <vector>
#include <string>
#include <hash_map>
// codegen-only: the game's string range constructor copies byte by byte (loop at 0x58CF50);
// with the repository header's memmove dispatch the same copy is a call (tested, no match).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }

struct cSC4EffectsCollection;

struct ParticleRef { void* p; };                  // 4 bytes
struct DynamicRef { void* p; };                   // 4 bytes
struct DecalDesc { char data[100]; };
struct ShakeDesc { char data[40]; };
struct LightDesc { char data[28]; };
struct SlotRef { void* p; };                      // 4 bytes

struct ComponentSet {                             // 0x20
    char pad_0x0[0x14];
    std::vector<SlotRef> refs;                    // 0x14
};

struct Component {                                // 0x6c
    char pad_0x0[0xc];
    int type;                                     // 0x0c
    char pad_0x10[0x58];
    int index;                                    // 0x68
};

struct Event {                                    // 0x18
    unsigned int flags;
    char pad_0x4[0x10];
    int index;                                    // 0x14
};

struct EffectDesc {                               // 0x38
    int pad_0x0;
    int nameID;                                   // 0x04
    std::vector<Component> components;            // 0x08
    std::vector<Event> events;                    // 0x14
    char pad_0x20[0x18];
};

struct Trigger { char data[4]; };
struct Binding { char data[4]; };

typedef std::hash_multimap<std::string, int> NameMap;

struct cSC4EffectsCollection {
    int pad_0x0;
    NameMap names;                                // 0x04
    std::vector<EffectDesc> effects;              // 0x18
    char pad_0x24[0x14];
    std::vector<ParticleRef> particles;           // 0x38
    char pad_0x44[0x14];
    std::vector<DynamicRef> dynParticles;         // 0x58
    char pad_0x64[0x14];
    std::vector<DecalDesc> decals;                // 0x78
    char pad_0x84[0x14];
    std::vector<ShakeDesc> shakes;                // 0x98
    char pad_0xa4[0x14];
    std::vector<LightDesc> lights;                // 0xb8
    std::vector<ComponentSet> componentSets;      // 0xc4
    char pad_0xd0[0x20];
    std::vector<Binding> bindings;                // 0xf0
    std::vector<Trigger> triggers;                // 0xfc

    void AddWithRenumbering(cSC4EffectsCollection* other);
};

#pragma code_seg(".text$0058CA50")
void cSC4EffectsCollection::AddWithRenumbering(cSC4EffectsCollection* other)
{
    int particleBase = other->particles.size();
    other->particles.insert(other->particles.end(), particles.begin(), particles.end());
    other->dynParticles.insert(other->dynParticles.end(), dynParticles.begin(), dynParticles.end());
    int decalBase = other->decals.size();
    other->decals.insert(other->decals.end(), decals.begin(), decals.end());
    int shakeBase = other->shakes.size();
    other->shakes.insert(other->shakes.end(), shakes.begin(), shakes.end());
    int lightBase = other->lights.size();
    other->lights.insert(other->lights.end(), lights.begin(), lights.end());

    std::vector<unsigned int> setBases(componentSets.size());
    for (unsigned int i = 0; i < componentSets.size(); i++) {
        setBases[i] = other->componentSets[i].refs.size();
        other->componentSets[i].refs.insert(other->componentSets[i].refs.end(),
            componentSets[i].refs.begin(), componentSets[i].refs.end());
    }

    int effectBase = other->effects.size();
    for (unsigned int k = 0; k < effects.size(); k++) {
        EffectDesc& effect = effects[k];
        for (std::vector<Component>::iterator c = effect.components.begin(); c != effect.components.end(); ++c) {
            int type = c->type;
            if (type == 0)
                c->index += particleBase;
            else if (type == 1)
                c->index += decalBase;
            else if (type == 2)
                c->index += effectBase;
            else if (type >= 3 && type <= 15)
                c->index += setBases[type - 3];
        }
        for (std::vector<Event>::iterator e = effect.events.begin(); e != effect.events.end(); ++e) {
            unsigned int flags = e->flags;
            if (flags & 1)
                e->index += shakeBase;
            else if (((unsigned char)(flags >> 2) & 1) || ((unsigned char)(flags >> 3) & 1))
                e->index += lightBase;
        }
    }
    other->effects.insert(other->effects.end(), effects.begin(), effects.end());

    for (NameMap::const_iterator it = names.begin(); it != names.end(); ++it) {
        int nameID = effects[it->second].nameID;
        std::pair<NameMap::iterator, NameMap::iterator> range = other->names.equal_range(it->first.c_str());
        for (NameMap::iterator j = range.first; j != range.second; ++j) {
            if (other->effects[j->second].nameID == nameID) {
                other->names.erase(j);
                break;
            }
        }
        other->names.insert(NameMap::value_type(it->first, it->second + effectBase));
    }

    other->triggers.insert(other->triggers.end(), triggers.begin(), triggers.end());
    other->bindings.insert(other->bindings.end(), bindings.begin(), bindings.end());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
