#include <string>
#include <vector>
#include <hash_map>
extern "C" int __cdecl tolower(int);
void FUN_00586ac0_005939B0(char*, char*, char*, int (__cdecl *)(int));
struct EffectDesc_005939B0 { int a; int priority; char rest[0x30]; };
// the key type gets its own traits name so the temporary key ctor binds to the game-code copy (0x408000) rather than the library one
struct EffTraits_005939B0 : std::char_traits<char> {};
typedef std::basic_string<char, EffTraits_005939B0> EString_005939B0;
struct EHash_005939B0 { size_t operator()(const EString_005939B0&) const; };
typedef std::hash_multimap<EString_005939B0, int, EHash_005939B0> NameMap_005939B0;
struct Eff_005939B0 { virtual void v0_005939B0(); virtual void AddRef(); char p4[8]; std::string m0c; char p18[8]; int m20; void Set(EffectDesc_005939B0*); };
struct Mgr_005939B0 {
    char p0[0x98];
    NameMap_005939B0 names;
    std::vector<EffectDesc_005939B0> descs;
    char pb8[0x1a0 - 0xb8];
    std::string m1a0;
    int FindEffectDesc_005939B0(const std::string&);
    Eff_005939B0* NewVisualEffect_005939B0();
    void Activate_005939B0();
    bool CreateVisualEffect(const char* s, Eff_005939B0** out);
};
#pragma code_seg(".text$005939B0")
bool Mgr_005939B0::CreateVisualEffect(const char* s, Eff_005939B0** out)
{
    if (!s || !*s || !out)
        return false;
    m1a0 = s;
    FUN_00586ac0_005939B0(m1a0.begin(), m1a0.end(), m1a0.begin(), tolower);
    int idx = FindEffectDesc_005939B0(m1a0);
    if (idx < 0 && names.find(m1a0.c_str()) == names.end())
        return false;
    Eff_005939B0* e = NewVisualEffect_005939B0();
    e->m0c = m1a0;
    e->m20 = idx;
    if (idx >= 0)
    {
        e->Set(&descs[idx]);
        Activate_005939B0();
    }
    *out = e;
    e->AddRef();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
