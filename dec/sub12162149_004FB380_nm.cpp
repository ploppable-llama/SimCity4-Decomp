//@@block 004FB380
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct F6V { float x, y, z; __forceinline F6V() {} __forceinline F6V(const float &a, float b, float c) { x = a; y = b; z = c; } __forceinline F6V &operator=(const F6V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline F6V operator*(const F6V &a, float s) { return F6V(a.x * s, a.y * s, a.z * s); }
__forceinline F6V operator-(const F6V &a, const F6V &b) { return F6V(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline F6V operator+(const F6V &a, const F6V &b) { return F6V(a.x + b.x, a.y + b.y, a.z + b.z); }
struct F6Walk { char p0[0x5c]; float ang; };
struct F6Tween { char d[0x10]; float GetCurrent(); };
struct F6Auto {
    V16
    virtual void vf40(F6V *p, F6V *d);
    V16 V16 V4 V1 V1 V1
    virtual F6Walk *vfe0();
    char p4[0x3c];
    F6V pos;
    char p4c[0xc];
    F6V dir;
    char p64[0x30];
    W_prmw<float> f94;
    char p98[0x108];
    F6Tween tw;
    bool DoPlayerDriveTick(float);
    bool F4fb380(float dt);
};
struct F6V2 { float x, y, z; __forceinline F6V2() {} __forceinline F6V2(float a, float b, float c) { x = a; y = b; z = c; } };
__forceinline F6V Xform(const F6V &X, const F6V &Y, const F6V &Z, const F6V &d) { return F6V(d.z * Z.x + X.x * d.x + d.y * Y.x, Z.y * d.z + X.y * d.x + d.y * Y.y, Z.z * d.z + X.z * d.x + d.y * Y.z); }
__forceinline F6V Xform2(const F6V &X, const F6V &Y, const F6V &Z, const F6V &d) { F6V r; r.x = d.z * Z.x + X.x * d.x + d.y * Y.x; r.y = Z.y * d.z + X.y * d.x + d.y * Y.y; r.z = Z.z * d.z + X.z * d.x + d.y * Y.z; return r; }
#pragma code_seg(".text$004FB380")
bool F6Auto::F4fb380(float dt)
{
    F6V X;
    F6V d;
    F6V c_25;
    c_25 = pos;
    bool r = ((bool)(DoPlayerDriveTick(dt)));
    if (r)
    {
        F6Walk *w = vfe0();
        d = dir;
        float a = w->ang; float c = (float)cos(a);
        float s = (float)sin(a);
        F6V ex(1.0f, 0.0f, 0.0f), ey(0.0f, 1.0f, 0.0f), ez(0.0f, 0.0f, 1.0f);
        X = ex * c - ez * s;
        F6V Z;
        Z = ex * s + ez * c;
        d = Xform(X, ey, Z, d); dir = d;
        F6V np = pos + dir * (tw.GetCurrent() * dt);
        vf40(&np, &d);
    }
    float x = pos.x - c_25.x;
    float y = pos.y - c_25.y;
    float z = pos.z - c_25.z;
    f94 = (float)sqrt(z * z + y * y + x * x) / dt;
    return r;
}
#pragma code_seg()
// submitted: draft4-a; model claude-opus-5-5
// fixes-bug: draft computed the moved distance as c_25 - c_25 (always 0); original subtracts the saved position from the new pos at +0x40/+0x44/+0x48
// improves: 004FB380
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: draft builds the new position from the saved copy (c_25 + dir*k); original adds dir*k to the current pos members at +0x40/+0x44/+0x48 after DoPlayerDriveTick
// improves: 004FB380
