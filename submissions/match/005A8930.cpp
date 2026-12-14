//@@block 005A8930
#include <math.h>
#pragma intrinsic(sqrt, fabs)
struct G35L_V3 { float x, y, z;
    G35L_V3() {}
    G35L_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    G35L_V3 &operator=(const G35L_V3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    G35L_V3 operator-(const G35L_V3& o) const { return G35L_V3(x - o.x, y - o.y, z - o.z); } };
struct G35L_P { unsigned char alive; char pad[3]; float age; float life; G35L_V3 pos; float m18; G35L_V3 vel; float m28, m2c, m30, m34; G35L_V3 m38; bool Init(); };
struct G35L_Pool { int a, b, c; G35L_P* free; void Grow(); };
extern G35L_Pool g35l_pool; extern float g35l_def;
struct G35L_Rnd { double Range(double lo, double hi); };
extern G35L_Rnd g35l_rnd;
struct G35L_FR { float lo, hi; float Rand() const { float l = lo, h = hi; return (float)g35l_rnd.Range(l, h); } };
#pragma code_seg(".text$005A8930")
struct G35L_VR { G35L_V3 lo, hi;
    __forceinline G35L_V3 Rand() const { G35L_V3 r; float l, h; l = lo.x; h = hi.x; r.x = (float)g35l_rnd.Range(l, h); l = lo.y; h = hi.y; r.y = (float)g35l_rnd.Range(l, h); l = lo.z; h = hi.z; return G35L_V3(r.x, r.y, (float)g35l_rnd.Range(l, h)); } };
struct G35L_D { char p0[0xc]; float lifeLo, lifeHi; char p1[0x30 - 0x14]; G35L_VR vel; G35L_FR spd; char p2[0x68 - 0x50]; float m68, m6c, m70; char p3[0xf0 - 0x74]; float mf0; G35L_V3 ctr; };
struct G35L_E { char p0[0x24]; G35L_D* d; char p1[0x1c8 - 0x28]; float m1c8; G35L_P* Emit(const G35L_V3* pos); };
G35L_P* G35L_E::Emit(const G35L_V3* pos)
{
    G35L_P* p = g35l_pool.free;
    if (!p)
    {
        g35l_pool.Grow();
        p = g35l_pool.free;
    }
    g35l_pool.free = *(G35L_P**)p;
    p->Init();
    p->vel.x = g35l_def;
    p->vel.y = g35l_def;
    p->vel.z = g35l_def;
    p->m38.x = g35l_def;
    p->m38.y = g35l_def;
    p->m38.z = g35l_def;
    p->alive = 1;
    p->age = 0.0f;
    p->pos.x = pos->x;
    p->pos.y = pos->y;
    p->pos.z = pos->z;
    p->vel = d->vel.Rand();
    float spd = d->spd.Rand();
    float l2 = p->vel.x * p->vel.x + p->vel.y * p->vel.y + p->vel.z * p->vel.z;
    if (l2 > 0.0f)
    {
        float k = spd / sqrt(l2);
        p->vel.x = k * p->vel.x;
        p->vel.y = k * p->vel.y;
        p->vel.z = k * p->vel.z;
    }
    G35L_D* e = d;
    if (e->mf0 > 0.0f)
    {
        G35L_V3 dv;
        dv = p->pos - e->ctr;
        float m2 = dv.z * dv.z + dv.y * dv.y + dv.x * dv.x;
        if (!(m2 < 0.0f || fabs(m2) < 0.0001f))
        {
            float k = e->mf0 / sqrt(m2);
            G35L_V3 a;
            a.x = dv.x * k;
            a.y = dv.y * k;
            a.z = dv.z * k;
            p->vel.x = a.x + p->vel.x;
            p->vel.y = a.y + p->vel.y;
            p->vel.z = a.z + p->vel.z;
        }
    }
    p->life = (float)g35l_rnd.Range(d->lifeLo, d->lifeHi);
    float r = d->m68;
    p->m28 = (float)(g35l_rnd.Range(1.0f - r, 1.0f + r) * m1c8);
    r = d->m6c;
    p->m2c = (float)g35l_rnd.Range(1.0f - r, 1.0f + r);
    if (d->m70 == 0.0f)
    {
        p->m30 = 1.0f;
        return p;
    }
    p->m30 = (float)g35l_rnd.Range(-d->m70, d->m70);
    return p;
}
// submitted: wave22-a; model claude-opus-5-5
// improves: 005A8930
// submitted: noratheexplora
