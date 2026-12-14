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
//@@block 0055CAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

extern "C" double __cdecl fabs(double);
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(fabs, sqrt)

struct V3_CAF0 {
    float x, y, z;
    __forceinline V3_CAF0() {}
    __forceinline V3_CAF0(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_CAF0& operator=(const V3_CAF0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3_CAF0 operator-(const V3_CAF0& o) const { return V3_CAF0(x - o.x, y - o.y, z - o.z); }
    __forceinline V3_CAF0 operator+(const V3_CAF0& o) const { return V3_CAF0(x + o.x, y + o.y, z + o.z); }
    __forceinline V3_CAF0 operator*(float s) const { return V3_CAF0(x * s, y * s, z * s); }
};
struct PathVec_CAF0 { V3_CAF0* b; V3_CAF0* e; V3_CAF0* c; };
extern float g_B22978_CAF0;
extern V3_CAF0 g_Invalid_CAF0;
extern float g_One_CAF0;

__forceinline bool IsInvalid_CAF0(const V3_CAF0& v)
{
    return (float)fabs(v.x - g_Invalid_CAF0.x) < 0.0001f
        && (float)fabs(v.y - g_Invalid_CAF0.y) < 0.0001f
        && (float)fabs(v.z - g_Invalid_CAF0.z) < 0.0001f;
}

struct Sim_CAF0 { V16 V16 V4 V4 virtual void vf40(); };
extern Sim_CAF0* g_B43CEC_CAF0;
struct ObjB0_CAF0 { V16 V16 V1 V1 virtual float vf34(float); };

struct cSC4Vehicle_CAF0 {
    V4 V4 V4 V1
    virtual void vf13(int);
    V1 V1
    virtual void vf16(V3_CAF0*, V3_CAF0*);
    virtual float vf17();
    V4 V4 V4
    virtual void vf30(int, int);
    virtual bool vf31(int);
    V1 V1
    virtual float vf34();
    V1
    virtual void vf36(float);
    V16 V16 V4 V4 V1 V1
    virtual void vf79();
    V4 V4
    virtual bool vf88();
    V4 V4 V4 V1
    virtual void vf102(int, int);
    V16 V4 V1 V1
    virtual float vf125();
    V4 V1 V1 V1
    virtual bool vf133(float, V3_CAF0*, V3_CAF0*, int*, PathVec_CAF0*, float*);
    V16 V1
    virtual float vf151();
    V4 V4 V1
    virtual void vf161();
    char _p4[0x3c];
    V3_CAF0 pos;
    V3_CAF0 v4c;
    char _p58[0x264 - 0x58];
    V3_CAF0 last264;
    V3_CAF0 dir270;
    bool DoPathTick(float dt);
};

#pragma code_seg(".text$0055CAF0")
bool cSC4Vehicle_CAF0::DoPathTick(float dt)
{
    bool r = true;
    V3_CAF0 old(pos.x, pos.y, pos.z);
    g_B43CEC_CAF0->vf40();
    float sp = vf34();
    float dist = vf125() * sp * dt;
    if (vf88())
    {
        if (M(int,0x23c) == M(int,0x22c) && vf31(0x20))
        {
            vf79();
            return r;
        }
    }
    vf161();
    float rem = vf151();
    ObjB0_CAF0* o = M(ObjB0_CAF0*,0xb0);
    if (o && rem < 16.0f)
    {
        vf36(o->vf34(0.5f));
    }
    if (!(dist < rem))
    {
        dist = rem;
    }
    if (dist > 0.0f)
    {
        V3_CAF0* p = &last264;
        if (IsInvalid_CAF0(*p))
        {
            *p = pos;
        }
        V3_CAF0 tgt;
        tgt = V3_CAF0(g_B22978_CAF0, g_B22978_CAF0, g_B22978_CAF0);
        V3_CAF0* a_27 = &tgt;
        if (!vf133(dist, p, a_27, &M(int,0x1fc), M(PathVec_CAF0*,0x1f8), &M(float,0x260)))
        {
            vf30(4, 1);
            vf102(4, 0);
        }
        else
        {
            V3_CAF0 dir;
            dir.x = g_B22978_CAF0;
            dir.y = g_B22978_CAF0;
            dir.z = g_B22978_CAF0;
            V3_CAF0* q = &M(PathVec_CAF0*,0x1f8)->b[M(int,0x1fc)];
            V3_CAF0 d = q[1] - q[0];
            float len = (float)sqrt(d.y * d.y + d.z * d.z + d.x * d.x);
            if (len > 1e-05f)
            {
                float inv = g_One_CAF0 / len;
                dir.x = d.x * inv;
                dir.y = d.y * inv;
                dir.z = d.z * inv;
                if (IsInvalid_CAF0(dir270) == 0)
                {
                    dir = (dir + dir + dir270) * (g_One_CAF0 * 0.33333334f);
                }
            }
            else
            {
                if (IsInvalid_CAF0(dir270) == 0)
                {
                    dir = dir270;
                }
                else
                {
                    dir = V3_CAF0(0.0f, 0.0f, 1.0f);
                }
            }
            float s = M(float,0x7c);
            v4c = tgt - dir * s * 0.5f;
            vf16(&v4c, &dir);
            dir270 = dir;
            *p = tgt;
            vf30(0x20, 0);
        }
    }
    else
    {
        vf30(0x20, 1);
        if (dist < -vf17() && !vf31(0x40))
        {
            vf13(0);
            r = false;
        }
    }
    V3_CAF0 d = pos - old;
    M(float,0x94) = (float)sqrt(d.y * d.y + d.z * d.z + d.x * d.x) / dt;
    return r;
}
#pragma code_seg()




// submitted: wave18-b; model claude-opus-5-5
// improves: 0055CAF0
// submitted: noratheexplora
// improves: 0055CAF0
