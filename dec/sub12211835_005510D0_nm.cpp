//@@block 005510D0
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern const float DAT_00b0a07c;
struct F6V {
    float x, y, z;
    __forceinline F6V() {}
    __forceinline F6V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline F6V operator*(float s) const { return F6V(x * s, y * s, z * s); }
    __forceinline F6V operator+(const F6V &o) const { return F6V(x + o.x, y + o.y, z + o.z); }
    __forceinline F6V operator-(const F6V &o) const { return F6V(x - o.x, y - o.y, z - o.z); } };
struct F6Part { char p0[0x4c]; float f4c; };
struct F6X { char p0[0x24]; F6Part *p; };
struct F6Pts { F6V *b; F6V *e; };
float F6_7f82f0(float x, float z);
struct F6Obj {
    V16 V16 V16 V4 V4
    virtual F6X *Get();                  // 56
    char p4[0xb4 - 4];
    int fb4, fb8;
    char pbc[0x1f8 - 0xbc];
    F6Pts *pts;                          // 1f8
    char p1fc[4];
    float amt;                           // 200
    void Apply(F6V *out);
};
#pragma code_seg(".text$005510D0")
void F6Obj::Apply(F6V *out)
{
    float a = amt;
    if (fb4 != fb8)
    {
        F6X *x = Get();
        if (x && x->p)
        {
            a += x->p->f4c;
        }
    }
    if (!(0.0001f > fabs(a)))
    {
        F6V *first = pts->b;
        F6V *last = pts->e - 1;
        float sign = -1.0f;
        float h = DAT_00b0a07c / sqrt(2.0f);
        F6V diag = F6V(1.0f, 0.0f, 1.0f) * h;
        F6V d = *last - *first;
        float inv = DAT_00b0a07c / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        F6V n = d * inv;
        if (n.x * diag.x + n.y * diag.y + n.z * diag.z < 0.0f)
        {
            sign = 1.0f;
        }
        float ang = F6_7f82f0(n.x, n.z);
        float c = (float)cos(ang);
        F6V X(1.0f, 0.0f, 0.0f);
        float s = (float)sin(ang);
        F6V Z(0.0f, 0.0f, 1.0f);
        F6V right = X * c - Z * s;
        F6V r = right * sign + (X * s + Z * c) * 0.0f;
        F6V add = r * a;
        out->x = add.x + out->x;
        out->y = add.y + out->y;
        out->z = add.z + out->z;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft adds the part offset into the member at +0x200 (fstp [esi+0x200]); the original only adds it to a local copy
// improves: 005510D0
