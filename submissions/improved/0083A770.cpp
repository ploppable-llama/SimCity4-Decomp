struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0083A770")
void FUN_0083A770(unsigned *r, int n, Surf ds, Surf ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        int c = b - a;
        if (c) do {
            unsigned v = *s;
            unsigned dp = *d;
            *d = Blend_83c490(dp, (((v >> 3) & 0x1f) + ((v >> 6) & 0x3e0) + ((v >> 9) & 0x7c00) + 0x8000) | 0xffff0000, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0083A770
