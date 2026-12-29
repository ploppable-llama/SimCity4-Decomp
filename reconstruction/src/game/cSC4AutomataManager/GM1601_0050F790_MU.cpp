// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cISC4Automaton_VT_0050F790 {        // interface, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_0050F790();   // +0x14
    virtual int AsOccupant_6_0050F790();   // +0x18
    virtual int GetPosition_0050F790(int);   // +0x1c
    virtual int SetPosition_0050F790(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination_0050F790(int);   // +0x28
    virtual int GetDestination_0050F790(int);   // +0x2c
    virtual int GetTransform_0050F790(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_0050F790();   // +0x44
    virtual int GetDisabled_0050F790();   // +0x48
    virtual int PlayAnim_0050F790(int);   // +0x4c
    virtual int PlayAnim_20_0050F790(int);   // +0x50
    virtual int PlayAnimByName_0050F790(int);   // +0x54
    virtual int AttachAnim_0050F790(int, int, int, int);   // +0x58
    virtual int GetCallNumber_0050F790();   // +0x5c
    virtual int SetCallNumber_0050F790(int);   // +0x60
    virtual int SetDispatchState_0050F790(int);   // +0x64
    virtual int GetDispatchState_0050F790();   // +0x68
    virtual int GetDispatchInfoID_0050F790();   // +0x6c
    virtual int SetDispatchInfoID_0050F790(int);   // +0x70
    virtual int ReturnToSourceOccupant_0050F790();   // +0x74
    virtual int SetAutomataFlag_0050F790(int, int);   // +0x78
    virtual int CheckAutomataFlag_0050F790(int);   // +0x7c
    virtual int GetOpacity_0050F790();   // +0x80
    virtual int SetOpacity_0050F790(int, int);   // +0x84
    virtual int GetCurrentSpeed_0050F790();   // +0x88
    virtual int GetDefaultSpeed_0050F790();   // +0x8c
    virtual int SetSpeed_0050F790(int, int);   // +0x90
    virtual int GetMaxSpeed_0050F790();   // +0x94
    virtual int GetActualSpeed_0050F790();   // +0x98
    virtual int AddCallback_0050F790(int);   // +0x9c
    virtual int RemoveCallback_0050F790(int);   // +0xa0
    virtual int AddRegEffect_0050F790(int, int);   // +0xa4
    virtual int FindRegEffect_0050F790(int);   // +0xa8
    virtual int RemoveRegEffect_0050F790(int);   // +0xac
    virtual int StartNamedEffects_0050F790(int, int);   // +0xb0
    virtual int StopNamedEffects_0050F790(int, int);   // +0xb4
    virtual int ToggleNamedEffects_0050F790(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_0050F790(int, int, int);   // +0xbc
    virtual int GetLeader_0050F790();   // +0xc0
    virtual int SetLeader_0050F790(int);   // +0xc4
    virtual int FindDrivingAutomaton_0050F790();   // +0xc8
    virtual int SetState_0050F790(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_0050F790(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_0050F790();   // +0xd4
    virtual int SetBehavior_0050F790(int, int);   // +0xd8
    virtual int PushBehavior_0050F790(int, int);   // +0xdc
    virtual int GetState_0050F790();   // +0xe0
    virtual int FindState_0050F790(int);   // +0xe4
    virtual int PrevState_0050F790(int);   // +0xe8
    virtual int GetBehavior_0050F790();   // +0xec
    virtual int HandlePlayerDriveCommand_0050F790(int, int);   // +0xf0
    virtual int StartSFX_0050F790(int);   // +0xf4
    virtual int StopSFX_0050F790(int);   // +0xf8
    virtual int GetPriority_0050F790();   // +0xfc
    virtual int SetPriority_0050F790(int);   // +0x100
    virtual int HandleCollision_0050F790(int, int);   // +0x104
    virtual int GetCollidePosition_0050F790(int);   // +0x108
    virtual int GetAutomataGroup_0050F790();   // +0x10c
    virtual int RegisterInGameDataRegistry_0050F790();   // +0x110
    virtual int UnregisterInGameDataRegistry_0050F790();   // +0x114
};
// ---- end generated types ----
//@@block 0050F790
// rewrite of cSC4AutomataManager::AddAutomaton (0050F790)
#include <hash_map>
#include <hash_set>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Grp_50F790_0050F790 {
    V16 V4 V1 V1
    virtual bool IsInGroup(unsigned long);
};
struct cISC4Automaton_0050F790 {
    V1 virtual int AddRef();
    V1
    virtual void Init();
    V1
    virtual Grp_50F790_0050F790 *AsOccupant();
    V1 V1 V1
    virtual void SetVisible(bool);
};
struct Filter_50F790_0050F790 {
    V1 V1
    virtual int Release();
    virtual bool Accept(Grp_50F790_0050F790 *);
};
struct Sim_50F790_0050F790 {
    V16 V1 V1
    virtual bool GetFilter(Filter_50F790_0050F790 **);
};
extern Sim_50F790_0050F790 *DAT_00b43dc4_0050F790;
struct tAutomatonPtrHash_50F790_0050F790 {
    size_t operator()(cISC4Automaton_0050F790 *p) const { return (size_t)p; }
};
typedef std::hash_set<cISC4Automaton_0050F790 *, tAutomatonPtrHash_50F790_0050F790> ASet_50F790_0050F790;
typedef std::hash_map<unsigned long, ASet_50F790_0050F790> GMap_50F790_0050F790;
struct cSC4AutomataManager_50F790_0050F790 {
    V16 V16 V16 V4 V4 V4 V1
    virtual void AddAutomatonInternal_0050F790(cISC4Automaton_0050F790 *);
    char pad_u1[0x40];
    std::list<cISC4Automaton_0050F790 *> all;
    int count;
    bool visible;
    char pad_0x4d[0xa50 - 0x4d];
    GMap_50F790_0050F790 groups;
    bool AddAutomaton(cISC4Automaton_0050F790 *a);
};
#pragma code_seg(".text$0050F790")
bool cSC4AutomataManager_50F790_0050F790::AddAutomaton(cISC4Automaton_0050F790 *a)
{
    GMap_50F790_0050F790::iterator it;
    if (a)
    {
        a->AddRef();
        a->Init();
        all.push_back(a);
        count++;
        it = groups.begin();
        while (it != groups.end())
        {
            if (a->AsOccupant()->IsInGroup((*it).first))
            {
                ASet_50F790_0050F790 &s = (*it).second;
                if (s.count(a) == 0)
                {
                    s.insert(a);
                    a->AddRef();
                }
            }
            ++it;
        }
        AddAutomatonInternal_0050F790(a);
        Filter_50F790_0050F790 *f = 0;
        DAT_00b43dc4_0050F790->GetFilter(&f);
        if (f && !f->Accept(a->AsOccupant()))
        {
            a->SetVisible(false);
        }
        else
        {
            a->SetVisible(visible);
        }
        if (f)
        {
            f->Release();
        }
    }
    return true;
}
#pragma code_seg()


