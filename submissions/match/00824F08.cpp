// flags: icl /Od
extern double g_bbd020, g_bbd028, g_bbd030, g_bbd038, g_bbd040;
#pragma code_seg(".text$00824F08")
void FUN_00824f08(int *in, int *out)
{
    int a, b, c, d, e, f, g, h, k;
    if (!(in[1] | in[2] | in[3] | in[4] | in[5] | in[6] | in[7])) {
        out[0] = in[0];
        out[8] = in[0];
        out[16] = in[0];
        out[24] = in[0];
        out[32] = in[0];
        out[40] = in[0];
        out[48] = in[0];
        out[56] = in[0];
    } else {
        a = in[5] - in[3];
        b = in[1] + in[7];
        c = in[1] - in[7];
        d = in[5] + in[3];
        e = b - d;
        d = d + b;
        b = (int)((a + c) * g_bbd040 * g_bbd038);
        a = (int)(a * g_bbd030 * g_bbd038) + b;
        e = (int)(e * g_bbd028 * g_bbd038);
        c = (int)(c * g_bbd020 * g_bbd038) - b;
        d = d + c;
        c = c + e;
        e = e + a;
        f = in[0] + in[4];
        g = in[0] - in[4];
        h = (int)((in[2] - in[6]) * g_bbd028 * g_bbd038);
        k = in[2] + in[6] + h;
        b = f - k;
        f = f + k;
        k = g - h;
        g = g + h;
        out[0] = f + d;
        out[8] = g + c;
        out[16] = k + e;
        out[24] = b + a;
        out[32] = b - a;
        out[40] = k - e;
        out[48] = g - c;
        out[56] = f - d;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
