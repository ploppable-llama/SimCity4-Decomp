struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { int a, b, c, d, e; unsigned col, key; };
unsigned Blend_84bd40(unsigned d, unsigned s, unsigned a);
struct ARGB_008540F0 { unsigned a, r, g, b; };
inline unsigned Cv_008540F0(unsigned c) { ARGB_008540F0 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$008540F0")
void FUN_008540F0(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    unsigned al = fl.col >> 28;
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
            if (fl.key) {
                unsigned dp = *d;
                *d = (unsigned short)Blend_84bd40(dp, Cv_008540F0(*s), al);
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
