struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { int a, b, c, d, e; unsigned col, key; };
unsigned Blend_8576b0(unsigned d, unsigned s, unsigned a);
struct ARGB_0085DDB0 { unsigned a, r, g, b; };
inline unsigned Cv_0085DDB0(unsigned c) { ARGB_0085DDB0 p; p.a = c << 24; p.r = 0xff0000; p.g = 0xff00; p.b = 0xff; return (p.a & 0xff000000) + (p.r & 0xff0000) + (p.g & 0xff00) + (p.b & 0xff); }
#define BODY { unsigned dp = *d; *d = Blend_8576b0(dp, Cv_0085DDB0(*s), al); }
#pragma code_seg(".text$0085DDB0")
void FUN_0085ddb0(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0]; unsigned b = r[1]; unsigned x = a & 0xffff; unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2; s += x;
        int c = b - a;
        if (c) do {
            if (fl.key) BODY
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
