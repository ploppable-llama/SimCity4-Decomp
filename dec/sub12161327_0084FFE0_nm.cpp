// span loop: 16-bit 4444 destination = scaled (16.16 u/v stepping) 32-bit texture * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_0084FFE0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0084FFE0 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB4444 { unsigned a, r, g, b; };
__forceinline void Unpack4444(ARGB4444 &p, unsigned c) { p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned short Pack4444(const ARGB4444 &p)
{
    // the original adds a last; | (same value, disjoint bits) keeps its registers
    return (unsigned short)(((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) | (p.a & 0xf000));
}

#pragma code_seg(".text$0084FFE0")
void FUN_0084FFE0(unsigned *r, int n, Surf_0084FFE0 ds, Surf_0084FFE0 ss, Fl_0084FFE0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *row = (unsigned *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            ARGB4444 p;
            Unpack4444(p, MulColor(row[u >> 16], fl.col));
            *d = Pack4444(p);
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0084FFE0
