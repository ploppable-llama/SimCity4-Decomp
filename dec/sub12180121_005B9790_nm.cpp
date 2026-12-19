//@@block 005B9790
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct FV5B9 { float *b, *e; };
__forceinline int Flr5B9(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline float Smp5B9(FV5B9 *c, float t)
{
    unsigned n = (unsigned)(c->e - c->b) - 1;
    if (n == 0) return c->b[0];
    float f = (float)n * t;
    unsigned i = (unsigned)Flr5B9(f);
    float fr = f - (float)i;
    if (fr > 0.0f) return (c->b[i + 1] - c->b[i]) * fr + c->b[i];
    return c->b[i];
}
__forceinline const float &Min5B9(const float &a, const float &b) { return b < a ? b : a; }
static const float kStep5B9 = 1.0f / 15.0f;
extern const float kOne5B9;
struct FW { float v; };
struct V35B9 {
    float x, y, z;
    __forceinline float LengthSq() const { return z * z + y * y + x * x; }
    __forceinline void Scale(float f) { x *= f; y *= f; z *= f; }
};
struct Cfg5B9 {
    unsigned flags;
    unsigned flags2;
    char p8[0xf8]; float damp; char p104[0xa0]; FV5B9 curve; char p1ac[4]; float m1b0;
};
struct Pt5B9 { char alive; char p1[3]; float age; float life; V35B9 pos; float p18; V35B9 vel; };
struct S5B9 {
    char p0[0x24]; Cfg5B9 *cfg; char p28[0xa0]; float M[9]; V35B9 T; float sc; char pfc[0x40]; V35B9 g;
    char p148[0x30]; V35B9 at; char p184[0x70]; float wx; float wz;
    void Tractor(Pt5B9 *, float); char Terrain(Pt5B9 *, V35B9 *, float); void Bldg(Pt5B9 *);
};
#pragma code_seg(".text$005B9790")
char __fastcall FUN_005b9790(S5B9 *s, int, Pt5B9 *p, float dt)
{
    float a;
    a = dt + p->age;
    p->age = a;
    if (p->life <= a)
    {
        p->alive = 0;
        return 0;
    }
    do
    {
        float step = Min5B9(dt, kStep5B9);
        if ((unsigned char)(s->cfg->flags >> 28) & 1)
        {
            s->Tractor(p, step);
        }
        else
        {
            V35B9 d;
            d.x = step * p->vel.x;
            d.y = step * p->vel.y;
            d.z = step * p->vel.z;
            p->pos.x += d.x;
            p->pos.y += d.y;
            p->pos.z += d.z;
        }
        V35B9 g;
        g.x = step * s->g.x;
        g.y = step * s->g.y;
        g.z = step * s->g.z;
        FW nx, ny, nz;
        nx.v = g.x + p->vel.x;
        ny.v = g.y + p->vel.y;
        *(FW*)&p->vel.x = nx;
        nz.v = g.z + p->vel.z;
        *(FW*)&p->vel.y = ny;
        *(FW*)&p->vel.z = nz;
        Cfg5B9 *c = s->cfg;
        if ((unsigned char)(c->flags >> 27) & 1)
        {
            V35B9 d;
            d.x = s->at.x - p->pos.x;
            d.y = s->at.y - p->pos.y;
            d.z = s->at.z - p->pos.z;
            float l2 = d.LengthSq();
            if (l2 > 0.0f)
            {
                float len = (float)sqrt(l2);
                d.Scale(kOne5B9 / len);
                float r = len / c->m1b0;
                float f = Smp5B9(&c->curve, Min5B9(r, 1.0f));
                V35B9 fv;
                fv.x = d.x * f;
                fv.y = d.y * f;
                fv.z = d.z * f;
                p->vel.x = nx.v + fv.x;
                p->vel.y = ny.v + fv.y;
                p->vel.z = nz.v + fv.z;
            }
        }
        float dm = 1.0f - dt * s->cfg->damp;
        p->vel.x = dm * p->vel.x;
        p->vel.y = dm * p->vel.y;
        p->vel.z = dm * p->vel.z;
        float x = p->pos.x, y = p->pos.y, z = p->pos.z;
        V35B9 r;
        r.x = z * s->M[2] + y * s->M[1] + x * s->M[0];
        r.y = x * s->M[3] + z * s->M[5] + y * s->M[4];
        r.z = z * s->M[8] + y * s->M[7] + x * s->M[6];
        float sc = s->sc;
        V35B9 w;
        w.x = r.x * sc;
        w.y = r.y * sc;
        w.z = r.z * sc;
        w.x += s->T.x;
        w.y += s->T.y;
        w.z += s->T.z;
        if (w.x > 0.0f && w.z > 0.0f && w.x < s->wx && w.z < s->wz)
        {
            Cfg5B9 *c2 = s->cfg;
            if (((unsigned char)(c2->flags >> 8) & 1) || ((unsigned char)(c2->flags >> 10) & 1))
            {
                if (!s->Terrain(p, &w, step))
                {
                    kill:
                    p->alive = 0;
                    return 0;
                }
            }
        }
        else
        {
            if ((unsigned char)(s->cfg->flags >> 11) & 1)
            {
                goto kill;
            }
        }
        dt -= step;
    }
    while (0.0 < dt);
    if (s->cfg->flags2 & 1)
    {
        s->Bldg(p);
    }
    return p->alive;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005B9790
