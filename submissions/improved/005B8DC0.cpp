//@@block 005B8DC0
#include <math.h>
#pragma intrinsic(sqrt)
struct I9V { float x, y, z; __forceinline I9V() {} __forceinline I9V(float a, float b, float c) { x = a; y = b; z = c; } };
__forceinline I9V operator*(const I9V &a, float s) { return I9V(a.x * s, a.y * s, a.z * s); }
__forceinline I9V operator+(const I9V &a, const I9V &b) { return I9V(a.x + b.x, a.y + b.y, a.z + b.z); }
struct I9Desc { unsigned flags; char p4[0x134]; float f138, f13c, f140, f144, f148, f14c, f150, f154; };
struct I9Part { char p0[0xc]; I9V pos; I9V vel; };
struct I9Terr {
    virtual void QI();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float Height(int a, float x, float z);
    virtual void v7();
    virtual I9V GetNormal(int a, float x, float z);
};
struct I9Svc { virtual bool Get(int id, void **out); };
extern I9Svc *I9SvcG;
struct I9Rand { double Uniform(); };
extern I9Rand I9RandG;
extern const float I9One;
extern float DAT_00b22d70;
struct I9HF {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual float H(float x, float z);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual float H2(float x, float z);
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void N(float x, float z, I9V *n);
};
struct I9Eff {
    char p0[0x24];
    I9Desc *desc;
    char p28[0xa0];
    float m[3][3];
    I9V T;
    float sc;
    char pfc[0x55];
    I9V w;
    char p15c[0x93];
    I9HF *hf;
    float f1f4, f1f8, f1fc;
    char p200[0x18];
    char b218, b219;
    void Trigger(const char *name, I9V *p);
    bool ApplyTerrainForces(I9Part *p, I9V *pos, float dt);
};
#pragma code_seg(".text$005B8DC0")
bool I9Eff::ApplyTerrainForces(I9Part *p, I9V *pos, float dt)
{
    I9Terr *sp = 0;
    if (pos->y < f1fc)
    {
        I9Desc *d = desc;
        if (d->f154 != 0.0f)
        {
            if (d->f154 == 1.0f || !(d->f154 < I9RandG.Uniform()))
            {
                if (b219)
                {
                    I9V e;
                    e.x = pos->x;
                    e.y = f1fc;
                    e.z = pos->z;
                    Trigger("_water", &e);
                }
                return false;
            }
        }
    }
    I9SvcG->Get(0xa5eaa1a, (void **)&sp);
    I9Terr *t = sp;
    if (!t)
    {
        return true;
    }
    t->AddRef();
    if (sp)
    {
        sp->Release();
    }
    I9Desc *d = desc;
    if (d->flags >> 10 & 1)
    {
        float k = d->f144;
        I9V v;
        v.x = k * p->vel.x;
        v.y = k * p->vel.y;
        v.z = k * p->vel.z;
        float a = p->vel.x, b = p->vel.y, c = p->vel.z;
        float len = (float)sqrt(c * c + b * b + a * a);
        float s;
        if (len > 10.0f)
        {
            s = I9One / len;
        }
        else
        {
            s = I9One * 0.1f;
        }
        v = v * s + p->pos;
        I9V q;
        q.x = v.z * m[0][2] + v.y * m[0][1] + v.x * m[0][0];
        q.y = v.z * m[1][2] + v.y * m[1][1] + v.x * m[1][0];
        q.z = v.z * m[2][2] + v.y * m[2][1] + v.x * m[2][0];
        q = q * sc + T;
        if (q.x > 0.0f && q.z > 0.0f && q.x < f1f4 && q.z < f1f8)
        {
            float depth = q.y - t->Height(0, q.x, q.z);
            if (depth < desc->f14c)
            {
                t->Release();
                return false;
            }
            if (depth < desc->f13c)
            {
                I9V n = t->GetNormal(0, q.x, q.z);
                float pen = desc->f13c - depth;
                float f = pen * pen;
                I9V F;
                F.x = n.x * f;
                F.y = n.y * f;
                F.z = n.z * f;
                F.y *= desc->f148;
                if (desc->flags >> 23 & 1)
                {
                    float o2 = w.x * w.x + w.y * w.y + w.z * w.z;
                    I9V G = F * (dt * desc->f140);
                    w.x += G.x;
                    w.y += G.y;
                    w.z += G.z;
                    float n2 = w.x * w.x + w.y * w.y + w.z * w.z;
                    if (n2 > 0.0f)
                    {
                        float rr = (float)sqrt(o2) / (float)sqrt(n2);
                        w.x = rr * w.x;
                        w.y = rr * w.y;
                        w.z = rr * w.z;
                        t->Release();
                        return true;
                    }
                    goto done;
                }
                dt = (float)(dt * desc->f140);
                I9V G = F * dt;
                p->vel.x += G.x;
                I9V c_78 = p->vel;
                p->vel.y += G.y;
                p->vel.z += G.z;
                t->Release();
                return true;
            }
        }
        goto done;
    }
    {
        float x = pos->x, z = pos->z;
        float py = pos->y;
        if (d->f138 == 0.0f)
        {
            float h = hf->H(x, z);
            if ((desc->flags >> 9 & 1) || h > pos->y)
            {
                p->pos = *pos;
                p->pos.y = h;
                p->pos.x -= T.x;
                p->pos.y -= T.y;
                p->pos.z -= T.z;
                float s = I9One / sc;
                p->pos.x = s * p->pos.x;
                p->pos.y = s * p->pos.y;
                p->pos.z = s * p->pos.z;
                {
                    I9V r;
                    r.x = m[2][0] * p->pos.z + m[1][0] * p->pos.y + m[0][0] * p->pos.x;
                    r.y = m[2][1] * p->pos.z + m[1][1] * p->pos.y + m[0][1] * p->pos.x;
                    r.z = m[2][2] * p->pos.z + m[1][2] * p->pos.y + m[0][2] * p->pos.x;
                    I9V c_13 = p->pos;
                    p->pos = r;
                }
                I9V n(DAT_00b22d70, DAT_00b22d70, DAT_00b22d70);
                hf->N(pos->x, pos->z, &n);
                float dn = -(n.z * p->vel.z + n.y * p->vel.y + n.x * p->vel.x);
                if (dn > 0.0f)
                {
                    I9V G = n * dn;
                    p->vel.x += G.x;
                    p->vel.y += G.y;
                    p->vel.z += G.z;
                    t->Release();
                    return true;
                }
            }
            goto done;
        }
        if (hf->H2(x, z) > py)
        {
            x = pos->x;
            z = pos->z;
            float h = hf->H(x, z);
            if (b218)
            {
                I9V e;
                e.x = pos->x;
                e.y = h;
                e.z = pos->z;
                Trigger("_terrain", &e);
            }
            I9Desc * c_504 = desc;
            I9Desc *d2 = c_504;
            if (d2->f150 != 0.0f && (d2->f150 == 1.0f || !(d2->f150 < I9RandG.Uniform())))
            {
                t->Release();
                return false;
            }
            p->pos = *pos;
            p->pos.y = h;
            p->pos.x -= T.x;
            p->pos.y -= T.y;
            p->pos.z -= T.z;
            dt = (float)(I9One / sc);
            p->pos.x = dt * p->pos.x;
            p->pos.y = dt * p->pos.y;
            p->pos.z = dt * p->pos.z;
            I9V r;
            r.x = m[2][0] * p->pos.z + m[1][0] * p->pos.y + p->pos.x * m[0][0];
            r.y = m[2][1] * p->pos.z + m[1][1] * p->pos.y + m[0][1] * p->pos.x;
            r.z = m[2][2] * p->pos.z + m[1][2] * p->pos.y + m[0][2] * p->pos.x;
            p->pos = r;
            I9V n(DAT_00b22d70, DAT_00b22d70, DAT_00b22d70);
            hf->N(pos->x, pos->z, &n);
            I9V nn;
            nn.x = n.z * m[2][0] + n.y * m[1][0] + n.x * m[0][0];
            nn.y = n.z * m[2][1] + n.y * m[1][1] + n.x * m[0][1];
            nn.z = n.z * m[2][2] + n.y * m[1][2] + n.x * m[0][2];
            n = nn;
            float k = (nn.x * p->vel.x + nn.z * p->vel.z + nn.y * p->vel.y) * (c_504->f138 + 1.0f);
            I9V G = n * k;
            p->vel.x -= G.x;
            p->vel.y -= G.y;
            p->vel.z -= G.z;
        }
    }
    done:
    t->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: q.y (the m[1] row) was computed after it was used for the depth test, so depth read an uninitialised q.y (the original computes all three rows before the bounds test); the common 'done' exit returned before t->Release() (the original releases at 0x5B96BD before returning 1); volatile removed
// improves: 005B8DC0
