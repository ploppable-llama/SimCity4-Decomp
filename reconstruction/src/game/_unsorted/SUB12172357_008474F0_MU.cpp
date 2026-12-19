#include "sc4_mmx.h"

struct Surf_008474F0_008474F0 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_008474F0_008474F0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
#pragma code_seg(".text$008474F0")
void FUN_008474F0_008474F0(unsigned *r, int n, Surf_008474F0_008474F0 ds, Surf_008474F0_008474F0 ss, UV_008474F0_008474F0 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            unsigned w = s[u >> 16];
            if ((w & 0xfff) != t.key) {
                unsigned q = ((((w & 0xf00) + 0xff000) * 16 + (w & 0xf0)) * 16 + (w & 0xf)) * 16;
                unsigned e = ((q >> 4) & 0xf0f0f) + q;
                unsigned m = MulColor(e, t.col);
                *d = (unsigned short)(((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8);
            }
            ++d;
            u += t.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
