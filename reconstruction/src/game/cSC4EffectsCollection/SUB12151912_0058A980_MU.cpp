#include <string>
#include <hash_map>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
class cSC4ParticlesDescription_58A_0058A980 {
public:
    cSC4ParticlesDescription_58A_0058A980();
    void AddRef();
    void Release();
    cSC4ParticlesDescription_58A_0058A980 &operator=(const cSC4ParticlesDescription_58A_0058A980 &o);
    char pad_0x0[0x208];
};
template <class T> class cRZAutoRefCount_58A_0058A980
{
public:
    cRZAutoRefCount_58A_0058A980(T *q) : p(q) { if (p) p->AddRef(); }
    cRZAutoRefCount_58A_0058A980(const cRZAutoRefCount_58A_0058A980 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_58A_0058A980() { if (p) p->Release(); }
    cRZAutoRefCount_58A_0058A980 &operator=(const cRZAutoRefCount_58A_0058A980 &o);
    T *operator->() const { return p; }
    T &operator*() const { return *p; }
    T *p;
};
typedef cRZAutoRefCount_58A_0058A980<cSC4ParticlesDescription_58A_0058A980> ParticleRef_58A_0058A980;
typedef std::hash_map<std::string, int> NameIndexMap_58A_0058A980;
class cSC4EffectsCollection_58A_0058A980 {
public:
    virtual void vfn_0x0_0058A980();
    void AddParticleDescription(const char *name, const cSC4ParticlesDescription_58A_0058A980 &desc);
    char pad_0x4[0x20];
    NameIndexMap_58A_0058A980 particleIndex;
    std::vector<ParticleRef_58A_0058A980> particles;
    char pad_0x44[0x10c - 0x44];
    std::string keyName;
};
#pragma code_seg(".text$0058A980")
void cSC4EffectsCollection_58A_0058A980::AddParticleDescription(const char *name, const cSC4ParticlesDescription_58A_0058A980 &desc)
{
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    int index;
    NameIndexMap_58A_0058A980::iterator it = particleIndex.find(keyName);
    if (it == particleIndex.end())
    {
        index = particles.size();
        particleIndex[keyName] = index;
        particles.push_back(ParticleRef_58A_0058A980(new cSC4ParticlesDescription_58A_0058A980));
    }
    else
        index = (*it).second;
    *particles[index] = desc;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
