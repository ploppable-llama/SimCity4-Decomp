#include <math.h>
#include <list>
#include <algorithm>
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b21af0_004F8920;
extern float DAT_00b098c4_004F8920;
struct Vec3_004F8920 {
    float x, y, z;
    Vec3_004F8920() {}
    Vec3_004F8920(const Vec3_004F8920 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_004F8920(float a, float b, float c) : x(a), y(b), z(c) {}
    float LengthSq() const { return x * x + y * y + z * z; }
    void Normalize() {
        float inv = DAT_00b098c4_004F8920 / (float)sqrt(LengthSq());
        x *= inv; y *= inv; z *= inv;
    }
    Vec3_004F8920 &operator=(const Vec3_004F8920 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_004F8920 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_004F8920 &operator/=(float d) { float inv = DAT_00b098c4_004F8920 / d; x *= inv; y *= inv; z *= inv; return *this; }
    Vec3_004F8920 &operator+=(const Vec3_004F8920 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
inline Vec3_004F8920 operator*(const Vec3_004F8920 &v, float s) { return Vec3_004F8920(v.x * s, v.y * s, v.z * s); }
inline Vec3_004F8920 operator-(const Vec3_004F8920 &a, const Vec3_004F8920 &b) { return Vec3_004F8920(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Dot_004F8920(const Vec3_004F8920 &a, const Vec3_004F8920 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline void Normalize(Vec3_004F8920 &v)
{
    float inv = DAT_00b098c4_004F8920 / (float)sqrt(Dot_004F8920(v, v));
    v.x = inv * v.x; v.y = inv * v.y; v.z = inv * v.z;
}
inline Vec3_004F8920 Normalized_004F8920(const Vec3_004F8920 &v) { return v * (DAT_00b098c4_004F8920 / (float)sqrt(v.LengthSq())); }
inline Vec3_004F8920 Unit_004F8920(const Vec3_004F8920 &v)
{
    float inv = DAT_00b098c4_004F8920 / (float)sqrt(v.LengthSq());
    return Vec3_004F8920(v.x * inv, v.y * inv, v.z * inv);
}
struct cProps_004F8920 {
    virtual void vfn_0x0_004F8920(); virtual void vfn_0x4_004F8920(); virtual void vfn_0x8_004F8920(); virtual void vfn_0xc_004F8920();
    virtual int GetValue(int id);
};
struct cAttractor_004F8920 {
    char pad_0x0[0x10]; cProps_004F8920 *props; char pad_0x14[0xc]; Vec3_004F8920 pos; char pad_0x2c[8];
    float radius; char pad_0x38[0x14]; std::list<cAttractor_004F8920 *> others; char pad_0x50[4]; Vec3_004F8920 center;
    void Update(Vec3_004F8920 *dir, Vec3_004F8920 *pos);
};
#pragma code_seg(".text$004F8920")
void cAttractor_004F8920::Update(Vec3_004F8920 *dir, Vec3_004F8920 *from)
{
    Vec3_004F8920 sum(0.0f, 0.0f, 0.0f);
    Vec3_004F8920 nearest_004F8920(DAT_00b21af0_004F8920, DAT_00b21af0_004F8920, DAT_00b21af0_004F8920);
    float total = 0.0f;
    float best = 3.4028235e38f;
    Normalize(*dir);
    others.push_front(this);
    std::list<cAttractor_004F8920 *>::iterator end = others.end();
    for (std::list<cAttractor_004F8920 *>::iterator it = others.begin(); it != end; ++it) {
        cAttractor_004F8920 *o = *it;
        Vec3_004F8920 p = o->pos;
        Vec3_004F8920 d;
        d = p - *from;
        double len = sqrt(d.LengthSq());
        float dist = (float)len;
        if (dist < best) {
            best = dist;
            nearest_004F8920 = p;
        }
        float inv = DAT_00b098c4_004F8920 / len;
        float c = (float)fabs(Dot_004F8920(Vec3_004F8920(d.x * inv, d.y * inv, d.z * inv), *dir));
        float n = (float)o->props->GetValue(0x15) * 0.0009765625f;
        float w = n * (1.0f / (1.0f - c)) * c;
        total += w;
        sum += p * w;
    }
    others.pop_front();
    sum /= total;
    center = sum;
    Vec3_004F8920 a = center - *from;
    Vec3_004F8920 b = nearest_004F8920 - *from;
    a *= DAT_00b098c4_004F8920 / (float)sqrt(a.LengthSq());
    float ca = (float)fabs(Dot_004F8920(a, *dir));
    float cb = (float)fabs(Dot_004F8920(Unit_004F8920(b), *dir));
    if (ca - cb > 0.0f) {
        a.Normalize();
        const float &r = radius;
        float t = std::max(best, r) - r;
        center += a * t;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
