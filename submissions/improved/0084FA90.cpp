struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0084FA90")
void FUN_0084FA90(unsigned *r, int n, Surf ds, Surf ss, int c, int, int, int, int, unsigned col)
{
    unsigned al = col >> 28;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        c = b - a;
        if (c) do {
            unsigned v = *s;
            unsigned dp = *d;
            *d = Blend_84bd40(dp, (((v >> 8) & 0xf0) + ((v >> 4) & 0xf) + ((v >> 12) & 0xf00) + ((v >> 16) & 0xf000)) | 0xffff0000, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0084FA90
