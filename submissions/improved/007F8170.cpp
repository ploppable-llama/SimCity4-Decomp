//@@block 007F8170
struct Xf_8170 { int p0; float m[3][3]; float t[3]; float s; };
struct Box_8170 { float mn[3]; float mx[3]; };
__forceinline void Acc_8170(float& lo, float& hi, float a, float b)
{
    if (a < b) { lo += a; hi += b; }
    else { lo += b; hi += a; }
}
#pragma code_seg(".text$007F8170")
void TransformBoundingBox_8170(const Xf_8170& x, Box_8170& b)
{
    float* p = b.mn;
    float s = x.s;
    float t0 = s * b.mn[0];
    float t1 = s * b.mn[1];
    float t2 = s * b.mn[2];
    float t3 = b.mx[0] * s;
    float t4 = s * b.mx[1];
    float t5 = s * b.mx[2];
    const float* r = &x.m[0][0];
    const float* tt = x.t;
    int n = 3;
    do
    {
        p[0] = *tt;
        p[3] = *tt;
        float m, lo, hi;
        m = r[0];
        lo = t0 * m;
        hi = m * t3;
        Acc_8170(p[0], p[3], lo, hi);
        m = r[1];
        lo = t1 * m;
        hi = m * t4;
        Acc_8170(p[0], p[3], lo, hi);
        m = r[2];
        lo = t2 * m;
        hi = m * t5;
        Acc_8170(p[0], p[3], lo, hi);
        r += 3;
        p++;
        tt++;
    }
    while (--n != 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 007F8170
