//@@block 0056E5C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(fabs, acos)
extern float g_b22a80;
struct W4P { float x, y, z; };
struct W4V { float x, y, z; __forceinline void Init() { x = g_b22a80; y = g_b22a80; z = g_b22a80; } };
struct W4Xf {
    bool a, b; W4V m[3]; W4P t; float s;
    __forceinline W4Xf() {
        W4V* p = m; for (int i = 3; i != 0; i--, p++) p->Init();
        m[0].x = 1.0f; m[1].x = 0.0f; m[2].x = 0.0f;
        m[0].y = 0.0f; m[1].y = 1.0f; m[2].y = 0.0f;
        m[0].z = 0.0f; m[1].z = 0.0f; m[2].z = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b = false; a = false;
    }
};
void __cdecl W4Free(void* p);
struct W4Str {
    char* p; int a, b, c;
    W4Str(const char* s);
    virtual void v0();
    __forceinline ~W4Str() { if (p) W4Free(p); }
};
struct W4Tmpl { void* GetPlayerDriveParams(); };
struct W4Grp { char p0[0xc]; W4Tmpl* tmpl; int type; char p14[0x64 - 0x14]; void* params; };
__forceinline void* W4Params(W4Grp* g) { if (g->params) return g->params; if (g->tmpl) return g->tmpl->GetPlayerDriveParams(); return 0; }
struct W4Em { V4 V1 virtual void Stop(); V4 V1 V1 virtual bool Play(const W4Str& s, int a, int b); };
struct W4Obj { V16 V4 V1 V1 virtual bool Has(int id); };
struct W4Eff { V1 V1 V1 virtual void Start(int f); virtual void Stop(int f); virtual bool IsActive(); V1 V1 virtual void SetXf(W4Xf* x); };
struct W4Tw { float cur, target; int a, b; float GetCurrent(); __forceinline void Set(float v) { if (v != target) { cur = GetCurrent(); target = v; a = 0; b = 0; } } };
struct W4Cmd {
    char p0[0x28]; float thr; char p2c[0x5c - 0x2c]; float vel; char p60[0x7c - 0x60]; float f7c, f80, f84, f88;
    char p8c[0x98 - 0x8c]; float f98; char p9c[0xeb - 0x9c]; char beb; char pec; char bed; char pee[0x178 - 0xee];
    int i178; char p17c[0x1e0 - 0x17c]; int i1e0; char p1e4[0x1ff - 0x1e4]; char b1ff;
    char p200[0x238 - 0x200]; float f238, f23c, f240, f244;
};
__forceinline float W4Sgn(float f) { return (f < 0.0f) ? -1.0f : 1.0f; }
__forceinline float W4Clamp(float v, float lo, float hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct W4Craft {
    V4 V1 virtual W4Obj* GetObj(); V4 V1 V1 virtual void GetXf(W4Xf* x); V16 V16 V16 V4 V1 V1 virtual W4Grp* GetGroup();
    char p4[0x58 - 4]; float f58, f5c, f60; char p64[0x18c - 0x64]; W4Em em; char p190[0x1a0 - 0x190]; W4Tw tw;
    char p1b0[0x280 - 0x1b0]; int f280; char p284[0x2d8 - 0x284]; char b2d8; char p2d9[3]; float spd; float f2e0;
    char p2e4[0x344 - 0x2e4]; float f344, f348, f34c; char p350[0x358 - 0x350]; float f358, f35c, f360, f364, f368, f36c;
    char p370[0x3c4 - 0x370]; float f3c4, f3c8; char p3cc[0xdac - 0x3cc]; int fdac; char pdb0[0xdbc - 0xdb0]; W4Eff* fdbc; int pdc0; W4Eff* fdc4;
    float C567080(float* v);
    float Sign(float f);
    float C5671d0(float* v);
    void EndTowing();
    bool Base(W4Cmd* c, float dt);
    bool Translate(W4Cmd* c, float dt);
};
#pragma code_seg(".text$0056E5C0")
bool W4Craft::Translate(W4Cmd* c, float dt)
{
    float *sp;
    float dtk = dt * 0.001f;
    W4Grp*  g = GetGroup();
    if (g == 0)
    {
        return false;
    }
    if (W4Params(g) == 0)
    {
        return false;
    }
    float* thr = &c->thr;
    if (c->f7c >= f3c8)
    {
        fdac = 2;
        *thr = c->f7c;
    }
    else
    {
        if (c->f80 >= f3c4)
        {
            fdac = 1;
            *thr = c->f80 * -1.0f;
        }
        else
        {
            fdac = 0;
            *thr = 0.0f;
        }
    }
    float a;
    a = dt * f36c;
    float b = a * f344;
    if (*thr != 0.0f)
    {
        float x = C567080(thr);
        x = W4Clamp(x, f35c, f360);
        sp = &spd;
        if (*sp != 0.0f && W4Sgn(x) != W4Sgn(*sp))
        {
            if (*sp > 0.0f)
            {
                float d = -b;
                if (!((float)fabs(x - *sp) < b))
                    x = d + *sp;
                c->f80 = f3c4;
                *sp = x;
            }
            else
            {
                if (!((float)fabs(x) + (float)fabs(*sp) < b))
                    x = b + *sp;
                c->f7c = f3c8;
                *sp = x;
            }
        }
        else if (W4Sgn(*thr) == W4Sgn(*sp))
        {
            if ((float)fabs(x) > (float)fabs(*sp))
            {
                if (!((float)fabs(x - *sp) < a))
                    x = Sign(*thr) * a + *sp;
                *sp = x;
            }
            else if (*thr != 0.0f)
            {
                if (*sp > 0.0f)
                    c->f7c = C5671d0(sp);
                else
                    c->f80 = C5671d0(sp);
            }
        }
        else
        {
            float lim = (*thr < 0.0f) ? b : a;
            if (!((float)fabs(x - *sp) < lim))
                x = Sign(*thr) * lim + *sp;
            *sp = x;
        }
    }
    if (c->f98 >= 0.0f)
    {
        em.Stop();
        bool r = (c->b1ff && em.Play("whalefire", 0, 0)) ? true : false;
        if (r)
        {
            c->i1e0 = 0;
            c->b1ff = 0;
            c->i178++;
        }
    }
    if (GetObj()->Has(0x4409) && fdc4 != 0)
    {
        if (c->beb != 0)
        {
            if (fdc4->IsActive())
            {
                fdc4->Stop(1);
            }
            else
            {
                if (spd > 0.0f)
                {
                    W4Xf xf;
                    GetXf(&xf);
                    fdc4->SetXf(&xf);
                    fdc4->Start(0);
                }
            }
        }
        if (spd <= 0.0f && fdc4 != 0 && fdc4->IsActive())
        {
            fdc4->Stop(1);
        }
        else
        {
            if (spd > 0.0f)
            {
                if (fdc4 != 0 && fdc4->IsActive())
                {
                    W4Xf xf;
                    GetXf(&xf);
                    fdc4->SetXf(&xf);
                }
            }
        }
    }
    if (c->f88 >= 0.0f && c->vel <= 0.0f)
    {
        if (-(f348 * c->f88) > c->vel)
        {
            c->f88 = -(c->vel / f348) - dt;
        }
        c->vel = -(f348 * c->f88);
    }
    else
    {
        if (c->vel < 0.0f)
        {
            float d = dtk * f34c;
            if (c->f84 > 0.0f)
            {
                d = d * f358;
                c->f84 = 0.0f;
            }
            float e = dtk * f34c;
            if (e > d)
            {
                d = e;
            }
            c->vel = d + c->vel;
            c->vel = (0.0f < c->vel) ? 0.0f : c->vel;
        }
    }
    if (c->f84 >= 0.0f && c->vel >= 0.0f)
    {
        if (c->f84 * f348 < c->vel)
        {
            c->f84 = c->vel / f348 + dt;
        }
        c->vel = c->f84 * f348;
    }
    else
    {
        if (c->vel > 0.0f)
        {
            float d = dtk * f34c;
            if (c->f88 > 0.0f)
            {
                d = d * f358;
                c->f88 = 0.0f;
            }
            float e = dtk * f34c;
            if (e > d)
            {
                d = e;
            }
            c->vel = c->vel - d;
            c->vel = (0.0f > c->vel) ? 0.0f : c->vel;
        }
    }
    W4Xf xf2;
    GetXf(&xf2);
    if (GetGroup()->type == 0x4410 && spd == 0.0f && c->bed != 0)
    {
        if (f280 == 0)
        {
            b2d8 = 1;
            if (fdbc != 0 && !fdbc->IsActive())
            {
                fdbc->SetXf(&xf2);
                fdbc->Start(0);
            }
        }
        else
        {
            EndTowing();
        }
    }
    if (fdbc != 0 && fdbc->IsActive())
    {
        fdbc->SetXf(&xf2);
    }
    f2e0 = c->vel = W4Clamp(c->vel, f364, f368);
    c->f23c = 0.0f;
    c->f240 = 6.2831855f;
    c->f238 = c->vel * -0.125f;
    W4P k; k.x = 0.0f; k.y = 0.0f; k.z = -1.0f;
    float s = k.z * f58 - k.x * f60;
    if (s > 0.0f)
    {
        c->f244 = (float)acos(f58 * k.x + f5c * k.y + f60 * k.z);
    }
    else
    {
        c->f244 = 6.2831855f - (float)acos(f58 * k.x + f5c * k.y + f60 * k.z);
    }
    c->f244 = 6.2831855f - c->f244;
    tw.Set((float)fabs(spd));
    return Base(c, dt);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: Sign() is a thiscall member; the tween update wrote fabs(spd) back into field 0x2dc; the W4V ctor used a literal instead of the global b22a80
// improves: 0056E5C0
