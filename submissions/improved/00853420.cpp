struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_84bd40(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00853420")
void FUN_00853420(unsigned *r, int n, Surf ds, Surf ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 28;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        d += x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2;
        s += x;
        for (int c = b - a; c; --c) {
            unsigned v = ((*s & 0xf0) << 8) & 0xf000;
            unsigned dp = *d;
            *d = (unsigned short)Blend_84bd40(dp, (v + 0xfff) | 0xffff0000, al);
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00853420
