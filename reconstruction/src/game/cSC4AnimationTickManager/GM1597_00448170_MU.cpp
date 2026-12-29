//@@block 00448170
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AnimationTickManager_00a866ec_VT_00448170 {        // vtable 00a866ec, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00448170(int, int);   // +0x0
    virtual int slot1_00448170();   // +0x4
    virtual int slot2_00448170();   // +0x8
    virtual int slot3_00448170(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AnimationTickManager_00a86704_VT_00448170 {        // vtable 00a86704, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00448170(int, int);   // +0x0
    virtual int slot1_00448170();   // +0x4
    virtual int slot2_00448170();   // +0x8
    virtual int GetParameterCount_00448170();   // +0xc
    virtual int SetCountry_00448170(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00448170();   // +0x18
    virtual int SetServiceRunning_00448170(int);   // +0x1c
    virtual int slot8_00448170();   // +0x20
    virtual int slot9_00448170();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int SetVolumeNoLock_00448170(int);   // +0x2c
    virtual int SetSegmentID_00448170();   // +0x30
};
struct cSC4AnimationTickManager_00a86760_VT_00448170 {        // vtable 00a86760, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddTickableObject_00448170(int, int);   // +0x14
    virtual int RemoveTickableObject_00448170(int, int);   // +0x18
    virtual int FindTickableObject_00448170(int, int);   // +0x1c
    virtual int SetNewPriority_00448170(int, int);   // +0x20
    virtual int DoAnimationTick_00448170();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00448170();   // +0x28
    virtual int SetMinAndMaxTickTimeDeltas_00448170(int, int);   // +0x2c
    virtual int PauseAnimationSystem_00448170(int);   // +0x30
    virtual int IsAnimationSystemPaused_00448170();   // +0x34
    virtual int EnableAutoStep_00448170(int, int);   // +0x38
    virtual int SetStepTickTimeDelta_00448170(int);   // +0x3c
    virtual int StepAnimationSystem_00448170();   // +0x40
};
struct cSC4AnimationTickManager_VT_00448170 {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00448170();   // +0x0
    virtual int slot1_00448170();   // +0x4
    virtual int slot2_00448170();   // +0x8
    virtual int slot3_00448170();   // +0xc
    virtual int slot4_00448170();   // +0x10
    virtual int AddTickableObject_00448170(int, int);   // +0x14
};
// ---- end generated types ----
#include <hash_set>
struct G120H_00448170_00448170 { size_t operator()(unsigned k) const { return k >> 2; } };
typedef std::hash_set<unsigned, G120H_00448170_00448170> G120S_00448170_00448170;
struct G120I_00448170_00448170 { void *n; void *t; };
struct G120T_00448170_00448170 {
    int f0;
    void **b, **e;
    int f0c, f10;
    void Find_00448130(G120I_00448170_00448170 *out, const unsigned *key);
};
struct G120_00448170_00448170 {
    char pad_0xad[0xc8];
    G120S_00448170_00448170 t[4];
    char FindTickableObject(unsigned key, unsigned type);
};
#pragma code_seg(".text$00448170")
char G120_00448170_00448170::FindTickableObject(unsigned key, unsigned type)
{
    if (type == (unsigned)-1)
    {
        G120S_00448170_00448170 *p = &t[3];
        for (int i = 3; i >= 0; --i, --p)
        {
            if (p->find(key) != p->end())
                goto yes;
        }
        goto no;
    }
    int k;
    if (type >= 0xc0)
        k = 0;
    else if (type >= 0x80)
        k = 1;
    else
        k = (type < 0x40) + 2;
    G120I_00448170_00448170 r;
    ((G120T_00448170_00448170 *)&t[k])->Find_00448130(&r, &key);
    if (r.n)
        goto yes;
no:
    return false;
yes:
    return true;
}
#pragma code_seg()

