// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Vehicle_00a9d3e4_VT {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055D210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(fabs, sqrt)

struct V3_D210 {
    float x, y, z;
    __forceinline V3_D210() {}
    __forceinline V3_D210(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_D210& operator=(const V3_D210& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3_D210 operator-(const V3_D210& o) const { return V3_D210(x - o.x, y - o.y, z - o.z); }
    __forceinline V3_D210 operator+(const V3_D210& o) const { return V3_D210(x + o.x, y + o.y, z + o.z); }
    __forceinline V3_D210 operator*(float s) const { return V3_D210(x * s, y * s, z * s); }
};
struct PathVec_D210 { V3_D210* b; V3_D210* e; V3_D210* c; };
extern float g_B22978_D210;
extern V3_D210 g_Invalid_D210;
extern float g_One_D210;

__forceinline bool IsInvalid_D210(const V3_D210& v)
{
    return (float)fabs(v.x - g_Invalid_D210.x) < 0.0001f
        && (float)fabs(v.y - g_Invalid_D210.y) < 0.0001f
        && (float)fabs(v.z - g_Invalid_D210.z) < 0.0001f;
}

struct Mgr1F0_D210 { V16 V1 V1 V1 virtual void vf19(V3_D210*, PathVec_D210*); };

struct cSC4Vehicle_D210 {
    V16
    virtual void vf16(V3_D210*, V3_D210*);
    V4 V4 V4 V1
    virtual void vf30(int, int);
    virtual bool vf31(int);
    V64 V16 V16 V4 V1
    virtual bool vf133(float, V3_D210*, V3_D210*, int*, PathVec_D210*, float*);
    V16 V1
    virtual float vf151();
    bool StartTripBase(int, int, int);
    bool StartTrip(int a, int b, int c);
};

#pragma code_seg(".text$0055D210")
bool cSC4Vehicle_D210::StartTrip(int a, int b, int c)
{
    float inv = 0.0f;
    bool r = StartTripBase(a, b, c);
    if (!r || !M(PathVec_D210*,0x1f8) || vf31(0x2000))
        return r;
    {
        if (M(float,0x260) > 0.0f) {
            float v = vf151();
            float cur = M(float,0x260);
            float lim = (cur < v) ? cur : v;
            M(float,0x260) = lim;
            V3_D210 dir;
            dir.x = g_B22978_D210; dir.y = g_B22978_D210; dir.z = g_B22978_D210;
            PathVec_D210* pv = M(PathVec_D210*,0x1f8);
            V3_D210 pos;
            pos = pv->b[0];
            if (vf133(lim, &pos, &M(V3_D210,0x264), &M(int,0x1fc), pv, &M(float,0x260))) {
                V3_D210* q = &M(PathVec_D210*,0x1f8)->b[M(int,0x1fc)];
                dir = q[1] - q[0];
            } else {
                PathVec_D210* q = M(PathVec_D210*,0x1f8);
                int n = q->e - q->b;
                dir = q->b[n - 1] - q->b[n - 2];
            }
            float len = (float)sqrt(dir.z * dir.z + dir.y * dir.y + dir.x * dir.x);
            if (len > 1e-05f) {
                inv = g_One_D210 / len;
                dir.x *= inv;
                dir.y *= inv;
                dir.z *= inv;
                if (!IsInvalid_D210(M(V3_D210,0x270)))
                    dir = (dir + dir + M(V3_D210,0x270)) * (g_One_D210 * 0.33333334f);
            } else {
                dir = M(V3_D210,0x270);
            }
            float s = M(float,0x7c);
            M(V3_D210,0x4c) = M(V3_D210,0x264) - dir * s * 0.5f;
            vf16(&M(V3_D210,0x4c), &dir);
            M(V3_D210,0x270) = dir;
            vf30(0x20, 0);
            return r;
        }
        M(Mgr1F0_D210*,0x1f0)->vf19(&M(V3_D210,0x264), M(PathVec_D210*,0x1f8));
        return r;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0055D210
