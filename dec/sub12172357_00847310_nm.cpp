#include "sc4_mmx.h"

struct Surf_00847310 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00847310")
void FUN_00847310(unsigned *r, int n, Surf_00847310 ds, Surf_00847310 ss, int, int, int, int, int, unsigned col, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            for (int i = c; i; --i) {
                unsigned v = *s;
                if ((v & 0xfff) != key) {
                    unsigned q = ((((v & 0xf00) + 0xff000) * 16 + (v & 0xf0)) * 16 + (v & 0xf)) * 16;
                    unsigned e = ((q >> 4) & 0xf0f0f) + q;
                    unsigned m = MulColor(e, col);
                    *d = (unsigned short)(((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8);
                }
                ++d; ++s;
            }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00847310
