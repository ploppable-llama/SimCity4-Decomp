// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerPoleOccupant_00aa9d30_VT {        // vtable 00aa9d30, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PowerPoleOccupant_00aa9d80_VT {        // vtable 00aa9d80, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetDefaultExemplar(int);   // +0xc
    virtual int GetID();   // +0x10
};
struct cSC4PowerPoleOccupant_00aa9d98_VT {        // vtable 00aa9d98, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PowerPoleOccupant_00aa9dfc_VT {        // vtable 00aa9dfc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PowerPoleOccupant_00aa9e18_VT {        // vtable 00aa9e18, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
struct cISC4PowerPoleOccupant_VT {        // interface of cSC4PowerPoleOccupant, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int BreakAllConnectionsAtDestination(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int SetDistressed(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int Init(int, int);   // +0x3c
    virtual int slot16(int, int);   // +0x40
    virtual int slot17(int, int, int, int, int);   // +0x44
    virtual int ChangeZoomLevel(int);   // +0x48
};
// ---- end generated types ----
//@@block 0064CC20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Res { V1 virtual void AddRef(); virtual void Release(); V4 virtual void* GetProps(); };
struct Rm { V1 virtual void AddRef(); V1 virtual char Find(unsigned*, unsigned, Res**, int, int); };
struct Disp { V64 V4 V1 virtual void Reg(void*, int); };
struct Svc { V1 virtual void AddRef(); };
struct Fw { V4 V1 virtual void Get(unsigned, unsigned, Svc**); };
struct SvcPtr { Svc* p; char FUN_004495c0(); };
struct Map { unsigned& operator[](const unsigned& k); int _pad_prm[2]; };
struct FVec {
    float* b; float* e; float* c;
    void FUN_004641b0(float* pos, unsigned n, const float& x);
    unsigned size() const { return e - b; }
    void resize(unsigned n, const float& x = float()) {
        if (n < size()) e = b + n;
        else FUN_004641b0(e, n - size(), x);
    }
    float& operator[](unsigned i) { return b[i]; }
};
struct PackRS { int FUN_007d2b50(int, int, int, int, int, int, int, int, int, int, int, float, int, int); int _pad_prm[6]; };
extern char DAT_00b46764;
extern char DAT_00b46765;
extern Rm* DAT_00b43ca8;
extern Rm* DAT_00b46768;
extern Disp* DAT_00b43c94;
extern Svc* DAT_00b46758;
extern Map DAT_00b46784;
extern FVec DAT_00b46798;
extern PackRS DAT_00b4677c;
extern int DAT_00b46770;
unsigned char FUN_0064bd80();
Fw* FUN_008793ec();
unsigned FUN_0064a170();
char __cdecl FUN_005ffcc0(void*, unsigned, FVec*);
char __cdecl FUN_005fd4b0(void*, unsigned, int*);
// @place 0064CC20 ?FUN_0064cc20@@YADXZ
char FUN_0064cc20()
{
    if (DAT_00b46764)
        return 1;
    DAT_00b46764 = 1;
    DAT_00b46768 = DAT_00b43ca8;
    if (DAT_00b46768)
        DAT_00b46768->AddRef();
    DAT_00b43c94->Reg(FUN_0064bd80, 0);
    SvcPtr sp;
    sp.p = 0;
    Fw* fw = FUN_008793ec();
    if (fw)
        fw->Get(0x1ac0e11a, 0xfac0e219, &sp.p);
    DAT_00b46758 = sp.p;
    DAT_00b46758->AddRef();
    FUN_0064a170();
    DAT_00b46784[0xaa9da78e] = 0;
    DAT_00b46784[0xc9af0fcd] = 0;
    DAT_00b46784[0x912220e] = 0;
    DAT_00b46784[0x8080004] = 0;
    DAT_00b46798.resize(5);
    DAT_00b46798[0] = 0.3f;
    DAT_00b46798[1] = 0.3f;
    DAT_00b46798[2] = 0.3f;
    DAT_00b46798[3] = 0.3f;
    DAT_00b46798[4] = 0.3f;
    if (!DAT_00b46765)
    {
        DAT_00b4677c.FUN_007d2b50(1, 1, 1, 1, 0, 1, 0, 3, 4, 5, 4, 0.1f, 1, -1);
        DAT_00b46765 = 1;
    }
    unsigned key[3];
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xc911e35b;
    Res* res;
    if (DAT_00b43ca8->Find(key, 0xa52160f5, &res, 0, 0))
    {
        void* pr = res->GetProps();
        FUN_005ffcc0(pr, 0xe9ac43e7, &DAT_00b46798);
        FUN_005fd4b0(pr, 0xa2eced8, &DAT_00b46770);
        res->Release();
    }
    sp.FUN_004495c0();
    return 1;
}

// submitted: noratheexplora; model claude-opus-5-5
// improves: 0064CC20
