//@@block 00501080
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(fabs, sqrt)
struct A1Str {
    virtual void v0();
    char* p; int n; int c; int rc;
    A1Str(const char* s);
    __forceinline ~A1Str() { if (p) operator delete(p); }
};
struct A1Obj { V4 V1 virtual void Update(); V4 V1 V1 virtual bool Fire(const A1Str& s, char a, char b); };
struct A1Tween { float cur, target, t, d; float GetCurrent();
    __forceinline void SetTarget(float v) { if (target != v) { cur = GetCurrent(); target = v; t = 0.0f; d = 0.0f; } } };
struct A1Cmd {
    char p0[0x2c]; float f2c;
    char p30[0x5c - 0x30]; float f5c;
    char p60[0x7c - 0x60]; float f7c, f80, f84, f88; int p8c; float f90, f94, f98;
    char p9c[0x178 - 0x9c]; int i178;
    char p17c[0x1e0 - 0x17c]; int i1e0;
    char p1e4[0x1ff - 0x1e4]; char b1ff;
    char p200[0x234 - 0x200]; float f234, f238;
};
template<class T> __forceinline const T& A1Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& A1Min(const T& a, const T& b) { return b < a ? b : a; }
__forceinline float A1Clamp(float v, float lo, const float &hi) { return v < lo ? lo : (v > hi ? hi : v); }
__forceinline float A1Len(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct A1Veh {
    char p0[0x18c]; A1Obj o18c;
    char p190[0x1a0 - 0x190]; A1Tween tw;
    char p1b0[0x1ec - 0x1b0]; int i1ec; float f1f0, f1f4, f1f8, f1fc, f200, f204;
    char p208[0x234 - 0x208]; float vx, vy, vz;
    char p240[0x278 - 0x240]; float f278;
    char p27c[0x300 - 0x27c]; float f300, f304, f308, f30c, f310, f314, f318, f31c, f320, f324, f328, f32c;
    bool Translate(A1Cmd* c, float dt);
    bool Drive(A1Cmd* c, float dt);
};
#pragma code_seg(".text$00501080")
bool A1Veh::Drive(A1Cmd* c, float dt)
{
    float t = dt * 0.001f;
    float z1 = 0.0f;
    float k1 = A1Max(z1, 1.0f - t);
    float z2 = 0.0f;
    float k2 = A1Max(z2, 1.0f - (t + t));
    float z3 = 0.0f;
    float k3 = A1Max(z3, 1.0f - t * 0.2f);
    Translate(c, dt);
    if (c->f98 >= 0.0f)
    {
        o18c.Update();
        bool ok = c->b1ff && o18c.Fire("jetbomb", 0, 0);
        if (ok)
        {
            c->i1e0 = 0;
            c->b1ff = 0;
            c->i178++;
        }
    }
    if (c->f7c >= 0.0f)
    {
        f1fc = t * f300 + f1fc;
    }
    else
    {
        if (c->f80 >= 0.0f)
        {
            f1fc = f1fc - t * f300;
        }
        else
        {
            if (i1ec <= 1)
            {
                f1fc = k1 * f1fc;
            }
        }
    }
    if (c->f84 >= 0.0f)
    {
        f1f4 = f1f4 - (f1f4 > 0.0f ? f308 * 3.0f : f308) * t;
        f1f8 = f1f8 - (f1f8 > 0.0f ? f328 * 3.0f : f328) * t;
    }
    else
    {
        if (c->f88 >= 0.0f)
        {
            f1f4 = (f1f4 < 0.0f ? f308 * 3.0f : f308) * t + f1f4;
            f1f8 = (f1f8 < 0.0f ? f328 * 3.0f : f328) * t + f1f8;
        }
        else
        {
            f1f4 = k2 * f1f4;
            if ((float)fabs(f1f4) < 0.01f)
            {
                f1f4 = 0.0f;
            }
            f1f8 = k2 * f1f8;
            if ((float)fabs(f1f8) < 0.01f)
            {
                f1f8 = 0.0f;
            }
        }
    }
    if (i1ec < 2)
    {
        f1f4 = 0.0f;
    }
    if (c->f90 >= 0.0f)
    {
        f1f0 = t * f30c + f1f0;
        f200 = t * f314 + f200;
        f204 = k2 * f204;
    }
    else
    {
        if (c->f94 >= 0.0f)
        {
            if (!(c->f80 >= 0.0f))
            {
                f1f0 = f1f0 - t * f310;
            }
            else
            {
                if (f1f0 < f320)
                {
                    f1f0 = t * f310 + f1f0;
                }
                else
                {
                    f1f0 = f320;
                }
                f200 = t * f318 + f200;
                if (f1fc > f31c)
                {
                    f1fc = f1fc - t * f300;
                }
            }
            f204 = k2 * f204;
        }
        else
        {
            f200 = k3 * f200;
            if ((float)fabs(f200) < 0.01f)
            {
                f200 = 0.0f;
            }
            f1f0 = k1 * f1f0;
            if ((float)fabs(f1f0) < 0.01f)
            {
                f1f0 = 0.0f;
                if (vy < -1.0f)
                {
                    f204 = t * f32c + f204;
                }
                else
                {
                    if (vy > 1.0f)
                    {
                        f204 = f204 - t * f32c;
                    }
                }
            }
        }
    }
    f1f0 = A1Clamp(f1f0, -1.0f, 1.0f);
    f1f4 = A1Clamp(f1f4, -1.0f, 1.0f);
    f1f8 = A1Clamp(f1f8, -1.0f, 1.0f);
    float lo = i1ec >= 2 ? f304 : -1.0f;
    f1fc = A1Clamp(f1fc, lo, 1.0f);
    f200 = A1Clamp(f200, 0.0f, 1.0f);
    float hi = f324;
    f204 = A1Clamp(f204, -f324, hi);
    float len = A1Len(vx, vy, vz);
    tw.SetTarget(len * 0.001f);
    c->f5c = f1f4 * 100.0f;
    float r;
    if (f1fc >= 0.0f)
    {
        r = f1fc;
    }
    else
    {
        len = len * 0.04f;
        r = A1Min((-f1fc), len);
    }
    c->f2c = r;
    c->f238 = f278 * f1f4;
    c->f234 = f278;
    return true;
}

// submitted: wave19-b; model claude-opus-5-5
// fixes-bug: best draft computed k1*f1f0 into a dead local instead of storing f1f0 (original stores f1f0 and zeroes it), dropped tween t/d resets
// improves: 00501080
// submitted: noratheexplora
// improves: 00501080
