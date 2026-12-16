#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <hash_map>
#include <list>
class __declspec(novtable) cIGZString_520BD0_00520BD0 {
public:
    virtual bool QueryInterface(unsigned riid, void **ppv) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
    virtual void FromChar(const char *s) = 0;
    virtual void FromChar(const char *s, unsigned len) = 0;
    virtual const char *ToChar() const = 0;
};
class cRZString_520BD0_00520BD0 : public cIGZString_520BD0_00520BD0, public std::string {
public:
    cRZString_520BD0_00520BD0() : refCount(0) {}
    virtual ~cRZString_520BD0_00520BD0() {}
    virtual bool QueryInterface(unsigned riid, void **ppv);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char *s);
    virtual void FromChar(const char *s, unsigned len);
    virtual const char *ToChar() const;
    void Sprintf(const char *fmt, ...);
    unsigned refCount;
};
class cSC4OccupantGroup_520BD0_00520BD0 {
public:
    cSC4OccupantGroup_520BD0_00520BD0();
    virtual void vfn_0x0_00520BD0();
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0xc_00520BD0();
    virtual void vfn_0x10_00520BD0();
    virtual void vfn_0x14_00520BD0();
    virtual void Destroy(int);
    char pad_0x4[0xc];
    unsigned id;
    char pad_0x14[0x84 - 0x14];
};
typedef std::hash_map<std::string, cSC4OccupantGroup_520BD0_00520BD0 *> NameGroupMap_520BD0_00520BD0;
typedef std::hash_map<unsigned, cSC4OccupantGroup_520BD0_00520BD0 *> IdGroupMap_520BD0_00520BD0;
class cSC4AutomataScriptSystem_520BD0_00520BD0 {
public:
    virtual void vfn_0x0_00520BD0();
    cSC4OccupantGroup_520BD0_00520BD0 *CreateOccupantGroup(const cRZString_520BD0_00520BD0 &name, unsigned id, bool alias);
    char pad_0x4[0x48];
    NameGroupMap_520BD0_00520BD0 groupsByName;
    NameGroupMap_520BD0_00520BD0 aliasesByName;
    IdGroupMap_520BD0_00520BD0 groupsById;
    std::list<cSC4OccupantGroup_520BD0_00520BD0 *> unnamedGroups;
};
#pragma code_seg(".text$00520BD0")
cSC4OccupantGroup_520BD0_00520BD0 *cSC4AutomataScriptSystem_520BD0_00520BD0::CreateOccupantGroup(const cRZString_520BD0_00520BD0 &name, unsigned id, bool alias)
{
    cSC4OccupantGroup_520BD0_00520BD0 *group = new cSC4OccupantGroup_520BD0_00520BD0();
    group->id = id;
    std::pair<NameGroupMap_520BD0_00520BD0::iterator, bool> res = groupsByName.insert(NameGroupMap_520BD0_00520BD0::value_type(name, group));
    if (!res.second)
    {
        cRZString_520BD0_00520BD0 msg;
        msg.Sprintf("Couldn't create occupant group named \"%s\"", name.ToChar());
        group->Destroy(1);
        group = 0;
    }
    else
    {
    group->AddRef();
    if (alias)
    {
        aliasesByName.insert(NameGroupMap_520BD0_00520BD0::value_type(name, group));
        group->AddRef();
    }
    if (id)
    {
        groupsById.insert(IdGroupMap_520BD0_00520BD0::value_type(id, group));
        group->AddRef();
        return group;
    }
    unnamedGroups.push_back(group);
    group->AddRef();
    }
    return group;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
