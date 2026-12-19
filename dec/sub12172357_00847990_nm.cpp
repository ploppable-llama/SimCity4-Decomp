#include "sc4_mmx.h"

struct Surf_00847990 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00847990 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00847990")
void FUN_00847990(unsigned *r, int n, Surf_00847990 ds, Surf_00847990 ss, Fl_00847990 fl)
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
            unsigned m = MulColor(0xffffffff, fl.col);
            *d = (unsigned short)(((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8);
            ++d;
            if (++u >= ss.w) { u = 0; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00847990
