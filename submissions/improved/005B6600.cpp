// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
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
//@@block 005B6600
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct C3V {
    float x, y, z;
    __forceinline C3V() {}
    __forceinline C3V(float a, float b, float c) { x = a; y = b; z = c; }
};
__forceinline C3V operator*(float s, const C3V& v) { return C3V(s * v.x, s * v.y, s * v.z); }
__forceinline C3V operator*(const C3V& v, float s) { return C3V(v.x * s, v.y * s, v.z * s); }
__forceinline C3V operator+(const C3V& a, const C3V& b) { return C3V(a.x + b.x, a.y + b.y, a.z + b.z); }
struct C3Q {
    float x, y, z, w;
    __forceinline C3Q() {}
    __forceinline C3Q(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
extern float g_herm[4][4];
__forceinline C3Q C3HMul(const C3Q& v)
{
    C3Q r;
    r.x = v.x * g_herm[0][0] + v.y * g_herm[0][1] + v.z * g_herm[0][2] + v.w * g_herm[0][3];
    r.y = v.x * g_herm[1][0] + v.y * g_herm[1][1] + v.z * g_herm[1][2] + v.w * g_herm[1][3];
    r.z = v.x * g_herm[2][0] + v.y * g_herm[2][1] + v.z * g_herm[2][2] + v.w * g_herm[2][3];
    r.w = v.x * g_herm[3][0] + v.y * g_herm[3][1] + v.z * g_herm[3][2] + v.w * g_herm[3][3];
    return r;
}
struct C3Key { C3V pos; C3V vel; float time; float dur; };
struct C3Em { unsigned lo15 : 15; unsigned b15 : 1; unsigned hi : 16; char p4[0x1bc - 4]; C3Key* keysEnd; char p1c0[0x1c4 - 0x1c0]; float f1c4; };
struct C3Part { int p0; float age; float f8; C3V pos; int p18; C3V vel; };
struct C3Sys {
    char p0[0x24]; C3Em* em;
    char p28[0x90 - 0x28]; float m[3][3]; C3V t; float s;
    char pc4[0xf0 - 0xc4]; float ff0;
    char pf4[0x1fc - 0xf4]; float f1fc;
    __forceinline C3V Rot(const C3V& v) const {
        float x = v.x, y = v.y, z = v.z;
        C3V r;
        r.x = z * m[0][2] + y * m[0][1] + x * m[0][0];
        r.y = z * m[1][2] + y * m[1][1] + x * m[1][0];
        r.z = z * m[2][2] + y * m[2][1] + x * m[2][0];
        return r;
    }
    void Update(C3Part* p, float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005B6600")
void C3Sys::Update(C3Part* p, float dt)
{
    C3Em* e = em;
    float age = p->age;
    C3Key* c_150 = e->keysEnd;
    C3Key* k = c_150 - 1;
    while (p->age < k->time)
    {
        --k;
    }
    float base;
    if (k->dur == 0.0f)
    {
        base = p->f8;
    }
    else
    {
        base = k->dur;
        if (age > base)
        {
            C3V d = dt * p->vel;
            p->pos.x = d.x + p->pos.x;
            p->pos.y = d.y + p->pos.y;
            p->pos.z = d.z + p->pos.z;
            return;
        }
    }
    C3V P = Rot(k->pos) * s;
    float tt = (base - age) + dt;
    C3V kv = k->vel;
    float sc = s;
    P.x += t.x;
    P.y = P.y + t.y;
    P.z = P.z + t.z;
    if (e->b15)
    {
        P.y = f1fc - ff0;
    }
    C3V c_19 = kv;
    kv = Rot(c_19) * sc;
    float dx = p->pos.x - P.x;
    float dy = p->pos.y - P.y;
    float dz = p->pos.z - P.z;
    if (e->f1c4 != 0.0f)
    {
        if ((float)sqrt(dx * dx + dz * dz + dy * dy) > tt * e->f1c4)
        {
            float a = age - k->time;
            tt = tt + a;
            p->age = p->age - a;
        }
    }
    C3Q dU;
    dU.x = ((dt * (1.0f / tt)) * (dt * (1.0f / tt))) * 3.0f;
    dU.z = 1.0f;
    dU.y = (dt * (1.0f / tt)) + (dt * (1.0f / tt));
    dU.w = 0.0f;
    C3Q U;
    *W_addr(U.x) = (((dt * (1.0f / tt)) * (dt * (1.0f / tt))) * (dt * (1.0f / tt)));
    U.y = ((dt * (1.0f / tt)) * (dt * (1.0f / tt)));
    U.z = (dt * (1.0f / tt));
    U.w = 1.0f;
    C3Q h = C3HMul(U);
    C3Q dh = C3HMul(dU);
    float s2 = h.z * tt;
    float s3 = h.w * tt;
    float d0 = dh.x * (1.0f / tt);
    dt = (float)(dh.y * (1.0f / tt));
    {
        C3V nv = d0 * p->pos + dt * P + dh.z * p->vel + dh.w * kv;
        p->pos = (h.x * p->pos + h.y * P + s2 * p->vel + s3 * kv);
        p->vel = nv;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: past-the-key early exit returned before adding vel.z*dt to pos.z (dead statement after return); the original updates all three components, then returns
// improves: 005B6600
