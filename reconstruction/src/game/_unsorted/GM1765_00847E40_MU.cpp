struct G189S_00847E40_00847E40 { int base; int pitch; };
struct Span_00847E40 { unsigned v, e; };
#pragma code_seg(".text$00847E40")
void __stdcall RenderAlpha_00847E40(unsigned *sp, int rows, G189S_00847E40_00847E40 *s, unsigned col, unsigned a)
{
    unsigned al = ((a >> 0x1b) + 1) >> 1;
    unsigned crb = col & 0xf0f;
    unsigned cg = col & 0xf0;
    do
    {
        unsigned v = sp[0];
        unsigned e = sp[1];
        sp += 2;
        int n = v - e;
        unsigned short *d = (unsigned short *)(s->base + (v >> 16) * s->pitch + ((v & 0xffff) - n) * 2);
        while (0 != n)
        {
            unsigned p = d[n];
            unsigned rb = p & 0xf0f;
            unsigned g = p & 0xf0;
            d[n] = (unsigned short)(((((cg - g) * al + (g + 8) * 0x10) >> 4) | 0xff0f) & ((((crb - rb) * al + 0x808 + rb * 0x10) >> 4) | 0xf0f0));
            ++n;
        }
        rows--;
    }
    while (rows != 0);
}
#pragma code_seg()
