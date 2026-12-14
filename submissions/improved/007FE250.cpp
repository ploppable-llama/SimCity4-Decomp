//@@block 007FE250
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b0e324;
struct V3_FE2 {
    float x, y, z;
    V3_FE2() {}
    V3_FE2(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_FE2 operator-(const V3_FE2 &o) const { return V3_FE2(x - o.x, y - o.y, z - o.z); }
    V3_FE2 Cross(const V3_FE2 &o) const { return V3_FE2(z * o.y - y * o.z, x * o.z - z * o.x, y * o.x - x * o.y); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    V3_FE2 operator*(float k) const { return V3_FE2(x * k, y * k, z * k); }
    V3_FE2 Normalized() const { return *this * (DAT_00b0e324 / Length()); }
};
struct Cam_K {
    char pad[0x38]; unsigned char f38; unsigned char f39; char pad2[2];
    float m[3][3]; V3_FE2 eye;
    int LookAt(V3_FE2 *tgt, V3_FE2 *up);
    void Dirty(int n) { f39 |= 4; f38 += n; }
    void SetCol(int i, const V3_FE2 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
};
#pragma code_seg(".text$007FE250")
int Cam_K::LookAt(V3_FE2 *tgt, V3_FE2 *up)
{
    V3_FE2 f = (eye - *tgt).Normalized();
    V3_FE2 s = f.Cross(*up).Normalized();
    V3_FE2 u = s.Cross(f);
    SetCol(0, s); SetCol(1, u); SetCol(2, f);
    f39 |= 4;
    f38 += 2;
    return 2;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007FE250
