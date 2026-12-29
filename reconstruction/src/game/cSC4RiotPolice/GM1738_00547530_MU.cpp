// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4RiotPolice_00a9aec0_VT_00547530 {        // vtable 00a9aec0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00547530(int, int);   // +0x0
    virtual int slot1_00547530();   // +0x4
    virtual int slot2_00547530();   // +0x8
    virtual int HasProperty_00547530(int);   // +0xc
    virtual int GetPropertyList_00547530(int);   // +0x10
    virtual int GetProperty_00547530(int, int, int);   // +0x14
    virtual int GetProperty_6_00547530(int, int, int);   // +0x18
    virtual int GetProperty_7_00547530(int, int);   // +0x1c
    virtual int GetProperty_8_00547530(int, int);   // +0x20
    virtual int GetProperty_9_00547530(int);   // +0x24
    virtual int AddProperty_00547530(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00547530(int, int, int);   // +0x2c
    virtual int AddProperty_12_00547530(int, int, int);   // +0x30
    virtual int AddProperty_13_00547530(int, int, int);   // +0x34
    virtual int AddProperty_14_00547530(int, int, int);   // +0x38
    virtual int AddProperty_15_00547530(int, int);   // +0x3c
    virtual int CopyAddProperty_00547530(int, int);   // +0x40
    virtual int RemoveProperty_00547530(int, int);   // +0x44
    virtual int RemoveAllProperties_00547530(int);   // +0x48
    virtual int EnumProperties_00547530(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00547530(int, int);   // +0x50
    virtual int CompactProperties_00547530();   // +0x54
    virtual int slot22_00547530(int);   // +0x58
    virtual int slot23_00547530(int);   // +0x5c
    virtual int slot24_00547530(int);   // +0x60
};
struct cSC4RiotPolice_00a9af24_VT_00547530 {        // vtable 00a9af24, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00547530(int, int);   // +0x0
    virtual int slot1_00547530();   // +0x4
    virtual int slot2_00547530();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4RiotPolice_00a9af40_VT_00547530 {        // vtable 00a9af40, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00547530(int, int);   // +0x0
    virtual int slot1_00547530();   // +0x4
    virtual int slot2_00547530();   // +0x8
    virtual int slot3_00547530();   // +0xc
    virtual int slot4_00547530();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00547530();   // +0x18
    virtual int GetTractCountZ_00547530();   // +0x1c
    virtual int slot8_00547530(int);   // +0x20
    virtual int slot9_00547530(int);   // +0x24
    virtual int GetBoundingBox_00547530(int, int);   // +0x28
    virtual int GetBoundingCityCells_00547530(int);   // +0x2c
    virtual int SetRemovalFlags_00547530(int);   // +0x30
    virtual int UnsetRemovalFlags_00547530(int);   // +0x34
    virtual int CanRemove_00547530(int);   // +0x38
    virtual int slot15_00547530(int, int);   // +0x3c
    virtual int GetHighlight_00547530();   // +0x40
    virtual int SetHighlight_00547530(int, int);   // +0x44
    virtual int SetVisibility_00547530(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00547530();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00547530();   // +0x50
    virtual int SetPlaceableObject_00547530(int);   // +0x54
    virtual int IsOccupantGroup_00547530(int);   // +0x58
    virtual int AddOccupantGroup_00547530(int);   // +0x5c
    virtual int GetOccupantGroups_00547530(int);   // +0x60
    virtual int GetOccupantManagerBBox_00547530(int);   // +0x64
    virtual int SetOccupantManagerBBox_00547530(int);   // +0x68
    virtual int CanHandleOccupant_00547530(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00547530(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00547530(int);   // +0x78
    virtual int ClearFlag_00547530(int);   // +0x7c
    virtual int IsFlagSet_00547530(int);   // +0x80
    virtual int GetFlags_00547530();   // +0x84
};
// ---- end generated types ----
//@@block 00547530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <vector>
struct Key54_00547530 { unsigned t, g, i; };
struct Mdl54_00547530 { V4 V1 V4 V2 virtual int S11(); virtual int S12(); };
struct BehA54_00547530 { V16 V4 V4 V2 virtual int State(); };
struct BehB54_00547530 { virtual void bb_00547530(); };
struct Beh54_00547530 : BehA54_00547530, BehB54_00547530 {};
struct Rand54_00547530 { unsigned FUN_00913a06(unsigned n); };
extern Rand54_00547530 DAT_00b21d78_00547530;
extern int DAT_00a9ae80_00547530[];
extern unsigned DAT_00a9ae38_00547530[];
struct cSC4RiotPolice_00547530 {
    V16 V4 V4 V4 V2 V1 virtual bool S31_00547530(int f);
    char pad_u1[0x10c];
    std::vector<Mdl54_00547530*> v;
    char pad_0x4[0x158 - 4];
    Beh54_00547530* beh;
    int p274;
    unsigned char m278, m279, m27a;
    bool DoAnimationTick_00544580_00547530(int a, int b);
    void FUN_00546d20_00547530(unsigned msg, BehB54_00547530* p, int v, int a, int b, int c);
    void FUN_0050e620_00547530(Mdl54_00547530* m, const Key54_00547530& k);
    bool DoAnimationTick(int a, int b);
};
#pragma code_seg(".text$00547530")
bool cSC4RiotPolice_00547530::DoAnimationTick(int a, int b)
{
    bool r = DoAnimationTick_00544580_00547530(a, b);
    if (S31_00547530(1))
    {
        if (beh->State() != 5)
            FUN_00546d20_00547530(0x8a0f3f7b, beh, DAT_00a9ae80_00547530[m278], 0, 0, 0);
    }
    else
    {
        if (beh->State() == 1 && !v.empty())
        {
            Mdl54_00547530* m = v.front();
            int lim = m->S12() - 1;
            if (m->S11() >= lim)
            {
                Key54_00547530 k;
                unsigned rnd = DAT_00b21d78_00547530.FUN_00913a06(3);
                k.i = DAT_00a9ae38_00547530[(unsigned char)(m27a * 3 + rnd)];
                k.t = 0x5ad0e817;
                k.g = 0xbadb57f1;
                FUN_0050e620_00547530(m, k);
            }
        }
    }
    return r;
}
#pragma code_seg()
