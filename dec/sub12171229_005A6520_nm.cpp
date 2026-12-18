// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GeometrySourcedParticlesEffect_VT {        // vtable 00aa0b40, 17 slots (OpenSC4 ABI tables)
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
// ---- end generated types ----
//@@block 005A6520
#include <math.h>
#pragma intrinsic(sqrt, exp)
struct G35H_V3 {
    float x, y, z;
    __forceinline G35H_V3() {}
    __forceinline G35H_V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline G35H_V3 operator*(float s, const G35H_V3& v) { return G35H_V3(s * v.x, s * v.y, s * v.z); }
__forceinline G35H_V3 operator*(const G35H_V3& v, float s) { return G35H_V3(v.x * s, v.y * s, v.z * s); }
__forceinline G35H_V3 operator+(const G35H_V3& a, const G35H_V3& b) { return G35H_V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct G35H_P { char alive; char pad[3]; float age; float life; G35H_V3 pos; float m18; G35H_V3 vel; };
struct G35H_D {
    char p0[0xdf]; G35H_V3 acc; float mec; char p1[0x100 - 0xf0]; float drag; char p2[0x1ec - 0x104]; float rate;
    float m1f0; float* tb; float* te; float m1fc; float m200;
};
#pragma pack(push, 4)
struct G35H_E {
    char p0[0x23]; G35H_D* d; char p1[0x120 - 0x28]; double t;
    char p2[0x1b8 - 0x128]; G35H_V3 wind; char p3[0x25c - 0x1c4]; G35H_V3 ctr; float m268; float m26c, m270, m274;
    char Update(G35H_P* p, float dt);
    char UpdateParticlePhysics(G35H_P* p, float dt);
};
#pragma pack(pop)
__forceinline int G35H_Round(float v)
{
    float f = (v - 0.5f) + 12582912.0f;
    int i = *(int*)&f - 0x4b400000;
    int j = i + 1;
    if (v == (float)j) i = j;
    return i;
}
__forceinline const float& G35H_Max(const float& a, const float& b) { return a < b ? b : a; }
#pragma code_seg(".text$005A6520")
char G35H_E::Update(G35H_P* p, float dt)
{
    float s = 0.0f;
    G35H_D* dd = d;
    if (!(dd->rate != 0.0f))
    {
        return UpdateParticlePhysics(p, dt);
    }
    if (m270 == m26c)
    {
        m26c += dt * dd->rate;
        int i = G35H_Round(t);
        float* tb = dd->tb;
        int n = (int)(dd->te - tb) - 1;
        float v;
        if (n == 0)
        {
            v = *tb;
        }
        else
        {
            float f = (t - (double)i) * (float)(unsigned)n;
            int k = G35H_Round(f);
            float fr = f - (float)(unsigned)k;
            v = fr > 0.0f ? (tb[k + 1] - tb[k]) * fr + tb[k] : tb[k];
        }
        m274 = v;
    }
    G35H_V3 rel;
    rel.x = p->pos.x - ctr.x;
    rel.y = p->pos.y - ctr.y;
    rel.z = p->pos.z - ctr.z;
    float dist = sqrt(G35H_Max((rel.z * rel.z + rel.y * rel.y + rel.x * rel.x), 0.0001f));
    if (p->age > 0.0f || m26c > dist)
    {
        p->age += dt;
        if (p->age >= p->life)
        {
            p->alive = 0;
            return 0;
        }
        G35H_D* e = d;
        float m = e->m200;
        float q = 1.0f / m;
        float inv = 1.0f / e->m1f0;
        float a = (m270 - dist) * inv;
        float b = (m26c - dist) * inv;
        if (a < 0.0f)
        {
            a = 0.0f;
        }
        if (b < 0.0f)
        {
            b = 0.0f;
        }
        G35H_V3 old;
        *(int*)&old.x = *(int*)&p->vel.x; *(int*)&old.y = *(int*)&p->vel.y; *(int*)&old.z = *(int*)&p->vel.z;
        G35H_V3 g = dt * e->acc;
        float vx = p->vel.x = g.x + p->vel.x;
        float vy = p->vel.y = g.y + p->vel.y;
        float vz = p->vel.z = g.z + p->vel.z;
        G35H_V3 w = (d->mec * wind) * dt;
        p->vel.x = vx = vx + w.x;
        p->vel.y = vy = vy + w.y;
        p->vel.z = vz = vz + w.z;
        float c = q - 1.0f;
        s = (exp(-(b * m)) * (c + b) * q - exp(-(a * m)) * (c + a) * q) * (m274 / dist);
        G35H_V3 sv = rel * s;
        p->vel.x = vx = sv.x + vx;
        p->vel.y = vy = sv.y + vy;
        p->vel.z = vz = sv.z + vz;
        float f = 1.0f - dt * d->drag;
        p->vel.x = vx = vx * f;
        p->vel.y = vy = vy * f;
        p->vel.z = vz = vz * f;
        G35H_V3 hv = G35H_V3(old.x + vx, old.y + vy, old.z + vz) * (dt * 0.5);
        p->pos.x = hv.x + p->pos.x;
        p->pos.y = hv.y + p->pos.y;
        p->pos.z = hv.z + p->pos.z;
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005A6520
