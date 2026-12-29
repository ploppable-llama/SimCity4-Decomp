#include <list>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00525DC0 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00525DC0(int, int);   // +0x0
    virtual int slot1_00525DC0();   // +0x4
    virtual int slot2_00525DC0();   // +0x8
    virtual int DoWinProcMessage_00525DC0(int, int);   // +0xc
    virtual int DoWinMsg_00525DC0(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00525DC0 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00525DC0(int, int);   // +0x0
    virtual int slot1_00525DC0();   // +0x4
    virtual int slot2_00525DC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00525DC0 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525DC0(int);   // +0x14
    virtual int GetActiveSituation_00525DC0();   // +0x18
    virtual int GetCurrentStatus_00525DC0();   // +0x1c
    virtual int GetActiveAuto_00525DC0();   // +0x20
    virtual int GetCurrentTarget_00525DC0();   // +0x24
    virtual int GetCurrentTargetIndex_00525DC0();   // +0x28
    virtual int GetNumTargets_00525DC0();   // +0x2c
    virtual int GetNumTargetsRemaining_00525DC0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525DC0();   // +0x34
    virtual int GetCurrentSituationTime_00525DC0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525DC0();   // +0x3c
    virtual int GetCurrentTargetName_00525DC0(int);   // +0x40
    virtual int GetSituationAura_00525DC0(int, int);   // +0x44
    virtual int GetSituationMoney_00525DC0(int);   // +0x48
    virtual int IsSituationAvailable_00525DC0(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525DC0(int);   // +0x50
    virtual int InitiateSituationByGuid_00525DC0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525DC0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525DC0(int, int, int);   // +0x5c
    virtual int StartJoyride_00525DC0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525DC0(int, int);   // +0x64
    virtual int SetMaxCSI_00525DC0(int);   // +0x68
    virtual int GetMaxCSI_00525DC0();   // +0x6c
    virtual int GetTrackedAutomataCount_00525DC0();   // +0x70
    virtual int SetCSIVisible_00525DC0(int);   // +0x74
    virtual int GetCSIVisible_00525DC0();   // +0x78
    virtual int HandleTuningParametersChanged_00525DC0();   // +0x7c
    virtual int CountdownIsInProgress_00525DC0();   // +0x80
    virtual int ResetTutorials_00525DC0();   // +0x84
    virtual int slot34_00525DC0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525DC0(int);   // +0x8c
    virtual int InitiateSituation_00525DC0(int, int, int);   // +0x90
    virtual int ActivateSituation_00525DC0();   // +0x94
    virtual int DeactivateSituation_00525DC0();   // +0x98
    virtual int EndSituation_00525DC0();   // +0x9c
};
struct cISC4CitySituationManager_VT_00525DC0 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525DC0(int);   // +0x14
    virtual int GetActiveSituation_00525DC0();   // +0x18
    virtual int GetCurrentStatus_00525DC0();   // +0x1c
    virtual int GetActiveAuto_00525DC0();   // +0x20
    virtual int GetCurrentTarget_00525DC0();   // +0x24
    virtual int GetCurrentTargetIndex_00525DC0();   // +0x28
    virtual int GetNumTargets_00525DC0();   // +0x2c
    virtual int GetNumTargetsRemaining_00525DC0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525DC0();   // +0x34
    virtual int GetCurrentSituationTime_00525DC0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525DC0();   // +0x3c
    virtual int GetCurrentTargetName_00525DC0(int);   // +0x40
    virtual int GetSituationAura_00525DC0(int, int);   // +0x44
    virtual int GetSituationMoney_00525DC0(int);   // +0x48
    virtual int IsSituationAvailable_00525DC0(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525DC0(int);   // +0x50
    virtual int InitiateSituationByGuid_00525DC0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525DC0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525DC0(int, int, int);   // +0x5c
    virtual int StartJoyride_00525DC0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525DC0(int, int);   // +0x64
    virtual int SetMaxCSI_00525DC0(int);   // +0x68
    virtual int GetMaxCSI_00525DC0();   // +0x6c
    virtual int GetTrackedAutomataCount_00525DC0();   // +0x70
    virtual int SetCSIVisible_00525DC0(int);   // +0x74
    virtual int GetCSIVisible_00525DC0();   // +0x78
    virtual int HandleTuningParametersChanged_00525DC0();   // +0x7c
    virtual int CountdownIsInProgress_00525DC0();   // +0x80
    virtual int ResetTutorials_00525DC0();   // +0x84
    virtual int slot34_00525DC0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525DC0(int);   // +0x8c
    virtual int InitiateSituation_00525DC0(int, int, int);   // +0x90
    virtual int ActivateSituation_00525DC0();   // +0x94
    virtual int DeactivateSituation_00525DC0();   // +0x98
    virtual int EndSituation_00525DC0();   // +0x9c
};
// ---- end generated types ----
//@@block 00525DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q525_00525DC0 { V1 V1 virtual void Release(); };
struct Occ525_00525DC0 { virtual bool QI(unsigned iid, void** out); };
struct P525_00525DC0 { V16 V16 V16 V4 V1 virtual bool Match(Q525_00525DC0* q); };
struct W525_00525DC0 { P525_00525DC0* p; Q525_00525DC0* key; };
struct S525_00525DC0 {
    V16 V16 V4 virtual bool Init(P525_00525DC0* p, Q525_00525DC0* q, int f);
    char pad_0x4[0xa04 - 4];
    std::list<W525_00525DC0> lst;
    bool InitiateSituationForOccupant(Occ525_00525DC0* o, P525_00525DC0* p);
};
#pragma code_seg(".text$00525DC0")
bool S525_00525DC0::InitiateSituationForOccupant(Occ525_00525DC0* o, P525_00525DC0* p)
{
    bool r = false;
    Q525_00525DC0* q = 0;
    if (o)
    {
        if (o->QI(0xa9b40f05, (void**)&q))
        {
            if (!p)
            {
                std::list<W525_00525DC0>::reverse_iterator e = lst.rend();
                std::list<W525_00525DC0>::reverse_iterator it = lst.rbegin();
                if (it != e)
                {
                    do
                    {
                        W525_00525DC0& w = *it;
                        if (w.p && (w.key == q || w.p->Match(q)))
                        {
                            p = w.p;
                            break;
                        }
                        ++it;
                    }
                    while (it != e);
                }
            }
            if (p)
            {
                r = Init(p, q, 1);
            }
        }
        Q525_00525DC0* c_13 = q;
        if (c_13)
        {
            c_13->Release();
        }
    }
    return r;
}
#pragma code_seg()
