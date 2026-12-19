#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern float DAT_00b098f4_004FE050;
struct Vec3_004FE050 {
    float x, y, z;
    Vec3_004FE050() {}
    Vec3_004FE050(const Vec3_004FE050 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_004FE050(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_004FE050 &operator=(const Vec3_004FE050 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_004FE050 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(LengthSq()); }
};
typedef Vec3_004FE050 Vec3;
inline float Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vec3 operator*(const Vec3 &v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 Cross(const Vec3 &a, const Vec3 &b)
{
    return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline Vec3 Normalized(const Vec3 &v) { return v * (DAT_00b098f4_004FE050 / v.Length()); }
inline void NormalizeD(Vec3 &v) { v *= DAT_00b098f4_004FE050 / (float)sqrt(Dot(v, v)); }
inline float Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
struct Mx3_004FE050 {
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
    void SetColumn(int i, const Vec3 &v) { m[i] = v.x; m[i + 3] = v.y; m[i + 6] = v.z; }
    void SetColumns(const Vec3 &a, const Vec3 &b, const Vec3 &c) { SetColumn(0, a); SetColumn(1, b); SetColumn(2, c); }
};
typedef Mx3_004FE050 Mx3;
inline Vec3 operator*(const Mx3 &a, const Vec3 &v)
{
    return Vec3(a.m[0] * v.x + (a.m[1] * v.y + a.m[2] * v.z),
                a.m[3] * v.x + (a.m[4] * v.y + a.m[5] * v.z),
                a.m[6] * v.x + (a.m[7] * v.y + a.m[8] * v.z));
}
struct Xform_004FE050 {
    unsigned char ver, flags;
    Mx3 rot;
    Vec3 pos;
    float scale;
    void Touch(unsigned char bit) { flags |= bit; ver++; }
    __forceinline void SetRotation(const Vec3 &axis, float angle) { rot.SetAxisAngle(axis, angle); Touch(4); }
    void SetAxes(const Vec3 &a, const Vec3 &b, const Vec3 &c) { rot.SetColumns(a, b, c); Touch(4); }
};
typedef Xform_004FE050 Xform;
struct Axes_004FE050 { Vec3 a, b; };
extern Vec3 DAT_00b098f8_004FE050;
extern Vec3 DAT_00b09904_004FE050;
extern Vec3 DAT_00b09910_004FE050;
extern Vec3 DAT_00b0991c_004FE050;
struct Phys_004FE050 {
    char pad_0x0[0x1ec]; int mode; char pad_0x1f0[0x50]; float yaw, roll, pitch; char pad_0x24c[8]; float minSpeed;
    char pad_0x258[4]; float yawRate, rollRate; char pad_0x264[0x10]; float yawGain, rollGain, pitchGain;
    void Update(const Vec3 *vel, Vec3 *dir, const Axes_004FE050 *in, Xform *xf, float dt);
};
#pragma code_seg(".text$004FE050")
void Phys_004FE050::Update(const Vec3 *vel, Vec3 *dir, const Axes_004FE050 *in, Xform *xf, float dt)
{
    if (mode > 1 || !((float)sqrt(Dot(*vel, *vel)) < minSpeed))
        yaw += Clamp((in->b.z + in->a.x) * yawGain - yaw, -(dt * yawRate), dt * yawRate);
    if (mode <= 1)
        roll = 0.0f;
    else
        roll += Clamp(rollGain * in->a.y - roll, -(dt * rollRate), dt * rollRate);
    float dp = pitchGain * in->a.z * dt;
    pitch += mode <= 1 ? dp * 2.0f : dp;
    Vec3 fwd = DAT_00b09904_004FE050;
    Vec3 up = DAT_00b098f8_004FE050;
    xf->SetRotation(DAT_00b09910_004FE050, -yaw);
    fwd = xf->rot * fwd;
    up = xf->rot * up;
    xf->SetRotation(DAT_00b0991c_004FE050, -pitch);
    fwd = xf->rot * fwd;
    up = xf->rot * up;
    xf->SetRotation(fwd, roll);
    up = xf->rot * up;
    Vec3 f = fwd;
    NormalizeD(f);
    Vec3 right = Cross(up, f);
    NormalizeD(right);
    up = Cross(f, right);
    xf->SetAxes(right, up, f);
    *dir = fwd;
}
#pragma code_seg()





// submitted: ploppable-llama; model claude-fable-5-2
// improves: 004FE050
