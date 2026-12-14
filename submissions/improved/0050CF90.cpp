//@@block 0050CF90
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos, atan2)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern const float B2One;
struct B2V {
    float x, y, z;
    __forceinline B2V() {}
    __forceinline B2V(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline B2V(const B2V& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline B2V& operator=(const B2V& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline B2V operator*(float s) const { return B2V(x * s, y * s, z * s); }
    __forceinline B2V operator+(const B2V& o) const { return B2V(x + o.x, y + o.y, z + o.z); }
    __forceinline B2V& operator+=(const B2V& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline void Normalize() { float inv = B2One / (float)sqrt(z * z + y * y + x * x); x *= inv; y *= inv; z *= inv; }
};
struct B2Params { char p0[0x50]; float f50, f54, f58, f5c; char p60[8]; float f68, f6c, f70, f74; int f78; };
struct B2Walk { char p0[0x1c]; int f1c; int f20; B2Params *params; B2V dir; float f34; float f38; char b3c; };
extern void *B2StrVt[];
char B2Free(void *p);
struct B2Str {
    void *vt; char *p; int a, b;
    B2Str(const char *s);
    __forceinline ~B2Str() { vt = B2StrVt; if (p) B2Free(p); } int ref; };
struct B2Rand { double Range(double lo, double hi); };
extern B2Rand B2RandG;
struct B2Tween { char d[0x10]; float GetCurrent(); };
struct B2Terr { V16 V1 V1 virtual float vf48(float x, float z); V16 V4 V4 V1 virtual void vfb0(B2V *a, B2V *b, int f); };
struct B2App { V16 V16 V4 V4 virtual B2Terr *GetTerr(); };
extern B2App *B2AppG;
extern B2Params B2DefParams;
extern const char *B2StrG;
extern const float B2One;
struct B2Auto {
    V16
    virtual void vf40(B2V *p, B2V *d);
    V1 V1
    virtual void vf4c(int a);
    V1
    virtual void vf54(B2Str *s);
    V4 V4 V1
    virtual bool vf7c(int f);
    V1 V1
    virtual float vf88();
    V1
    virtual void vf90(int a, int b);
    V16 V1 V1 V1
    virtual B2Walk *vfe0();
    V16 V4 V4 V1 V1 V1
    virtual void vf150(B2Params *p);
    V16 V4
    virtual void vf1a4();
    V16 V1 V1 V1
    virtual float vf1f4();
    char p4[0x3c];
    B2V pos;
    char p4c[0xc];
    B2V vel;
    char p64[0x40];
    B2V fa4;
    char pb0[0xf0];
    B2Tween tw;
    bool DoRandomWalkTick(float dt);
};
#pragma code_seg(".text$0050CF90")
bool B2Auto::DoRandomWalkTick(float dt)
{
    B2Walk *w = vfe0();
    B2Params *p = w->params;
    if (!p)
    {
        p = &B2DefParams;
    }
    float step = dt * 0.001f;
    if (w->f38 < 0.0f)
    {
        if ((w->f38 += step) >= 0.0f)
        {
            w->f38 = (float)B2RandG.Range(p->f68, p->f6c);
            vf150(p);
            w->b3c = 0;
            vf4c(w->f1c);
            return true;
        }
        if (!w->b3c && vf88() < 0.01f)
        {
            w->b3c = 1;
            B2Str s(B2StrG);
            vf54(&s);
        }
        return true;
    }
    if (!(fabs(p->f68 - 1e-05f) < 0.0001f) && (w->f38 -= step) <= 0.0f)
    {
        w->f38 = (float)-B2RandG.Range(p->f70, p->f74);
        vf90(0, p->f78);
        return true;
    }
    w->f34 -= step;
    while (w->f34 <= 0.0f)
    {
        float *ps_f34 = &w->f34;
        *ps_f34 = (float)(B2RandG.Range(p->f50, p->f54) + w->f34);
        float dx = w->dir.x;
        float dz = w->dir.z;
        float r = (float)B2RandG.Range(-p->f58 - 1e-05, p->f58 + 1e-05);
        float a = (float)(atan2(dz, dx) + r * 6.2831855f);
        float a2;
        if (r < 0.0f)
        {
            a2 = a - p->f5c * 6.2831855f;
        }
        else
        {
            a2 = a + p->f5c * 6.2831855f;
        }
        w->dir.x = (float)cos(a2);
        w->dir.y = 0.0f;
        w->dir.z = (float)sin(a2);
    }
    B2V d = w->dir;
    if (!vf7c(0x4000))
        d += fa4;
    float k = dt * 0.002f;
    B2V np = pos;
    d = d * k + vel;
    d.Normalize();
    float sp = tw.GetCurrent();
    B2V m = d * sp;
    float f = vf1f4();
    np += m * f * dt;
    B2Terr *t = B2AppG->GetTerr();
    if (!vf7c(0x20000))
    {
        t->vfb0(&pos, &np, 0xc49);
    }
    else
    {
        if (!vf7c(0x40000))
        {
            np.y = t->vf48(np.x, np.z);
        }
    }
    vf40(&np, &d);
    if (!vf7c(0x4000))
    {
        vf1a4();
    }
    return true;
}
#pragma code_seg()


// submitted: noratheexplora
// fixes-bug: read v.z before writing it
// improves: 0050CF90
