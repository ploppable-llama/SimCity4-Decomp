// 0050AF10: FP1 V3 member, dir = dir.Normalize() (Normalize returns *this; self-assign through user op=)
#include <math.h>
extern const float DAT_00b09978_0050AF10;
struct V3_50AF_0050AF10 {
    float x, y, z;
    V3_50AF_0050AF10() {}
    V3_50AF_0050AF10(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_50AF_0050AF10(const V3_50AF_0050AF10& o) : x(o.x), y(o.y), z(o.z) {}
    V3_50AF_0050AF10& operator=(const V3_50AF_0050AF10& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_50AF_0050AF10 operator*(float f) const { return V3_50AF_0050AF10(x * f, y * f, z * f); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    V3_50AF_0050AF10& Normalize() { float inv = DAT_00b09978_0050AF10 / Length(); x *= inv; y *= inv; z *= inv; return *this; }
};
struct G197VB_0050AF10_0050AF10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Rel_0050AF10(); };
struct G197M_0050AF10_0050AF10 : virtual G197VB_0050AF10_0050AF10 { virtual void b0_0050AF10(); };
struct G197A_0050AF10_0050AF10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void M40_0050AF10(int a, const V3_50AF_0050AF10 *p); };
struct cSC4Automaton_0050AF10 : G197A_0050AF10_0050AF10 {
    char pad_0x4[0x33 - 4]; unsigned char fl; char pad_0x34[0x58 - 0x34]; V3_50AF_0050AF10 dir;
    char pad_0x64[0x110 - 0x64]; G197M_0050AF10_0050AF10 **b; G197M_0050AF10_0050AF10 **e;
    void Pos_005094A0_0050AF10(G197VB_0050AF10_0050AF10 *m);
    void SetOrientation(const V3_50AF_0050AF10 *p);
};
#pragma code_seg(".text$0050AF10")
void cSC4Automaton_0050AF10::SetOrientation(const V3_50AF_0050AF10 *p)
{
    if ((fl & 1) && (fl & 2))
    {
        M40_0050AF10(0, p);
        return;
    }
    dir = *p;
    dir = dir.Normalize();
    for (G197M_0050AF10_0050AF10 **it = b; it != e; ++it)
    {
        Pos_005094A0_0050AF10(*it);
    }
}
#pragma code_seg()
