//@@block 007FF3D0
struct V3_FF3_007FF3D0 {
    float x, y, z;
    V3_FF3_007FF3D0() {}
    V3_FF3_007FF3D0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_FF3_007FF3D0 &operator=(const V3_FF3_007FF3D0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline void Swap_FF3_007FF3D0(float &a, float &b) { float t = a; a = b; b = t; }
struct Body_FF3_007FF3D0 { float m[9]; V3_FF3_007FF3D0 t; float s;
    Body_FF3_007FF3D0 &operator=(const Body_FF3_007FF3D0 &o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        t = o.t; s = o.s; return *this; } };
__forceinline float Dot_FF3_007FF3D0(float x, float y, float z, const float* r) { return r[2] * z + r[1] * y + x * r[0]; }
struct Xf_FF3_007FF3D0 {
    unsigned char ver, flags; short pad;
    Body_FF3_007FF3D0 d;
    void Set(const Xf_FF3_007FF3D0 &o) { ver++; d = o.d; flags = o.flags; }
    __forceinline void Invert()
    {
        d.t = V3_FF3_007FF3D0(-d.t.x, -d.t.y, -d.t.z);
        if (flags & 4)
        {
            Swap_FF3_007FF3D0(d.m[1], d.m[3]);
            Swap_FF3_007FF3D0(d.m[2], d.m[6]);
            Swap_FF3_007FF3D0(d.m[5], d.m[7]);
d.t = V3_FF3_007FF3D0(Dot_FF3_007FF3D0(d.t.x, d.t.y, d.t.z, &d.m[0]), Dot_FF3_007FF3D0(d.t.x, d.t.y, d.t.z, &d.m[3]), Dot_FF3_007FF3D0(d.t.x, d.t.y, d.t.z, &d.m[6]));
        }
        if (flags & 2)
        {
            float inv = 1.0f / d.s;
            d.s = inv;
            d.t.x = inv * d.t.x;
            d.t.y = inv * d.t.y;
            d.t.z = inv * d.t.z;
        }
        ver++;
    }
};
struct C_FF3_007FF3D0 { char p0[0x28]; Xf_FF3_007FF3D0 a; Xf_FF3_007FF3D0 b; int f98; void F(); Xf_FF3_007FF3D0& ViewXform(); };
#pragma code_seg(".text$007FF3D0")
void C_FF3_007FF3D0::F()
{
    b.ver++;
    b.d = a.d;
    b.flags = a.flags;
    b.Invert();
    f98 = a.ver;
}
#pragma code_seg()
#pragma code_seg(".text$007FFED0")
Xf_FF3_007FF3D0& C_FF3_007FF3D0::ViewXform() {
    if (f98 != a.ver) F();
    return b;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// merge-into: src/game/cS3DCamera/SUB12141141_007FF3D0_MU.cpp
// merge-vas: 007FFED0
