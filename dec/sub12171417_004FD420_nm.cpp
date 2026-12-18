#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b09904, DAT_00b09908, DAT_00b0990c, DAT_00b098f4;
struct Q420 { float x, y, z, w; };
struct S_004FD420 {
    char pad0[0x58]; float f58, f5c, f60;
    char pad1[0x248 - 0x64]; float ang;
    void base(int);
    void F(int a);
};
#pragma code_seg(".text$004FD420")
void S_004FD420::F(int a)
{
    float c1 = 0.0f;
    base(a);
    float qy, qw;
    float d = DAT_00b09908 * f5c + DAT_00b0990c * f60 + DAT_00b09904 * f58;
    if (d >= 0.9999f)
    {
        qy = 0.0f;
        qw = 1.0f;
    }
    else if (d <= -0.9999f)
    {
        float t0 = 0.0f;
        qy = DAT_00b09904;
        float t1 = -DAT_00b09908;
        qw = 0.0f;
        if (t1 * t1 + DAT_00b09904 * DAT_00b09904 < 1e-8f)
        {
            qy = 0.0f;
            t0 = -DAT_00b0990c;
            t1 = DAT_00b09904;
        }
        qy = qy * (DAT_00b098f4 / (float)sqrt(t1 * t1 + qy * qy + t0 * t0));
    }
    else
    {
        float c0 = DAT_00b09908 * f60 - DAT_00b0990c * f5c;
        c1 = DAT_00b0990c * f58 - DAT_00b09904 * f60;
        float c2 = DAT_00b09904 * f5c - DAT_00b09908 * f58;
        float inv = DAT_00b098f4 / (float)sqrt(c2 * c2 + c1 * c1 + c0 * c0);
        qy = c1 * inv * (float)sqrt((1.0f - d) * 0.5f);
        qw = (float)sqrt((d + 1.0f) * 0.5f);
    }
    float s = (float)sqrt(1.0f - qw * qw);
    double an = acos(qw);
    an = an + an;
    float c = (fabs(s) < 0.0001f) ? 1.0f : 1.0f / s;
    if (c * qy > 0.0f)
        an = -an;
    ang = (float)an;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004FD420
