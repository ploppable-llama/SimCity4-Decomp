#include <math.h>
#pragma intrinsic(sin, cos, sqrt, acos, fabs)
#define MROW(x) (x)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float DAT_00b0a18c_0056AF90;
extern float DAT_00b22a80_0056AF90;
struct Vec3_0056AF90 {
    float x, y, z;
    Vec3_0056AF90() {}
    __forceinline Vec3_0056AF90(const Vec3_0056AF90 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3_0056AF90(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3_0056AF90 &operator=(const Vec3_0056AF90 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline Vec3_0056AF90 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline float LengthSq() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return (float)sqrt(LengthSq()); }
    __forceinline void Normalize() {
        float inv = DAT_00b0a18c_0056AF90 / (float)sqrt(LengthSq());
        x *= inv; y *= inv; z *= inv;
    }
};
typedef Vec3_0056AF90 Vec3;
__forceinline float Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline Vec3 operator*(const Vec3 &v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3 Cross(const Vec3 &a, const Vec3 &b)
{
    return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline Vec3 Normalized(const Vec3 &v) { return v * (DAT_00b0a18c_0056AF90 / v.Length()); }
__forceinline void NormalizeD(Vec3 &v) { v *= DAT_00b0a18c_0056AF90 / (float)sqrt(Dot(v, v)); }
struct Mx3_0056AF90 {
    float m[9];
    __forceinline void SetAxisAngle(const Vec3 &axis, float angle) {
        float half = angle * -0.5f;
        Vec3 q = Normalized(axis);
        float s = (float)sin(half);
        q *= s;
        float w = (float)cos(half);
        float yy = q.y * q.y * 2.0f;
        float xx = q.x * q.x * 2.0f;
        float zz = q.z * q.z * 2.0f;
        m[8] = 1.0f - xx - yy;
        m[4] = 1.0f - xx - zz;
        m[0] = 1.0f - yy - zz;
        float xz = q.z * q.x * 2.0f;
        float xy = q.y * q.x * 2.0f;
        float xw = q.x * w * 2.0f;
        float yz = q.z * q.y * 2.0f;
        float yw = q.y * w * 2.0f;
        float zw = q.z * w * 2.0f;
        m[1] = xy + zw;
        m[2] = xz - yw;
        m[3] = xy - zw;
        m[5] = yz + xw;
        m[6] = yw + xz;
        m[7] = yz - xw;
    }
    __forceinline void SetColumns(const Vec3 &a, const Vec3 &b, const Vec3 &c) {
        m[0] = a.x; m[3] = a.y; m[6] = a.z;
        m[1] = b.x; m[4] = b.y; m[7] = b.z;
        m[2] = c.x; m[5] = c.y; m[8] = c.z;
    }
};
typedef Mx3_0056AF90 Mx3;
__forceinline Vec3 operator*(const Mx3 &a, const Vec3 &v)
{
    return Vec3(a.m[0] * v.x + MROW(a.m[1] * v.y + a.m[2] * v.z),
                a.m[3] * v.x + MROW(a.m[4] * v.y + a.m[5] * v.z),
                a.m[6] * v.x + MROW(a.m[7] * v.y + a.m[8] * v.z));
}
struct Xform_0056AF90 {
    unsigned char ver, flags;
    Mx3 rot;
    Vec3 pos;
    float scale;
    __forceinline Xform_0056AF90() {
        rot.m[0] = 1.0f; rot.m[3] = 0.0f; rot.m[6] = 0.0f;
        rot.m[1] = 0.0f; rot.m[4] = 1.0f; rot.m[7] = 0.0f;
        rot.m[2] = 0.0f; rot.m[5] = 0.0f; rot.m[8] = 1.0f;
        scale = 1.0f;
        pos.x = 0.0f; pos.y = 0.0f; pos.z = 0.0f;
        flags = 0; ver = 0;
    }
    __forceinline void Touch(unsigned char bit) { flags |= bit; ver++; }
    __forceinline void SetPosition(const Vec3 &p) { pos = p; Touch(1); }
    __forceinline void SetAxes(const Vec3 &a, const Vec3 &b, const Vec3 &c) { rot.SetColumns(a, b, c); Touch(4); }
    __forceinline void SetDirection(const Vec3 &d, const Vec3 &up) {
        Vec3 f = d;
        NormalizeD(f);
        Vec3 right = Normalized(Cross(up, f));
        Vec3 u = Cross(f, right);
        SetAxes(right, u, f);
    }
};
typedef Xform_0056AF90 Xform;
struct cTerrain_0056AF90 {
    V16 V1 V1
    virtual float GetAltitude(int cx, int cz);
    V4 V4
    virtual void GetNormal(float x, float z, Vec3 *out);
};
struct cGrid_0056AF90 {
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual void WorldToCell(float x, float z, int *cx, int *cz);
    V1 V1
    virtual char IsInside(float x, float z);
};
extern cTerrain_0056AF90 *DAT_00b43cf4_0056AF90;
extern cGrid_0056AF90 *DAT_00b43cec_0056AF90;
struct cProj_0056AF90 {
    V4 V4 V4
    virtual void GetTransform(Xform *out);
    V16 V16 V16 V4 V4 V4 V1 V1
    virtual void SetTransform(Xform *in);
    V16 V4 V4
    virtual void Moved(int a, int b);
    V1 V1 V1
    virtual void vfn_0x1a0();
    V1 V1
    virtual void vfn_0x1ac();
    char pad_0x4[0x58 - 4]; Vec3 heading;
    char pad_0x64[0x2c0 - 0x64]; float age; float turn;
    char pad_0x2c8[0x2ca - 0x2c8]; char grounded;
    char pad_0x2cb[0x2dc - 0x2cb]; float scale;
    char pad_0x2e0[0x2e8 - 0x2e0]; Vec3 prev; Vec3 pos; Vec3 axis; Vec3 dir;
    char pad_0x318[0x354 - 0x318]; float speed;
    char pad_0x358[0x398 - 0x358]; float maxAge; float pad_0x39c; float scaleMul; float maxTurn; float maxAngle; float maxStep;
    void FUN_005682f0_0056AF90(Xform *out);
    char Update(float dt);
};
#pragma code_seg(".text$0056AF90")
char cProj_0056AF90::Update(float dt)
{
    if (age >= maxAge)
        return 0;
    if (grounded && maxAge * 0.5f > age) {
        Vec3 back(-dir.x, -dir.y, -dir.z);
        Vec3 n(DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90);
        DAT_00b43cf4_0056AF90->GetNormal(pos.x, pos.z, &n);
        back.Normalize();
        n.Normalize();
        if (acos(Dot(back, n)) > maxAngle) {
            scale = scaleMul * scale;
            Vec3 up;
            {
                Xform t;
                FUN_005682f0_0056AF90(&t);
                up = Vec3(DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90);
                DAT_00b43cf4_0056AF90->GetNormal(pos.x, pos.z, &up);
                up = t.rot * up;
            }
            Vec3 np = pos + dir * (dt * speed * scale);
            if (DAT_00b43cec_0056AF90->IsInside(np.x, np.z)) {
                int cx = -1, cz = -1;
                DAT_00b43cec_0056AF90->WorldToCell(np.x, np.z, &cx, &cz);
                float h = DAT_00b43cf4_0056AF90->GetAltitude(cx, cz);
                if (fabs(h - pos.y) < maxStep) {
                    Xform t2;
                    GetTransform(&t2);
                    np.y = h;
                    t2.SetPosition(np);
                    t2.SetDirection(dir, up);
                    SetTransform(&t2);
                    prev = pos;
                    pos = np;
                    heading = dir;
                    Moved(1, 1);
                    vfn_0x1a0();
                    vfn_0x1ac();
                    goto done;
                }
            }
        }
        grounded = 0;
    }
done:
    if (age < maxAge) {
        float frac = age / maxAge;
        float delta;
        if (grounded && maxAge * 0.5f > age)
            delta = frac * maxTurn - turn;
        else
            delta = maxTurn * 2.5f * frac - turn;
        turn = delta + turn;
        if (turn < maxTurn) {
            Xform t;
            GetTransform(&t);
            Vec3 w = dir;
            Vec3 up(DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90, DAT_00b22a80_0056AF90);
            DAT_00b43cf4_0056AF90->GetNormal(pos.x, pos.z, &up);
            Mx3 m;
            m.SetAxisAngle(axis, turn);
            up = m * up;
            up.Normalize();
            m.SetAxisAngle(Vec3(0.0f, 1.0f, 0.0f), delta);
            w = m * w;
            w.Normalize();
            t.SetPosition(pos);
            t.SetDirection(w, up);
            SetTransform(&t);
            dir = w;
            heading = dir;
            Moved(1, 1);
            vfn_0x1a0();
            vfn_0x1ac();
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-fable-5-2
// improves: 0056AF90
