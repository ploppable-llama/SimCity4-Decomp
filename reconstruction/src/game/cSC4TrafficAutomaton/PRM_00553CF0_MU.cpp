// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficAutomaton_00a9bf60_VT_00553CF0 {        // vtable 00a9bf60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00553CF0(int, int);   // +0x0
    virtual int slot1_00553CF0();   // +0x4
    virtual int slot2_00553CF0();   // +0x8
    virtual int HasProperty_00553CF0(int);   // +0xc
    virtual int GetPropertyList_00553CF0(int);   // +0x10
    virtual int GetProperty_00553CF0(int, int, int);   // +0x14
    virtual int GetProperty_6_00553CF0(int, int, int);   // +0x18
    virtual int GetProperty_7_00553CF0(int, int);   // +0x1c
    virtual int GetProperty_8_00553CF0(int, int);   // +0x20
    virtual int GetProperty_9_00553CF0(int);   // +0x24
    virtual int AddProperty_00553CF0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00553CF0(int, int, int);   // +0x2c
    virtual int AddProperty_12_00553CF0(int, int, int);   // +0x30
    virtual int AddProperty_13_00553CF0(int, int, int);   // +0x34
    virtual int AddProperty_14_00553CF0(int, int, int);   // +0x38
    virtual int AddProperty_15_00553CF0(int, int);   // +0x3c
    virtual int CopyAddProperty_00553CF0(int, int);   // +0x40
    virtual int RemoveProperty_00553CF0(int, int);   // +0x44
    virtual int RemoveAllProperties_00553CF0(int);   // +0x48
    virtual int EnumProperties_00553CF0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00553CF0(int, int);   // +0x50
    virtual int CompactProperties_00553CF0();   // +0x54
    virtual int slot22_00553CF0(int);   // +0x58
    virtual int slot23_00553CF0(int);   // +0x5c
    virtual int slot24_00553CF0(int);   // +0x60
};
struct cSC4TrafficAutomaton_00a9bfc4_VT_00553CF0 {        // vtable 00a9bfc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00553CF0(int, int);   // +0x0
    virtual int slot1_00553CF0();   // +0x4
    virtual int slot2_00553CF0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_00553CF0();   // +0x14
};
struct cSC4TrafficAutomaton_00a9bfe0_VT_00553CF0 {        // vtable 00a9bfe0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00553CF0(int, int);   // +0x0
    virtual int slot1_00553CF0();   // +0x4
    virtual int slot2_00553CF0();   // +0x8
    virtual int slot3_00553CF0();   // +0xc
    virtual int slot4_00553CF0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00553CF0();   // +0x18
    virtual int GetTractCountZ_00553CF0();   // +0x1c
    virtual int slot8_00553CF0(int);   // +0x20
    virtual int slot9_00553CF0(int);   // +0x24
    virtual int GetBoundingBox_00553CF0(int, int);   // +0x28
    virtual int GetBoundingCityCells_00553CF0(int);   // +0x2c
    virtual int SetRemovalFlags_00553CF0(int);   // +0x30
    virtual int UnsetRemovalFlags_00553CF0(int);   // +0x34
    virtual int CanRemove_00553CF0(int);   // +0x38
    virtual int slot15_00553CF0(int, int);   // +0x3c
    virtual int GetHighlight_00553CF0();   // +0x40
    virtual int SetHighlight_00553CF0(int, int);   // +0x44
    virtual int SetVisibility_00553CF0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00553CF0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00553CF0();   // +0x50
    virtual int SetPlaceableObject_00553CF0(int);   // +0x54
    virtual int IsOccupantGroup_00553CF0(int);   // +0x58
    virtual int AddOccupantGroup_00553CF0(int);   // +0x5c
    virtual int GetOccupantGroups_00553CF0(int);   // +0x60
    virtual int GetOccupantManagerBBox_00553CF0(int);   // +0x64
    virtual int SetOccupantManagerBBox_00553CF0(int);   // +0x68
    virtual int CanHandleOccupant_00553CF0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00553CF0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00553CF0(int);   // +0x78
    virtual int ClearFlag_00553CF0(int);   // +0x7c
    virtual int IsFlagSet_00553CF0(int);   // +0x80
    virtual int GetFlags_00553CF0();   // +0x84
};
// ---- end generated types ----
//@@block 00553CF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810_00553CF0;
void* FUN_0090cf54_00553CF0(unsigned n);
void FUN_0090cf63_00553CF0(void* p);
void FUN_0090f574_00553CF0(void* s, const char* f, ...);
struct Str553_00553CF0
{
    void* vt; char* b; char* e; char* c; int r;
    __forceinline Str553_00553CF0() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_00553CF0(8); b = p; e = p; c = p + 8; *p = 0; vt = &PTR_FUN_00a80810_00553CF0; r = 0; }
    __forceinline ~Str553_00553CF0() { char* p = b; vt = &PTR_FUN_00a80810_00553CF0; if (p) FUN_0090cf63_00553CF0(p); }
    const char* FUN_009d7e63();
};
struct Nm553_00553CF0 { V4 V1 virtual const char* Name(); };
struct Auto553_00553CF0
{
    V64 V64 V16 V4 V4 V1 virtual unsigned char Layer_00553CF0();
    char pad_u1[0x1e0];
    int m1e4;
    char pad_0x1e8[0x1f4 - 0x1e8];
    unsigned char b1f4, b1f5;
    char pad_0x1f6[0x22c - 0x1f6];
    unsigned char* r22c;
    char pad_0x230[0x23c - 0x230];
    unsigned char* r23c;
    bool HasRoute_00553CF0() { return r23c != r22c; }
    Nm553_00553CF0* FUN_0050f0a0_00553CF0();
    const char* GetDebugExtraText();
};
#pragma code_seg(".text$00553CF0")
const char* Auto553_00553CF0::GetDebugExtraText()
{
    static Str553_00553CF0 out;
    Str553_00553CF0 s1;
    unsigned char* e = r23c;
    if (e != r22c)
    {
        FUN_0090f574_00553CF0(&s1, "route: %d, %d", r22c[0], r22c[1]);
    }
    {
        Str553_00553CF0 s2;
        FUN_0090f574_00553CF0(&s2, "edge: %d-%d", b1f5, b1f4);
        Nm553_00553CF0* nm = FUN_0050f0a0_00553CF0();
        int life = m1e4;
        FUN_0090f574_00553CF0(&out, "layer: %d  lifespan: %d  %s %s %s", life, Layer_00553CF0(), s2.FUN_009d7e63(), s1.FUN_009d7e63(), nm->Name());
    }
    return (const char*)&out;
}
#pragma code_seg()
