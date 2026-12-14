// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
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
//@@block 005687C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

extern "C" double __fastcall fabs(double);
#pragma intrinsic(fabs)

struct IRect_87C0 { int x0, z0, x1, z1; };
struct Sub4_87C0 { V4 V4 V1 V1 V1 virtual void vf11(IRect_87C0*); };
struct Occ_87C0 { V4 V1 V1 virtual int vf6(int, int, int); };
struct Sim_87C0 { V16 V16 V1 virtual Occ_87C0* vf33(); };
struct Terr_87C0 { V4 V4 virtual bool vf8(int, int, int, int); };
extern Sim_87C0* g_B43CEC_87C0;
extern Terr_87C0* g_B43CF0_87C0;

struct cSC4Watercraft_87C0 {
    __forceinline int Dir()
    {
        long d;
        float fa = (float)fabs(M(float,0x58)); float fb = (float)fabs(M(float,0x60));
        if (fa > fb) {
            if (M(float,0x58) > 0.0f) {
                if (M(float,0x60) < 0.0f) d = 0; else d = 1;
            } else {
                if (M(float,0x60) < 0.0f) d = 2; else d = 3;
            }
        } else {
            if (M(float,0x58) > 0.0f) {
                if (M(float,0x60) < 0.0f) d = 4; else d = 5;
            } else {
                d = (M(float,0x60) < 0.0f) ? 6 : 7;
            }
        }
        return d;
    }
    char Crash_InanimateCollisionDetection();
};


#pragma code_seg(".text$005687C0")
char cSC4Watercraft_87C0::Crash_InanimateCollisionDetection()
{
    IRect_87C0 r;
    int a_30;
    Sim_87C0 *c_100;
    ((Sub4_87C0*)((char*)this + 4))->vf11(&r);
    int xs[4], zs[4];
    xs[0] = r.x0;
    zs[0] = r.z0;
    xs[1] = r.x0;
    zs[1] = r.z1;
    xs[2] = r.x1;
    zs[2] = r.z0;
    xs[3] = r.x1;
    zs[3] = r.z1;
    unsigned corner = -1;
    int i;
    for (i = 0; i < 4; i++)
    {
        a_30 = xs[i];
        c_100 = g_B43CEC_87C0;
        if (c_100->vf33()->vf6(a_30, zs[i], 0))
        {
            corner = i;
            break;
        }
    }
    if (!M(char,0x2b0) && corner == -1)
    {
        for (i = 0; i < 4; i++)
        {
            if (!g_B43CF0_87C0->vf8(xs[i], zs[i], 0, 0))
            {
                corner = i;
                goto found;
            }
        }
        return false;
    }
found:
    if (corner != -1)
    {
    switch (corner)
    {
        case 0:
        switch (Dir())
        {
            case 0: case 1: M(char,0x2c9) = 0; M(char,0x2c8) = 1; break;
            case 2: case 3: M(char,0x2c8) = 0; M(char,0x2c9) = 1; break;
            case 4: case 6: M(char,0x2c8) = 0; M(char,0x2c9) = 0; break;
            case 5: case 7: M(char,0x2c8) = 1; M(char,0x2c9) = 1; break;
        }
        break;
        case 1:
        switch (Dir())
        {
            case 0: case 1: M(char,0x2c8) = 1; M(char,0x2c9) = 1; break;
            case 2: case 3: M(char,0x2c8) = 0; M(char,0x2c9) = 0; break;
            case 4: case 6: M(char,0x2c9) = 0; M(char,0x2c8) = 1; break;
            case 5: case 7: M(char,0x2c8) = 0; M(char,0x2c9) = 1; break;
        }
        break;
        case 2:
        switch (Dir())
        {
            case 0: case 1: M(char,0x2c8) = 0; M(char,0x2c9) = 0; break;
            case 2: case 3: M(char,0x2c8) = 1; M(char,0x2c9) = 1; break;
            case 4: case 6: M(char,0x2c8) = 0; M(char,0x2c9) = 1; break;
            case 5: case 7: M(char,0x2c9) = 0; M(char,0x2c8) = 1; break;
        }
        break;
        case 3:
        switch (Dir())
        {
            case 4: case 6: M(char,0x2c8) = 1; M(char,0x2c9) = 1; break;
            case 2: case 3: M(char,0x2c9) = 0; M(char,0x2c8) = 1; break;
            case 0: case 1: M(char,0x2c8) = 0; M(char,0x2c9) = 1; break;
            case 5: case 7: M(char,0x2c8) = 0; M(char,0x2c9) = 0; break;
        }
        break;
    }
    return true;
    }
    return false;
}
#pragma code_seg()









// submitted: noratheexplora
// improves: 005687C0
