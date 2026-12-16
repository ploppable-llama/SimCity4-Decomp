#include <string>
#include <hash_map>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
class cSC4EffectComponent_58AC_0058AC10 {
public:
    virtual int GetType();
    virtual void vfn_0x4_0058AC10();
    virtual void vfn_0x8_0058AC10();
    virtual void vfn_0xc_0058AC10();
    virtual void AddRef();
    virtual void Release();
};
template <class T> class ComponentRef_58AC_0058AC10
{
public:
    ComponentRef_58AC_0058AC10(T *q) : p(q) { p->AddRef(); }
    ComponentRef_58AC_0058AC10(const ComponentRef_58AC_0058AC10 &o) : p(o.p) { p->AddRef(); }
    ~ComponentRef_58AC_0058AC10() { p->Release(); }
    ComponentRef_58AC_0058AC10 &operator=(const ComponentRef_58AC_0058AC10 &o);
    ComponentRef_58AC_0058AC10 &operator=(T *q)
    {
        T *old = p;
        if (q != old)
        {
            q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *p;
};
typedef ComponentRef_58AC_0058AC10<cSC4EffectComponent_58AC_0058AC10> CompRef_58AC_0058AC10;
typedef std::hash_map<std::string, int> NameIndexMap_58AC_0058AC10;
struct ComponentGroup_58AC_0058AC10 {
    NameIndexMap_58AC_0058AC10 index;
    std::vector<CompRef_58AC_0058AC10> components;
    char pad_0x20[0x20 - 0x20];
};
class cSC4EffectsCollection_58AC_0058AC10 {
public:
    virtual void vfn_0x0_0058AC10();
    int AddComponentDescription(const char *name, cSC4EffectComponent_58AC_0058AC10 *comp);
    char pad_0x4[0xc0];
    std::vector<ComponentGroup_58AC_0058AC10> groups;
    char pad_0xd0[0x10c - 0xd0];
    std::string keyName;
};
#pragma code_seg(".text$0058AC10")
int cSC4EffectsCollection_58AC_0058AC10::AddComponentDescription(const char *name, cSC4EffectComponent_58AC_0058AC10 *comp)
{
    int type = comp->GetType();
    ComponentGroup_58AC_0058AC10 &group = groups[type - 3];
    int index;
    if (!name)
    {
        index = group.components.size();
        group.components.push_back(CompRef_58AC_0058AC10(comp));
        return index;
    }
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    NameIndexMap_58AC_0058AC10::iterator it = group.index.find(keyName);
    if (it == group.index.end())
    {
        index = group.components.size();
        group.components.push_back(CompRef_58AC_0058AC10(comp));
        group.index[keyName] = index;
    }
    else
    {
        index = (*it).second;
        group.components[index] = comp;
    }
    return index;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
