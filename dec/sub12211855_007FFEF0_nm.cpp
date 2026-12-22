#include <string.h>
//@@block 007FF580
__forceinline void InvP_F580(float (*m)[4], float (*n)[4])
{
    n[0][0] = 1.0f / m[0][0];
    n[1][1] = 1.0f / m[1][1];
    n[3][2] = 1.0f / m[2][3];
    n[0][3] = m[0][2] * n[0][0];
    n[1][3] = n[1][1] * m[1][2];
    n[2][3] = -1.0f;
    n[3][3] = 0.0f;
}
__forceinline void InvO_F580(float (*m)[4], float (*n)[4])
{
    n[0][0] = 1.0f / m[0][0];
    n[1][1] = 1.0f / m[1][1];
    n[2][2] = 1.0f / m[2][2];
    n[0][3] = -(m[0][3] * n[0][0]);
    n[1][3] = -(n[1][1] * m[1][3]);
    n[2][3] = -(n[2][2] * m[2][3]);
}
struct Cam_F580 {
    int p0[2]; float f8, fc, f10; char b14; char p15[3]; float f18, f1c, f20, f24;
    int p28[29];
    float m[4][4];
    int pdc[16];
    float n[4][4];
    float f15c;
    int p160[7];
    float f17c; int i180; float f184, f188, f18c, f190, f194, f198, f19c, f1a0, f1a4;
    void UpdateProjection(); float (*ProjectionMatrix())[4];
};
__forceinline void Ident_F580(float (*m)[4])
{
    m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
    m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
    m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
    m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
}
#pragma code_seg(".text$007FF580")
void Cam_F580::UpdateProjection()
{
    Ident_F580(m);
    Ident_F580(n);
    float a = 1.0f / (f190 - f18c);
    float b = 1.0f / (f194 - f198);
    float c = 1.0f / (f188 - f184);
    float d = 1.0f / f20;
    float e = d * f19c * -2.0f;
    float f = 1.0f / f24;
    float g = f * f1a0 * -2.0f;
    float h = -(f1a4 / f10);
    if (b14)
    {
        float p = d * f8;
        float q = f * fc;
        a = p * a;
        b = q * b;
        float t = d * f18;
        e = ((p - 1.0f) - (t + t)) + e;
        float u = f * f1c;
        g = ((q - 1.0f) - (u + u)) + g;
    }
    if (i180 == 2)
    {
        float nn = f184 + f184;
        m[0][0] = nn * a;
        m[1][1] = b * nn;
        m[2][3] = -(nn * f188 * c);
        m[0][2] = (f18c + f190) * a - e;
        m[1][2] = (f198 + f194) * b - g;
        m[2][2] = -((f184 + f188) * c) - h;
        m[3][2] = -1.0f;
        InvP_F580(m, n);
        m[3][3] = 0.0f;
    }
    else
    {
        m[0][0] = a + a;
        m[1][1] = b + b;
        m[2][2] = c * -2.0f;
        m[0][3] = e - (f18c + f190) * a;
        m[1][3] = g - (f198 + f194) * b;
        m[2][3] = h - (f184 + f188) * c;
        InvO_F580(m, n);
    }
    f15c = f17c;
}
#pragma code_seg()
#pragma code_seg(".text$007FFEF0")
float (*Cam_F580::ProjectionMatrix())[4] {
    unsigned source, cached;
    memcpy(&source,&f15c,4);
    memcpy(&cached,&f17c,4);
    if (source != cached) UpdateProjection();
    return m;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 007FFEF0
