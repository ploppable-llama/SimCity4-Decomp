// flags: icl /Od
extern double g_bbd048, g_bbd050, g_bbd058, g_bbd060, g_bbd068;
#pragma code_seg(".text$00825228")
void FUN_00825228(int *in, int *out)
{
    int a, b, c, d, e, f, g, h, k;
    a = in[5] - in[3];
    b = in[1] + in[7];
    c = in[1] - in[7];
    d = in[5] + in[3];
    e = b - d;
    d = d + b;
    b = (int)((a + c) * g_bbd068 * g_bbd060);
    a = (int)(a * g_bbd058 * g_bbd060) + b;
    e = (int)(e * g_bbd050 * g_bbd060);
    c = (int)(c * g_bbd048 * g_bbd060) - b;
    d = d + c;
    c = c + e;
    e = e + a;
    f = in[0] + in[4];
    g = in[0] - in[4];
    h = (int)((in[2] - in[6]) * g_bbd050 * g_bbd060);
    k = in[2] + in[6] + h;
    b = f - k;
    f = f + k;
    k = g - h;
    g = g + h;
    out[0] = f + d;
    out[1] = g + c;
    out[2] = k + e;
    out[3] = b + a;
    out[4] = b - a;
    out[5] = k - e;
    out[6] = g - c;
    out[7] = f - d;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
