extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_581B20 {
    float x, y, z;
    V3_581B20() {}
    V3_581B20(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_581B20 operator-(const V3_581B20 &o) const { return V3_581B20(x - o.x, y - o.y, z - o.z); }
    V3_581B20 operator+(const V3_581B20 &o) const { return V3_581B20(x + o.x, y + o.y, z + o.z); }
    V3_581B20 operator*(float s) const { return V3_581B20(x * s, y * s, z * s); }
    float Dot(const V3_581B20 &o) const { return x * o.x + (y * o.y + z * o.z); }
    float Len2() const { return x * x + y * y + z * z; }
};
struct Q581 { char pad[0x14]; float r; };
// cSC4CameraEffect
struct B581 {
    char pad0[0x10];
    Q581 *q;
    V3_581B20 pos;
    char pad1[0x22 - 0x20];
    char flag;
    char F(int t, float *p, int u);
};
// cSC4CameraEffect::SetFloatParams(tParamType, const float*, int)
#pragma code_seg(".text$00581B20")
char B581::F(int t, float *p, int u)
{
    if (t != 0xe)
        return 0;
    Q581 *qq = q;
    if (qq->r > 0.0f)
    {
        const V3_581B20 &a = *(const V3_581B20 *)p;
        const V3_581B20 &n = *(const V3_581B20 *)(p + 3);
        V3_581B20 d = a - pos;
        float k = -d.Dot(n);
        V3_581B20 r = n * k + d;
        float len = (float)sqrt(r.Len2());
        if (len < qq->r)
            flag = 1;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
