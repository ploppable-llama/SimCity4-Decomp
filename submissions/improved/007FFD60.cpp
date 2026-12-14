extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3c {
    float x, y, z;
    V3c() {}
    V3c(float a, float b, float c) : x(a), y(b), z(c) {}
    V3c &operator=(const V3c &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3c operator-(const V3c &o) const { return V3c(x - o.x, y - o.y, z - o.z); }
    float Len() const { return (float)sqrt(z * z + y * y + x * x); }
    V3c operator*(float r) const { return V3c(x * r, y * r, z * r); }
    void Normalize() { *this = *this * (1.0f / Len()); }
    V3c Normalized() const { float r = 1.0f / Len(); return V3c(x * r, y * r, z * r); }
};
__forceinline V3c Cross(const V3c &a, const V3c &b)
{
    return V3c(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct M3c { V3c r[3]; };
struct Cam_D {
    char pad[0x28]; unsigned char f28; unsigned char f29; char pad2[2]; M3c m; V3c eye;
    char pad3[0x104]; V3c tgt; unsigned int f16c; V3c up;
    void LookAt(const V3c &t, const V3c &u);
};
#pragma code_seg(".text$007FFD60")
void Cam_D::LookAt(const V3c &t, const V3c &u)
{
    V3c f = eye - t;
    f.Normalize();
    V3c s = Cross(u, f);
    s.Normalize();
    V3c v = Cross(f, s);
    m.r[0].x = s.x; m.r[1].x = s.y; m.r[2].x = s.z;
    m.r[0].y = v.x; m.r[1].y = v.y; m.r[2].y = v.z;
    m.r[0].z = f.x; m.r[1].z = f.y; m.r[2].z = f.z;
    f29 |= 4;
    f28 += 2;
    tgt = t;
    up = u;
    f16c = f28;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007FFD60
