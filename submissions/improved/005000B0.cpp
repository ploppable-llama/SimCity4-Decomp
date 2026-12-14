// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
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
//@@block 005000B0
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float g35o_one;
struct G35O_V3 { float x, y, z;
    __forceinline G35O_V3() {}
    __forceinline G35O_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G35O_V3 operator-(const G35O_V3& o) const { return G35O_V3(x - o.x, y - o.y, z - o.z); }
    __forceinline G35O_V3 operator+(const G35O_V3& o) const { return G35O_V3(x + o.x, y + o.y, z + o.z); }
    __forceinline G35O_V3& operator=(const G35O_V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline G35O_V3 operator*(float s) const { return G35O_V3(x * s, y * s, z * s); }
    __forceinline void operator-=(const G35O_V3& o) { x -= o.x; y -= o.y; z -= o.z; }
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
    __forceinline void operator+=(const G35O_V3& o) { x += o.x; y += o.y; z += o.z; }
    __forceinline G35O_V3 operator-() const { return G35O_V3(-x, -y, -z); }
    __forceinline G35O_V3 Mul(const float& s) const { return G35O_V3(x * s, y * s, z * s); }
    __forceinline void Norm() { float k = g35o_one / Len(); x *= k; y *= k; z *= k; }
    __forceinline G35O_V3 NzA() const { G35O_V3 r = *this; r.Norm(); return r; }
    __forceinline G35O_V3 NzB() const { float k = g35o_one / Len(); return G35O_V3(x * k, y * k, z * k); }
    __forceinline G35O_V3 NzC() const { return Mul(g35o_one / Len()); }
    __forceinline float Len() const { float a = x, b = y, c = z; return (float)sqrt(c * c + b * b + a * a); }
};
__forceinline G35O_V3 operator*(float s, const G35O_V3& v) { return G35O_V3(s * v.x, s * v.y, s * v.z); }
__forceinline const float& G35O_Max(const float& a, const float& b) { return a < b ? b : a; }
__forceinline float Dot(const G35O_V3& a, const G35O_V3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
struct G35O_W { V64 V16 V4 V4 V1 virtual float SizeX(); virtual float SizeZ(); };
struct G35O_M { V4 V4 V1 V1 virtual float H1(); };
struct G35O_T2 { V16 V4 V1 V1 virtual float H2(); };
extern G35O_W* g35o_w; extern G35O_M* g35o_m; extern G35O_T2* g35o_t; extern G35O_V3 g35o_up; extern float g35o_one;
struct G35O_A {
    char p0[0x290]; float m290; char p1[0x2bc - 0x294]; G35O_V3 b0, b1, b2, b3;
    void ClipToWorld(G35O_V3* v);
    void PickApproachBox(const G35O_V3* pos, const G35O_V3* dir);
};
#pragma code_seg(".text$005000B0")
void G35O_A::PickApproachBox(const G35O_V3* pos, const G35O_V3* dir)
{
    G35O_W* w = g35o_w;
    float a = w->SizeZ();
    float b = w->SizeX();
    a = G35O_Max(b, a);
    float cz = w->SizeZ() * 0.5f;
    float cx = w->SizeX() * 0.5f;
    G35O_V3 c(g35o_up.z * dir->y - g35o_up.y * dir->z, g35o_up.x * dir->z - g35o_up.z * dir->x, g35o_up.y * dir->x - g35o_up.x * dir->y);
    G35O_V3 n = c.Mul(g35o_one / c.Len());
    G35O_V3 dd(cx - pos->x, -pos->y, cz - pos->z);
    G35O_V3 side = Dot(n, dd) > 0.0f ? n : -n;
    G35O_M* mm = g35o_m; G35O_T2* t2 = g35o_t;
    float g1 = mm->H1();
    float g2 = t2->H2();
    float tt = (G35O_Max(g2, g1) - pos->y) / m290;
    float t;
    if (tt < 500.0f) t = 500.0f;
    else if (tt > a) t = a;
    else t = tt;
    G35O_V3 v(pos->x, pos->y, pos->z);
    b3 = v;
    v -= t * *dir;
    ClipToWorld(&v);
    float acc = (v - b3).Len();
    v.y = acc * m290 + pos->y;
    b2 = v;
    v += side * t;
    ClipToWorld(&v);
    acc = (v - b2).Len() + acc;
    v.y = acc * m290 + pos->y;
    b1 = v;
    v += t * *dir;
    ClipToWorld(&v);
    v.y = ((v - b1).Len() + acc) * m290 + pos->y;
    b0 = v;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 005000B0
