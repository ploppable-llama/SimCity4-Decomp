#include <vector>
//@@block 005E9CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
struct IU_005E9CA0 { VS1 VS1 virtual void Release(); };
struct PH_005E9CA0 { VS1 VS1 VS1 virtual bool Has(unsigned); };
struct Occ_005E9CA0 { virtual bool QI(unsigned, void*); VS4 VS1 virtual PH_005E9CA0* Props(); VS4 VS4 VS4 VS1 VS1 VS1 virtual bool IsType(unsigned); };
char __cdecl FUN_005fd390_005E9CA0(PH_005E9CA0*, unsigned, bool*);
#pragma code_seg(".text$005E9CA0")
static __declspec(noinline) int FUN_005e9ca0_005E9CA0(Occ_005E9CA0* o)
{
    int lvl = 1;
    PH_005E9CA0* ph = o->Props();
    IU_005E9CA0* a = 0;
    if (o->QI(0x49c05b9f, &a))
    {
        lvl = 3;
    }
    IU_005E9CA0* b = 0;
    if (o->QI(0xea0a5acf, &b))
    {
        lvl = 3;
    }
    if (ph->Has(0x49512a09))
    {
        lvl = 3;
    }
    IU_005E9CA0* c = 0;
    if (o->QI(0xca16374f, &c))
    {
        lvl = 2;
    }
    IU_005E9CA0* d = 0;
    if (o->QI(0xca15ed6b, &d))
    {
        lvl = 2;
    }
    if (o->IsType(0x4217) || o->IsType(0x4208) || o->IsType(0x421d))
    {
        lvl = 2;
    }
    if (ph->Has(0x8a15f1bd))
    {
        lvl = 2;
    }
    else
    {
        if (lvl == 1)
        {
            bool p1 = false;
            FUN_005fd390_005E9CA0(ph, 0xcaa45672, &p1);
            bool p2 = false;
            FUN_005fd390_005E9CA0(ph, 0xcaa45671, &p2);
            bool p3 = false;
            PH_005E9CA0* c_332 = ph;
            FUN_005fd390_005E9CA0(c_332, 0xcaa45670, &p3);
            if (p1)
            {
                lvl = 3;
            }
            if (p2)
            {
                lvl = 2;
            }
            if (!p3)
            {
                lvl = 1;
            }
        }
    }
    if (d)
    {
        d->Release();
    }
    if (c)
    {
        c->Release();
    }
    if (b)
    {
        b->Release();
    }
    if (a)
    {
        a->Release();
    }
    return lvl;
}
#pragma code_seg()
struct Lvl_005E9E40_005E9CA0 { char pad_0xad[0xc]; int m0c; bool IsOccupantIncluded(Occ_005E9CA0* o); };
#pragma code_seg(".text$005E9E40")
bool Lvl_005E9E40_005E9CA0::IsOccupantIncluded(Occ_005E9CA0* o)
{
    int l = FUN_005e9ca0_005E9CA0(o);
    return l == m0c;
}
#pragma code_seg()

// cSC4StringSpecificationOccupantFilter::IsOccupantIncluded: an occupant passes if its type, one of its groups and its view level are
// in the three lists; an empty list lets every occupant pass.
class cISC4Occupant_005E9F20
{
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned GetType();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual bool IsOccupantGroup(unsigned group);
};
class cSC4StringSpecificationOccupantFilter_005E9F20
{
public:
    virtual bool IsOccupantIncluded(cISC4Occupant_005E9F20 *occupant);
    char pad_0x04[0x20];
    std::vector<unsigned> occupantTypes;   // +0x24
    std::vector<unsigned> occupantGroups;   // +0x30
    std::vector<int> levels;               // +0x3c
};
// The group is read into a local before the call, as the element of an id array in the matched 0x006BE110 ("int type = typeArray[i];",
// used once, needed there too). Written as IsOccupantGroup(occupantGroups[i]) four instructions differ, in registers only.
#pragma code_seg(".text$005E9F20")
bool cSC4StringSpecificationOccupantFilter_005E9F20::IsOccupantIncluded(cISC4Occupant_005E9F20 *occupant)
{
    bool typeOk = occupantTypes.empty();
    bool groupOk = occupantGroups.empty();
    bool levelOk = levels.empty();
    if (!occupantTypes.empty())
    {
        unsigned type = occupant->GetType();
        for (unsigned i = 0, count = occupantTypes.size(); i < count; ++i)
        {
            if (type == occupantTypes[i])
            {
                typeOk = true;
                break;
            }
        }
    }
    if (!occupantGroups.empty())
    {
        for (unsigned i = 0, count = occupantGroups.size(); i < count; ++i)
        {
            unsigned group = occupantGroups[i];
            if (occupant->IsOccupantGroup(group))
            {
                groupOk = true;
                break;
            }
        }
    }
    if (!levels.empty())
    {
        int level = FUN_005e9ca0_005E9CA0(reinterpret_cast<Occ_005E9CA0 *>(occupant));
        for (unsigned i = 0, count = levels.size(); i < count; ++i)
        {
            if (level == levels[i])
            {
                levelOk = true;
                break;
            }
        }
    }
    return typeOk && groupOk && levelOk;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewLevelOccupantFilter/SUB12011849_005E9E40_MU.cpp
// merge-vas: 005E9F20
