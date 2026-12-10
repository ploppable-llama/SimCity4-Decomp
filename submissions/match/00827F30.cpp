struct SA_827F30 { int w, h; unsigned short *bits; int pitch; int a, b, c, d; };
struct SB_827F30 { unsigned short *bits; int pitch; int a, b, c, d, e, f, g, h, i, j; };
#pragma code_seg(".text$00827F30")
void __cdecl F00827F30(SA_827F30 dst, SB_827F30 src)
{
    unsigned short *d = dst.bits;
    unsigned short *s = src.bits;
    do
    {
        unsigned short *dd = d;
        unsigned short *ss = s;
        int n = dst.w;
        do
        {
            unsigned v = *ss++;
            unsigned g = (v & 0xf0) << 3;
            unsigned rb = (v & 0xf) + ((v & 0xf00) << 3);
            unsigned t = (((g >> 4) + g) & 0x7e0) + rb * 2;
            *dd++ = (unsigned short)(((t >> 4) & 0x801) + t);
        }
        while (--n);
        d = (unsigned short *)((char *)d + dst.pitch);
        s = (unsigned short *)((char *)s + src.pitch);
    }
    while (--dst.h);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft never advances the source row (src + sp is computed into an unused local), so every row converts the first source row
