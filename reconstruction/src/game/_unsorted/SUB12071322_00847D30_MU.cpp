#pragma code_seg(".text$00847D30")
void __stdcall RenderGradient_00847D30(unsigned *spans, int n, int *dst, int *m)
{
    int du = m[4] >> 4;
    int dv = m[5];
    int dw = m[6] << 4;
    do
    {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *p = (unsigned short *)(dst[1] * y + x * 2 + dst[0]);
        unsigned u = (m[8] * y + m[4] * x + m[0]) >> 4;
        unsigned v = m[9] * y + m[5] * x + m[1];
        unsigned w = ((m[6] * x + m[10] * y + m[2]) << 4) | 0xf0000000;
        int cnt = b - a;
        while (cnt)
        {
            *p++ = (unsigned short)(((v & 0xf00000) + (u & 0xf0000) + (w & 0xff000000)) >> 16);
            u += du;
            v += dv;
            w += dw;
            cnt--;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
