// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Automaton_00a95a1c_VT {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4Automaton_00a95a38_VT {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00511A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <string.h>
#pragma intrinsic(strlen)
typedef unsigned int uint;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" int FUN_009ef059(void (*)());
extern "C" void FUN_00a7b3e0();
extern "C" void* PTR_FUN_00a80810[];
struct SS {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, char*);
    void FUN_00408a70(const char*, const char*, char*);
    void FUN_0040ebc0(const char*, const char*, char*);
    void FUN_00410f00(const char*);
    __forceinline void appendLit(const char* s, char* al) { FUN_0040ebc0(s, s + strlen(s), al); }
};
struct RZStr { void** vt; SS s; char* rc; };
extern "C" RZStr DAT_00b22760;
extern "C" uint DAT_00b22774;
struct LotMgr { V4 V1 V1 virtual int v6(int, int, int); };
struct City { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual int w(); virtual int h(); };
extern "C" LotMgr* DAT_00b43d08;
extern "C" City* DAT_00b43cec;
__forceinline int FastFloor(float x) {
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
struct Aut {
    V16 V4 V4 V4 V1 V1 V1
    virtual char Flag(uint);
    char pad_0xad[0x3c];
    float x; float y; float z;
    RZStr* GetDebugFlagsText();
};
#pragma code_seg(".text$00511A90")
RZStr* Aut::GetDebugFlagsText() {
    char al;
    if (!(*(char*)&DAT_00b22774 & 1)) {
        uint g = DAT_00b22774 | 1;
        DAT_00b22774 = g;
        DAT_00b22760.s.b = 0;
        DAT_00b22760.s.e = 0;
        DAT_00b22760.s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        DAT_00b22760.s.b = p;
        DAT_00b22760.s.e = p;
        DAT_00b22760.s.c = p + 8;
        *p = 0;
        DAT_00b22760.vt = PTR_FUN_00a80810;
        DAT_00b22760.rc = 0;
        FUN_009ef059(FUN_00a7b3e0);
    }
    {
        RZStr t;
        t.s.b = 0; t.s.e = 0; t.s.c = 0;
        t.s.FUN_00407fa0("", "", &al);
        char* b = t.s.b;
        DAT_00b22760.s.FUN_00408a70(b, t.s.e, &al);
        if (b) FUN_0090cf63(b);
    }
    if (Flag(1)) DAT_00b22760.s.appendLit(" (remove)", &al);
    if (Flag(2)) DAT_00b22760.s.appendLit(" (self control)", &al);
    if (Flag(4)) DAT_00b22760.s.appendLit(" (reached dest)", &al);
    if (Flag(8)) DAT_00b22760.s.appendLit(" (collide)", &al);
    if (Flag(0x10)) DAT_00b22760.s.appendLit(" (stop light)", &al);
    if (Flag(0x20)) DAT_00b22760.s.appendLit(" (stopped)", &al);
    if (Flag(0x40)) DAT_00b22760.s.appendLit(" (special route)", &al);
    if (Flag(0x80)) DAT_00b22760.s.appendLit(" (Emergency!)", &al);
    if (Flag(0x100)) DAT_00b22760.s.appendLit(" (idle)", &al);
    if (Flag(0x200)) DAT_00b22760.s.appendLit(" (repathing)", &al);
    if (Flag(0x400)) DAT_00b22760.s.appendLit(" (teleporting)", &al);
    if (Flag(0x800)) DAT_00b22760.s.appendLit(" (ignore lights)", &al);
    if (Flag(0x1000)) DAT_00b22760.s.appendLit(" (ignore speed limit)", &al);
    if (Flag(0x2000)) DAT_00b22760.s.appendLit(" (ignore paths)", &al);
    if (Flag(0x4000)) DAT_00b22760.s.appendLit(" (ignore attractors)", &al);
    if (Flag(0x20000)) DAT_00b22760.s.appendLit(" (ignore roads)", &al);
    if (Flag(0x400000)) DAT_00b22760.s.appendLit(" (avoid lots)", &al);
    if (Flag(0x800000)) DAT_00b22760.s.appendLit(" (avoid roads)", &al);
    LotMgr* m = DAT_00b43d08;
    if (m) {
        int ix = FastFloor(x * 0.0625f);
        int iz = FastFloor(z * 0.0625f);
        if (ix >= 0 && iz >= 0 && ix < DAT_00b43cec->w() && iz < DAT_00b43cec->h()
            && m->v6(ix, iz, 0)) {
            DAT_00b22760.s.FUN_00410f00(" [ON LOT]");
        }
    }
    return &DAT_00b22760;
}
#pragma code_seg()








