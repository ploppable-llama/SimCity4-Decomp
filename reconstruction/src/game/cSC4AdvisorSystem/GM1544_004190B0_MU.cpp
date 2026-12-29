// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AdvisorSystem_00a82a70_VT_004190B0 {        // vtable 00a82a70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004190B0(int, int);   // +0x0
    virtual int slot1_004190B0();   // +0x4
    virtual int slot2_004190B0();   // +0x8
    virtual int slot3_004190B0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AdvisorSystem_00a82a88_VT_004190B0 {        // vtable 00a82a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004190B0(int, int);   // +0x0
    virtual int slot1_004190B0();   // +0x4
    virtual int slot2_004190B0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AdvisorSystem_00a82ac8_VT_004190B0 {        // vtable 00a82ac8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor_004190B0(int);   // +0x14
    virtual int RemoveAdvisor_004190B0(int);   // +0x18
    virtual int GetAdvisor_004190B0(int);   // +0x1c
    virtual int GetAdvisors_004190B0();   // +0x20
    virtual int GetTextTitle_004190B0();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___004190B0();   // +0x28
    virtual int DoLink_004190B0(int);   // +0x2c
    virtual int SetGlobalValue_004190B0(int, int);   // +0x30
    virtual int SetGlobalValue_13_004190B0(int, int, int);   // +0x34
    virtual int SetLocalValue_004190B0(int, int, int, int);   // +0x38
    virtual int PushEvent_004190B0(int, int);   // +0x3c
    virtual int SubscribeToEvent_004190B0(int, int);   // +0x40
    virtual int UnsubscribeFromEvent_004190B0(int, int);   // +0x44
    virtual int PushContextAdvice_004190B0(int);   // +0x48
    virtual int PopContextAdvice_004190B0();   // +0x4c
    virtual int GetContextAdvice_004190B0();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold_004190B0();   // +0x54
    virtual int GetDataTag_004190B0(int);   // +0x58
    virtual int GetCrimeGrid_004190B0();   // +0x5c
    virtual int startAdvisorWindow_004190B0();   // +0x60
    virtual int slot25_004190B0();   // +0x64
    virtual int HideAdvisorWindow_004190B0();   // +0x68
    virtual int slot27_004190B0();   // +0x6c
    virtual int IsAdvisorWindowVisible_004190B0();   // +0x70
};
struct cISC4AdvisorSystem_VT_004190B0 {        // interface of cSC4AdvisorSystem, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor_004190B0(int);   // +0x14
    virtual int RemoveAdvisor_004190B0(int);   // +0x18
    virtual int GetAdvisor_004190B0(int);   // +0x1c
    virtual int GetAdvisors_004190B0();   // +0x20
    virtual int GetTextTitle_004190B0();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___004190B0();   // +0x28
    virtual int DoLink_004190B0(int);   // +0x2c
    virtual int SetGlobalValue_004190B0(int, int);   // +0x30
    virtual int SetGlobalValue_13_004190B0(int, int, int);   // +0x34
    virtual int SetLocalValue_004190B0(int, int, int, int);   // +0x38
    virtual int PushEvent_004190B0(int, int);   // +0x3c
    virtual int SubscribeToEvent_004190B0(int, int);   // +0x40
    virtual int UnsubscribeFromEvent_004190B0(int, int);   // +0x44
    virtual int PushContextAdvice_004190B0(int);   // +0x48
    virtual int PopContextAdvice_004190B0();   // +0x4c
    virtual int GetContextAdvice_004190B0();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold_004190B0();   // +0x54
    virtual int GetDataTag_004190B0(int);   // +0x58
    virtual int GetCrimeGrid_004190B0();   // +0x5c
    virtual int startAdvisorWindow_004190B0();   // +0x60
    virtual int slot25_004190B0();   // +0x64
    virtual int HideAdvisorWindow_004190B0();   // +0x68
    virtual int slot27_004190B0();   // +0x6c
    virtual int IsAdvisorWindowVisible_004190B0();   // +0x70
};
// ---- end generated types ----
//@@block 004190B0
#include <map>
#include <set>
struct L1319k_004190B0 { virtual void v0_004190B0(); virtual void v1_004190B0(); virtual void v2_004190B0(); virtual void v3(); virtual void v4(); virtual void v5_004190B0(); virtual void v6_004190B0(); virtual void v7_004190B0(); virtual void v8_004190B0(); virtual void v9_004190B0(); virtual void v10_004190B0(); virtual void v11_004190B0(); virtual void v12_004190B0(); virtual void v13_004190B0(); virtual void v14_004190B0(); virtual void v15_004190B0(); virtual void v16_004190B0(); virtual void v17_004190B0(); virtual void On(long a, long b); };
struct N1319k_004190B0 {
    int c0; N1319k_004190B0 *parent, *left, *right; L1319k_004190B0 *val;
    N1319k_004190B0 *Next() {
        N1319k_004190B0 *x = this;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            N1319k_004190B0 *y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct In1319k_004190B0 { N1319k_004190B0 *head; };
typedef std::map<long, In1319k_004190B0> M1319k_004190B0;
struct O1319k_004190B0 {
    char pad_0xad[0x68];
    M1319k_004190B0 map;
    bool PushEvent(long a, long b);
};
#pragma code_seg(".text$004190B0")
bool O1319k_004190B0::PushEvent(long a, long b)
{
    M1319k_004190B0::iterator it = map.find(a);
    if (it != map.end()) {
        for (N1319k_004190B0 *n = (*it).second.head->left; n != (*it).second.head; n = n->Next())
            n->val->On(a, b);
    }
    return true;
}
#pragma code_seg()


