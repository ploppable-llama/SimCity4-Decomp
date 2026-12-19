#include "sc4_mmx.h"

struct Surf_00847C20 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00847C20 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00847C20")
void FUN_00847C20(unsigned *r, int n, Surf_00847C20 ds, Surf_00847C20 ss, Fl_00847C20 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        for (int c = b - a; c; --c) {
            unsigned w = 0xffffffff;
            if (fl.key) {
                unsigned m = MulColor(w, fl.col);
                unsigned t = (m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8;
                *d = (unsigned short)(t >> 8);
            }
            ++d;
            if (++u >= ss.w) { u = 0; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00847C20
