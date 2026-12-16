#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <hash_map>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
struct cSC4EffectRef_58D5 {
    std::string name;
    int type;
    char pad_0x10[0x68 - 0x10];
    int index;
};
struct cSC4EffectFlagRef_58D5 {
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
inline void Lower_58D5(std::string &s) { std::transform(s.begin(), s.end(), s.begin(), tolower); }
inline bool TestBit_58D5(unsigned f, int n) { return ((f >> n) & 1) != 0; }
class cSC4EffectDescription_58D5 {
public:
    cSC4EffectDescription_58D5() : f0(0), id(1) {}
    cSC4EffectDescription_58D5 &operator=(const cSC4EffectDescription_58D5 &o);
    int f0;
    int id;
    std::vector<cSC4EffectRef_58D5> refs;
    std::vector<cSC4EffectFlagRef_58D5> flagRefs;
    int f20;
    int f24;
    int f28;
    std::string name;
};
typedef std::hash_map<std::string, int> NameIndexMap_58D5;
typedef std::hash_multimap<std::string, int> NameIndexMultiMap_58D5;
struct DescGroup_58D5 {
    NameIndexMap_58D5 index;
    int pad_0x14[3];
};
class cSC4EffectsCollection_58D5 {
public:
    virtual void vfn_0x0();
    void AddEffectDescription(const char *name, const cSC4EffectDescription_58D5 &desc);
    int FindEffect(const std::string &name, int id);
    NameIndexMultiMap_58D5 effectIndex;
    std::vector<cSC4EffectDescription_58D5> effects;
    DescGroup_58D5 particles;
    DescGroup_58D5 dynParticles;
    DescGroup_58D5 decals;
    DescGroup_58D5 shakes;
    DescGroup_58D5 lights;
    std::vector<DescGroup_58D5> components;
    char pad_0xd0[0x10c - 0xd0];
    std::string keyName;
};

#pragma code_seg(".text$0058D560")
void cSC4EffectsCollection_58D5::AddEffectDescription(const char *name, const cSC4EffectDescription_58D5 &desc)
{
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    int index = FindEffect(keyName.c_str(), desc.id);
    if (index < 0)
    {
        index = effects.size();
        effects.resize(index + 1);
        effectIndex.insert(NameIndexMultiMap_58D5::value_type(keyName, index));
    }
    cSC4EffectDescription_58D5 &d = effects[index];
    d = desc;
    if (!d.name.empty())
        std::transform(d.name.begin(), d.name.end(), d.name.begin(), tolower);
    std::vector<cSC4EffectRef_58D5>::iterator it;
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
            NameIndexMap_58D5::iterator f = particles.index.find((*it).name);
            if (f != particles.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 0x10)
        {
            NameIndexMap_58D5::iterator f = dynParticles.index.find((*it).name);
            if (f != dynParticles.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 1)
        {
            NameIndexMap_58D5::iterator f = decals.index.find((*it).name);
            if (f != decals.index.end())
                (*it).index = (*f).second;
        }
        else if (type == 2)
            (*it).index = 0;
        else if (type >= 3 && type <= 15)
        {
            NameIndexMap_58D5::iterator f = components[type - 3].index.find((*it).name);
            if (f != components[type - 3].index.end())
                (*it).index = (*f).second;
        }
    }
    std::vector<cSC4EffectFlagRef_58D5>::iterator jt;
    for (jt = d.flagRefs.begin(); jt != d.flagRefs.end(); ++jt)
    {
        std::transform((*jt).name.begin(), (*jt).name.end(), (*jt).name.begin(), tolower);
        unsigned flags = (*jt).flags;
        if (flags & 1)
        {
            NameIndexMap_58D5::iterator f = shakes.index.find((*jt).name);
            if (f != shakes.index.end())
                (*jt).index = (*f).second;
        }
        else if (TestBit_58D5(flags, 2) || TestBit_58D5(flags, 3))
        {
            NameIndexMap_58D5::iterator f = lights.index.find((*jt).name);
            if (f != lights.index.end())
                (*jt).index = (*f).second;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0058D560
