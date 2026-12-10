//@@block 007FD950
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b0e324;
struct V3_FD9 {
    float x, y, z;
    __forceinline V3_FD9() {}
    __forceinline V3_FD9(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_FD9(const V3_FD9& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline V3_FD9& operator=(const V3_FD9& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void Normalize() { float inv = DAT_00b0e324 / (float)sqrt(z * z + x * x + y * y); x = x * inv; y = inv * y; z = z * inv; }
};
__forceinline V3_FD9 CrossB_FD9(float d_x, float d_y, const float &d_z, const V3_FD9& u) { return V3_FD9(d_z * u.y - d_y * u.z, d_x * u.z - d_z * u.x, d_y * u.x - d_x * u.y); }
struct Xf_FD9 { unsigned char ver, flags; short pad; float m[9]; };
struct O_FD9 { char p0[0x34]; Xf_FD9 xf; int F(const V3_FD9* dir, const V3_FD9* up); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007FD950")
int O_FD9::F(const V3_FD9* dir, const V3_FD9* up)
{
    V3_FD9 d(*dir);
    d.Normalize();
    const V3_FD9 &u = *up;
    V3_FD9 s(d.z * u.y - d.y * u.z, d.x * u.z - d.z * u.x, d.y * u.x - d.x * u.y);
    float inv = DAT_00b0e324 / (float)sqrt(s.z * s.z + s.y * s.y + s.x * s.x);
    s.x = s.x * inv;
    s.y = s.y * inv;
    s.z = s.z * inv;
    V3_FD9 t(s.z * d.y - s.y * d.z, s.x * d.z - s.z * d.x, s.y * d.x - s.x * d.y);
    xf.m[0] = s.x;
    xf.m[3] = s.y;
    xf.m[6] = s.z;
    xf.m[1] = t.x;
    xf.m[4] = t.y;
    xf.m[7] = t.z;
    xf.m[2] = d.x;
    xf.m[5] = d.y;
    xf.m[8] = d.z;
    xf.flags |= 4;
    xf.ver++;
    return 2;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007FD950
