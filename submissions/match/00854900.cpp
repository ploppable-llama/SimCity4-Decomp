struct ARGB_00854900 { unsigned a, r, g, b; };
inline unsigned Cv_00854900(unsigned c) { ARGB_00854900 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00854900")
void FUN_00854900(unsigned *r, int n, Surf ds, Surf ss, unsigned ox, unsigned oy, int, int, int, int, int flag)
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
            if (flag) *d = (unsigned short)Cv_00854900((*s));
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
