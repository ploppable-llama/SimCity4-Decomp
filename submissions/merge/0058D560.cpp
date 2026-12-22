#include <string>
#ifndef NOSPEC
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#endif
#include <hash_map>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
struct cSC4EffectRef_58B6 {
    std::string name;
    int type;
    char pad_0x10[0x68 - 0x10];
    int index;
};
struct cSC4EffectFlagRef_58B6 {
    union {
        unsigned flags;
        struct { unsigned bit0 : 1; unsigned bit1 : 1; unsigned bit2 : 1; unsigned bit3 : 1; };
        struct { bool b0 : 1; bool b1 : 1; bool b2 : 1; bool b3 : 1; };
    };
    bool IsShake() const { return (flags & 1) != 0; }
    bool IsA() const { return ((flags >> 2) & 1) != 0; }
    bool IsB() const { return ((flags >> 3) & 1) != 0; }
    std::string name;
    int pad_0x10;
    int index;
};
inline void Lower_58B6(std::string &s) { std::transform(s.begin(), s.end(), s.begin(), tolower); }
inline bool TestBit_58B6(unsigned f, int n) { return ((f >> n) & 1) != 0; }
class cSC4EffectDescription_58B6 {
public:
    cSC4EffectDescription_58B6() : f0(0), id(1) {}
    cSC4EffectDescription_58B6 &operator=(const cSC4EffectDescription_58B6 &o);
    int f0;
    int id;
    std::vector<cSC4EffectRef_58B6> refs;
    std::vector<cSC4EffectFlagRef_58B6> flagRefs;
    int f20;
    int f24;
    int f28;
    std::string name;
};
typedef std::hash_map<std::string, int> NameIndexMap_58B6;
typedef std::hash_multimap<std::string, int> NameIndexMultiMap_58B6;
struct DescGroup_58B6 {
    NameIndexMap_58B6 index;
    int pad_0x14[3];
};
class cSC4EffectsCollection_58B6 {
public:
    virtual void vfn_0x0();
    bool UpdateEffectPriority(const char *name, int id, const char *newName);
    void AddEffectDescription(const char *name, const cSC4EffectDescription_58B6 &desc);
    int FindEffect(const std::string &name, int id);
    NameIndexMultiMap_58B6 effectIndex;
    std::vector<cSC4EffectDescription_58B6> effects;
    DescGroup_58B6 particles;
    DescGroup_58B6 dynParticles;
    DescGroup_58B6 decals;
    DescGroup_58B6 shakes;
    DescGroup_58B6 lights;
    std::vector<DescGroup_58B6> components;
    char pad_0xd0[0x10c - 0xd0];
    std::string keyName;
};
#pragma code_seg(".text$00587170")
int cSC4EffectsCollection_58B6::FindEffect(const std::string &key, int id)
{
    std::pair<NameIndexMultiMap_58B6::iterator, NameIndexMultiMap_58B6::iterator> r = effectIndex.equal_range(key);
    for (NameIndexMultiMap_58B6::iterator it = r.first; it != r.second; ++it)
    {
        if (effects[it->second].id == id)
        {
            return it->second;
        }
    }
    return -1;
}
#pragma code_seg()
#pragma code_seg(".text$0058B630")
bool cSC4EffectsCollection_58B6::UpdateEffectPriority(const char *name, int id, const char *newName)
{
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    std::pair<NameIndexMultiMap_58B6::iterator, NameIndexMultiMap_58B6::iterator> range = effectIndex.equal_range(keyName);
    int count = 0;
    NameIndexMultiMap_58B6::iterator it;
    for (it = range.first; it != range.second; ++it)
    {
        if (it == range.first || (*it).second != (*range.first).second)
            ++count;
    }
    if (count != 0)
    {
    int index = (*range.first).second;
    effects[index].id = id;
    if (newName)
        keyName = newName;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    int found = FindEffect(keyName.c_str(), id);
    if (found < 0)
    {
        effectIndex.insert(NameIndexMultiMap_58B6::value_type(keyName, index));
        return true;
    }
    if (found == index)
        return true;
    }
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$0058D560")
void cSC4EffectsCollection_58B6::AddEffectDescription(const char *name, const cSC4EffectDescription_58B6 &desc)
{
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    int index = FindEffect(keyName.c_str(), desc.id);
    if (index < 0)
    {
        index = effects.size();
        effects.resize(index + 1);
        effectIndex.insert(NameIndexMultiMap_58B6::value_type(keyName, index));
    }
    cSC4EffectDescription_58B6 &d = effects[index];
    d = desc;
    if (!d.name.empty())
        std::transform(d.name.begin(), d.name.end(), d.name.begin(), tolower);
    std::vector<cSC4EffectRef_58B6>::iterator it;
    for (it = d.refs.begin(); it != d.refs.end(); ++it)
    {
        if ((*it).index >= 0)
            continue;
        {
            char *result = (*it).name.begin();
            char *last = (*it).name.end();
            char *first = (*it).name.begin();
            for (; first != last; ++first, ++result)
                *result = tolower(*first);
        }
        int type = (*it).type;
        if (type == 0)
        {
            NameIndexMap_58B6::iterator f = particles.index.find((*it).name);
            if (f != particles.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 0x10)
        {
            NameIndexMap_58B6::iterator f = dynParticles.index.find((*it).name);
            if (f != dynParticles.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 1)
        {
            NameIndexMap_58B6::iterator f = decals.index.find((*it).name);
            if (f != decals.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 2)
            (*it).index = 0;
        else if (type >= 3 && type <= 15)
        {
            NameIndexMap_58B6::iterator f = components[type - 3].index.find((*it).name);
            if (f != components[type - 3].index.end())
                (*it).index = (*f).second;
        }
    }
    std::vector<cSC4EffectFlagRef_58B6>::iterator jt;
    for (jt = d.flagRefs.begin(); jt != d.flagRefs.end(); ++jt)
    {
        std::transform((*jt).name.begin(), (*jt).name.end(), (*jt).name.begin(), tolower);
        unsigned flags = (*jt).flags;
        if (flags & 1)
        {
            NameIndexMap_58B6::iterator f = shakes.index.find((*jt).name);
            if (f != shakes.index.end())
                (*jt).index = (*f).second;
        }
        else if (TestBit_58B6(flags, 2) || TestBit_58B6(flags, 3))
        {
            NameIndexMap_58B6::iterator f = lights.index.find((*jt).name);
            if (f != lights.index.end())
                (*jt).index = (*f).second;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// 00587170 first integrated from: l2-a; model claude-fable-5-2
// replaces: src/game/std/SUB12071742_00587170_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/SUB12071742_00587170_MU.cpp
// merge-vas: 0058D560
