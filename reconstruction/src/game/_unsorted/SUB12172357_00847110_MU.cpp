#include "sc4_mmx.h"

struct Surf_00847110_00847110 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00847110_00847110 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00847110")
void FUN_00847110_00847110(unsigned *r, int n, Surf_00847110_00847110 ds, Surf_00847110_00847110 ss, Fl_00847110_00847110 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned short *row = (unsigned short *)(v * ss.pitch + ss.p);
        unsigned short *s = row + u;
        for (int c = b - a; c; --c) {
            unsigned w = *s;
            {
                unsigned t = ((((w & 0xf00) + 0xff000) * 16 + (w & 0xf0)) * 16 + (w & 0xf)) * 16;
                unsigned e = ((t >> 4) & 0xf0f0f) + t;
                unsigned m = MulColor(e, fl.col);
                *d = (unsigned short)(((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
