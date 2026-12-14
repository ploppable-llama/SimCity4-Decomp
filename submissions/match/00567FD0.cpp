//@@block 00567FD0
extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
extern const float DAT_00b0a18c;
struct V3_7fd0 { float x, y, z; V3_7fd0() {} V3_7fd0(float a, float b, float c) : x(a), y(b), z(c) {} V3_7fd0 operator*(float s) const { return V3_7fd0(x*s, y*s, z*s); } };
__forceinline float Dot7fd0(const V3_7fd0& a, const V3_7fd0& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
struct W_7fd0 {
    char p0[0x30c]; V3_7fd0 dir;
    int F();
};
#pragma code_seg(".text$00567FD0")
int W_7fd0::F()
{
    V3_7fd0 v(dir.x, dir.y, dir.z);
    float inv = DAT_00b0a18c / (float)sqrt(Dot7fd0(v, v));
    v.x *= inv; v.y *= inv; v.z *= inv;
    float dX = Dot7fd0(v, V3_7fd0(1.0f, 0.0f, 0.0f));
    float dZ = Dot7fd0(v, V3_7fd0(0.0f, 0.0f, 1.0f));
    float aX = (float)acos(Dot7fd0(v, V3_7fd0(1.0f, 0.0f, 0.0f))) * 57.29578f;
    float aNX = (float)acos(Dot7fd0(v, V3_7fd0(-1.0f, 0.0f, 0.0f))) * 57.29578f;
    if (dX == 0.0f)
    {
        if (dZ > 0.0f)
        {
            return 5;
        }
        return 1;
    }
    if (dX > 0.0f)
    {
        if (dZ == 0.0f)
        {
            return 3;
        }
        if (dZ > 0.0f)
        {
            if (aX < 22.5f)
            {
                return 3;
            }
            if (aX < 67.5f)
            {
                return 4;
            }
            return 5;
        }
        if (aX < 22.5f)
        {
            return 3;
        }
        if (aX < 67.5f)
        {
            return 2;
        }
        return 1;
    }
    if (dZ == 0.0f)
    {
        return 7;
    }
    if (dZ > 0.0f)
    {
        if (aNX < 22.5f)
        {
            return 7;
        }
        if (aNX < 67.5f)
        {
            return 6;
        }
        return 5;
    }
    if (aNX < 22.5f)
    {
        return 7;
    }
    if (aNX < 67.5f)
    {
        return 0;
    }
    return 1;
}
#pragma code_seg()


// submitted: noratheexplora
