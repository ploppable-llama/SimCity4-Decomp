// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cISC4Automaton_VT_00510040 {        // interface, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00510040();   // +0x14
    virtual int AsOccupant_6_00510040();   // +0x18
    virtual int GetPosition_00510040(int);   // +0x1c
    virtual int SetPosition_00510040(int);   // +0x20
    virtual int SetVisible_00510040(int);   // +0x24
    virtual int SetDestination_00510040(int);   // +0x28
    virtual int GetDestination_00510040(int);   // +0x2c
    virtual int GetTransform_00510040(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00510040();   // +0x44
    virtual int GetDisabled_00510040();   // +0x48
    virtual int PlayAnim_00510040(int);   // +0x4c
    virtual int PlayAnim_20_00510040(int);   // +0x50
    virtual int PlayAnimByName_00510040(int);   // +0x54
    virtual int AttachAnim_00510040(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00510040();   // +0x5c
    virtual int SetCallNumber_00510040(int);   // +0x60
    virtual int SetDispatchState_00510040(int);   // +0x64
    virtual int GetDispatchState_00510040();   // +0x68
    virtual int GetDispatchInfoID_00510040();   // +0x6c
    virtual int SetDispatchInfoID_00510040(int);   // +0x70
    virtual int ReturnToSourceOccupant_00510040();   // +0x74
    virtual int SetAutomataFlag_00510040(int, int);   // +0x78
    virtual int CheckAutomataFlag_00510040(int);   // +0x7c
    virtual int GetOpacity_00510040();   // +0x80
    virtual int SetOpacity_00510040(int, int);   // +0x84
    virtual int GetCurrentSpeed_00510040();   // +0x88
    virtual int GetDefaultSpeed_00510040();   // +0x8c
    virtual int SetSpeed_00510040(int, int);   // +0x90
    virtual int GetMaxSpeed_00510040();   // +0x94
    virtual int GetActualSpeed_00510040();   // +0x98
    virtual int AddCallback_00510040(int);   // +0x9c
    virtual int RemoveCallback_00510040(int);   // +0xa0
    virtual int AddRegEffect_00510040(int, int);   // +0xa4
    virtual int FindRegEffect_00510040(int);   // +0xa8
    virtual int RemoveRegEffect_00510040(int);   // +0xac
    virtual int StartNamedEffects_00510040(int, int);   // +0xb0
    virtual int StopNamedEffects_00510040(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00510040(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00510040(int, int, int);   // +0xbc
    virtual int GetLeader_00510040();   // +0xc0
    virtual int SetLeader_00510040(int);   // +0xc4
    virtual int FindDrivingAutomaton_00510040();   // +0xc8
    virtual int SetState_00510040(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00510040(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00510040();   // +0xd4
    virtual int SetBehavior_00510040(int, int);   // +0xd8
    virtual int PushBehavior_00510040(int, int);   // +0xdc
    virtual int GetState_00510040();   // +0xe0
    virtual int FindState_00510040(int);   // +0xe4
    virtual int PrevState_00510040(int);   // +0xe8
    virtual int GetBehavior_00510040();   // +0xec
    virtual int HandlePlayerDriveCommand_00510040(int, int);   // +0xf0
    virtual int StartSFX_00510040(int);   // +0xf4
    virtual int StopSFX_00510040(int);   // +0xf8
    virtual int GetPriority_00510040();   // +0xfc
    virtual int SetPriority_00510040(int);   // +0x100
    virtual int HandleCollision_00510040(int, int);   // +0x104
    virtual int GetCollidePosition_00510040(int);   // +0x108
    virtual int GetAutomataGroup_00510040();   // +0x10c
    virtual int RegisterInGameDataRegistry_00510040();   // +0x110
    virtual int UnregisterInGameDataRegistry_00510040();   // +0x114
};
// ---- end generated types ----
//@@block 00510040
// rewrite of cSC4AutomataManager::GetInstancesOfGroup (00510040)
#include <hash_map>
#include <hash_set>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Grp_510040_00510040 {
    V16 V4 V1 V1
    virtual bool IsInGroup(unsigned long);
};
struct cISC4Automaton_00510040 {
    V1 virtual int AddRef();
    V1 V1 V1
    virtual Grp_510040_00510040 *AsOccupant();
    V16 V4 V4 V1
    virtual bool CheckAutomataFlag(bool);
};
struct tAutomatonPtrHash_510040_00510040 {
    size_t operator()(cISC4Automaton_00510040 *p) const { return (size_t)p; }
};
typedef std::hash_set<cISC4Automaton_00510040 *, tAutomatonPtrHash_510040_00510040> ASet_510040_00510040;
typedef std::hash_map<unsigned long, ASet_510040_00510040> GMap_510040_00510040;
struct cSC4AutomataManager_510040_00510040 {
    char pad_u1[0x44];
    std::list<cISC4Automaton_00510040 *> all;
    char pad_0x48[0xa50 - 0x48];
    GMap_510040_00510040 groups;
    bool GetInstancesOfGroup(unsigned long group, ASet_510040_00510040 &out);
};
#pragma code_seg(".text$00510040")
bool cSC4AutomataManager_510040_00510040::GetInstancesOfGroup(unsigned long group, ASet_510040_00510040 &out)
{
    GMap_510040_00510040::iterator it = groups.find(group);
    if (it != groups.end())
    {
        ASet_510040_00510040 &s = (*it).second;
        ASet_510040_00510040::iterator j;
        for (j = s.begin(); j != s.end(); ++j)
        {
            cISC4Automaton_00510040 *a = *j;
            if (a && !a->CheckAutomataFlag(true) && a->AsOccupant()->IsInGroup(group) && out.count(a) == 0)
            {
                a->AddRef();
                out.insert(a);
            }
        }
    }
    else
    {
        for (std::list<cISC4Automaton_00510040 *>::iterator i = all.begin(); i != all.end(); ++i)
        {
            cISC4Automaton_00510040 *a = *i;
            if (a && !a->CheckAutomataFlag(true) && a->AsOccupant()->IsInGroup(group) && out.count(a) == 0)
            {
                a->AddRef();
                out.insert(a);
            }
        }
    }
    return out.size() > 0;
}
#pragma code_seg()




