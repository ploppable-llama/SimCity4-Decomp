struct ARGB_0083D940 { unsigned a, r, g, b; };
inline unsigned Cv_0083D940(unsigned c) { ARGB_0083D940 p; p.a = (c & 0x80) << 8; p.r = 0x7c00; p.g = 0x3e0; p.b = 0x1f; return (p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000; }
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0083D940")
void FUN_0083D940(unsigned *r, int n, Surf ds, Surf ss, unsigned ox, unsigned oy, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        r += 2;
        unsigned x = a & 0xffff;
        d += x;
        unsigned u = (x + ox) % ss.w;
        unsigned char *row = (unsigned char *)(ss.p + (y + oy) % ss.h * ss.pitch);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (flag) *d = (unsigned short)Cv_0083D940((*s));
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
