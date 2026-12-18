#include <string>
#include "cRZString.h"
#include <list>
#include <hash_map>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cSC4OccupantGroup {
    char pad_0x00[0xc];
    int topLevel;                       // +0x0c
    int groupId;                        // +0x10
    char pad_0x14[0x38];
    short lotGroupHandle;               // +0x4c
    short groupHandle;                  // +0x4e
    std::list<int> memberIds;           // +0x50
    std::list<cRZString> memberNames;   // +0x54
};
typedef std::hash_map<std::string, cSC4OccupantGroup *> GroupMap;
struct cISC4Lua {
    V4 V1 V1
    virtual short GetTop();                 // +0x18
    V4
    virtual void Pop(int);                  // +0x2c
    V16
    virtual int Ref(int);                   // +0x70
    V1
    virtual void NewTable();                // +0x78
    V1 V1
    virtual void PushString(int);           // +0x84
    V4 V4 V1
    virtual void GetRef(int);               // +0xac
    V1 V1 V1
    virtual void SetTable(int);             // +0xbc
    V4 V4 V4 V1 V1
    virtual void Unref(int);                // +0xf8
    V4 V4 V1
    virtual bool IsTable(int);              // +0x120
    V1
    virtual bool IsNil(int);                // +0x128
};
bool FUN_005fb6a0(cISC4Lua *, int, int);
extern int DAT_00b09a44;
struct cSC4AutomataScriptSystem {
    char pad_0x00[0x18];
    cISC4Lua *lua;              // +0x18
    char pad_0x1c[0x30];
    GroupMap groups;            // +0x4c
    bool LinkOccupantGroups();
};
#pragma code_seg(".text$0051F5C0")
bool cSC4AutomataScriptSystem::LinkOccupantGroups()
{
    GroupMap::iterator it;
    for (it = groups.begin(); it != groups.end(); ++it)
    {
        cSC4OccupantGroup *group = (*it).second;
        if (group->groupHandle != -2)
        {
            lua->GetRef(group->groupHandle);
            if (!lua->IsNil(-1))
            {
                short top = lua->GetTop();
                if (lua->IsTable(top) && FUN_005fb6a0(lua, DAT_00b09a44, top))
                {
                    group->topLevel = lua->Ref(-1);
                    lua->Pop(1);
                }
                lua->Pop(1);
            }
            lua->Unref(group->groupHandle);
            group->groupHandle = -2;
        }
    }
    for (it = groups.begin(); it != groups.end(); ++it)
    {
        cSC4OccupantGroup *group = (*it).second;
        if (group->lotGroupHandle != -2)
        {
            lua->GetRef(group->lotGroupHandle);
            if (!lua->IsNil(-1))
            {
                int top = lua->GetTop();
                if (lua->IsTable(top))
                {
                    lua->PushString(DAT_00b09a44);
                    lua->NewTable();
                    lua->SetTable(top);
                }
                lua->Pop(1);
            }
            lua->Unref(group->lotGroupHandle);
            group->lotGroupHandle = -2;
        }
    }
    for (it = groups.begin(); it != groups.end(); ++it)
    {
        cSC4OccupantGroup *group = (*it).second;
        if (!group->memberNames.empty())
        {
            std::list<cRZString>::iterator name;
            for (name = group->memberNames.begin(); name != group->memberNames.end(); ++name)
            {
                cRZString key(*name);
                GroupMap::iterator found = groups.find(key);
                if (found != groups.end())
                {
                    cSC4OccupantGroup *other = (*found).second;
                    if (other)
                    {
                        int id = other->groupId;
                        if (id)
                            group->memberIds.push_back(id);
                    }
                }
            }
        }
        group->memberNames.clear();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0051F5C0
