// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DecalEffect_VT {        // vtable 00a9ee78, 10 slots (OpenSC4 ABI tables)
    virtual int Start(int);   // +0x0
    virtual int Stop(int);   // +0x4
    virtual int IsStarted();   // +0x8
    virtual int SetTransforms(int, int);   // +0xc
    virtual int DebugDumpEdgeTypes(int);   // +0x10
    virtual int SetFloatParams(int, int, int);   // +0x14
    virtual int SetVoidParams(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update(int);   // +0x24
};
struct cSC4EffectComponent_VT {        // interface of cSC4DecalEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
//@@block 00582600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
struct G26l_V3 { float x, y, z; };
struct G26l_Xf { unsigned char ver; unsigned char has; char pad[2]; float m[9]; G26l_V3 t; float s; };
struct G26l_R { float m[9]; G26l_V3 t; float s; };
struct G26l_St { float x, y, sc, rot; int _pad_prm[10]; };
struct G26l_G { V4 V4 V4 V1 virtual void Set(int, G26l_St*); virtual void Get(int, G26l_St*); };
extern float g26l_inv2pi;
__forceinline int G26l_Rnd(float f) { float t = (f - 0.5f) + 12582912.0f; int r = *(int*)&t - 0x4b400000; if (f == (float)(r + 1)) r = r + 1; return r; }
__forceinline float G26l_Eval(const float* b, const float* e, float t)
{
    int n = (int)(e - b) - 1;
    if (n == 0) return b[0];
    float f = (float)(unsigned)n * t;
    int i = G26l_Rnd(f);
    float fr = f - (float)(unsigned)i;
    if (fr > 0.0f) return (b[i + 1] - b[i]) * fr + b[i];
    return b[i];
}
__forceinline G26l_V3 G26l_Apply(const G26l_R& r, const G26l_V3& p)
{
    G26l_V3 v;
    v.x = r.m[0] * p.x + r.m[1] * p.y + r.m[2] * p.z;
    v.y = r.m[3] * p.x + r.m[4] * p.y + r.m[5] * p.z;
    v.z = r.m[6] * p.x + r.m[7] * p.y + r.m[8] * p.z;
    G26l_V3 w;
    w.x = v.x * r.s; w.y = v.y * r.s; w.z = v.z * r.s;
    G26l_V3 o;
    o.x = r.t.x + w.x; o.y = r.t.y + w.y; o.z = r.t.z + w.z;
    return o;
}
struct G26l_G;
struct G26l_T {
    char p0[0xc]; unsigned flags; char p10[0xc]; float* cb; float* ce; long p24; float* ab; float* ae; char p30[0x40]; int id;
    char p74[0x70]; float px, pz, sc, rot, pf4, smul, rmul; char p100[0xc]; float k; char dis; char p111[0xf]; G26l_G* g;
    void Update(const G26l_Xf* a, const G26l_Xf* b);
};
#pragma code_seg(".text$00582600")
void G26l_T::Update(const G26l_Xf* a, const G26l_Xf* b)
{
    if (!dis)
    {
        float m00 = b->m[0], m01 = b->m[1], m02 = b->m[2];
        {
            float m20 = b->m[6], m21 = b->m[7], m22 = b->m[8];
            float s = b->s;
            {
                float tz = b->t.z;
                float tx = b->t.x;
                if (a->has)
                {
                    if (b->has)
                    {
                        float vx = m01 * a->t.y + m00 * a->t.x + m02 * a->t.z;
                        float vz = m21 * a->t.y + m20 * a->t.x + m22 * a->t.z;
                        float sx = s * vx;
                        float sz = vz * s;
                        tx = tx + sx;
                        tz = tz + sz;
                        m00 = m00 * a->m[0] + m02 * a->m[6] + m01 * a->m[3];
                        m20 = m20 * a->m[0] + m22 * a->m[6] + m21 * a->m[3];
                        s = s * a->s;
                    }
                    else
                    {
                        m00 = a->m[0];
                        s = a->s;
                        tz = a->t.z;
                        tx = a->t.x;
                        m20 = a->m[6];
                    }
                }
                px = tx;
                pz = tz;
                sc = s * smul;
            }
            rot = (float)atan2(-m20, m00) * g26l_inv2pi;
        }
        if ((flags >> 6) & 1)
        {
            if (id != -1)
            {
                G26l_St st;
                st.x = 0.0f;
                st.y = 0.0f;
                g->Get(id, &st);
                st.x = px;
                st.y = pz;
                st.sc = k * sc * G26l_Eval(ab, ae, 0.0f);
                st.rot = G26l_Eval(cb, ce, 0.0f) * rmul + rot;
                g->Set(id, &st);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores px/pz/sc from the child transform before combining it with the parent (a), so the combined translation and scale never reach px/pz/sc; the original stores them after the combine
// improves: 00582600
