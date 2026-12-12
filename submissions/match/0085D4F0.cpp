struct ARGB_0085D4F0 { unsigned a, r, g, b; };
inline unsigned Cv_0085D4F0(unsigned c) { ARGB_0085D4F0 p; p.a = c << 24; p.r = 0xff0000; p.g = 0xff00; p.b = 0xff; return (p.a & 0xff000000) + (p.r & 0xff0000) + (p.g & 0xff00) + (p.b & 0xff); }
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned Blend_8576b0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085D4F0")
void FUN_0085d4f0(unsigned *r, int n, Surf ds, Surf ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2;
        s += x;
        int c = b - a;
        if (c) do {
            unsigned dp = *d;
            *d = Blend_8576b0(dp, Cv_0085D4F0(*s), al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
