// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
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
struct cSC4ConstructionOccupant_00aa219c_VT {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CBE10
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vc3 { float x, y, z; __forceinline void Scale(double f) { x *= f; y *= f; z *= f; } };
struct Mx3 { Vc3 r0, r1, r2; };
struct XB { Mx3 m; Vc3 t; float s; };
struct Xf {
    unsigned char f0, f1;
    XB b;
    __forceinline void Init() {
        b.m.r0.x = 1.0f; b.m.r1.x = 0.0f; b.m.r2.x = 0.0f;
        b.m.r0.y = 0.0f; b.m.r1.y = 1.0f; b.m.r2.y = 0.0f;
        b.m.r0.z = 0.0f; b.m.r1.z = 0.0f; b.m.r2.z = 1.0f;
        b.s = 1.0f; b.t.x = 0.0f; b.t.y = 0.0f; b.t.z = 0.0f;
        f1 = 0; f0 = 0;
    }
};
extern const float g_b0a7f8;
__forceinline void FromAxisAngle(Vc3& q, float& w, float ax, float ay, float az, float half)
{
    q.x = ax;
    q.y = ay;
    q.z = az;
    float inv = g_b0a7f8 / sqrt(q.x * q.x + q.y * q.y + q.z * q.z);
    q.Scale(inv);
    double s = sin(half);
    q.Scale(s);
    w = cos(half);
}
__forceinline void QuatToMx(Mx3& o, const Vc3& q, float qw)
{
    float yy = q.y * q.y * 2.0f;
    float xx = q.x * q.x * 2.0f;
    float zz = q.z * q.z * 2.0f;
    o.r2.z = 1.0f - xx - yy;
    o.r1.y = 1.0f - xx - zz;
    o.r0.x = 1.0f - yy - zz;
    float xz = q.z * q.x * 2.0f;
    float xy = q.y * q.x * 2.0f;
    float xw = q.x * qw * 2.0f;
    float yz = q.z * q.y * 2.0f;
    float yw = q.y * qw * 2.0f;
    float zw = q.z * qw * 2.0f;
    o.r0.y = xy + zw;
    o.r0.z = xz - yw;
    o.r1.x = xy - zw;
    o.r1.z = yz + xw;
    o.r2.x = xz + yw;
    o.r2.y = yz - xw;
}
struct C1Occ { V4 V4 V1 virtual void GetTransform(Xf *x); virtual void SetTransform(Xf *x); };
struct C1Obj { char p0[0x104]; C1Occ *occ; void SetCraneYaw(float yaw); };
#pragma code_seg(".text$005CBE10")
void C1Obj::SetCraneYaw(float yaw)
{
    yaw = yaw + 3.1415927f;
    while (yaw > 6.2831855f)
    {
        yaw = yaw - 6.2831855f;
    }
    Xf xf;
    xf.Init();
    occ->GetTransform(&xf);
    Vc3 q;
    float w;
    FromAxisAngle(q, w, 0.0f, 1.0f, 0.0f, yaw * -0.5f);
    xf.f1 |= 4;
    QuatToMx(xf.b.m, q, w);
    xf.f0++;
    occ->SetTransform(&xf);
}
#pragma code_seg()






// submitted: noratheexplora
// improves: 005CBE10
