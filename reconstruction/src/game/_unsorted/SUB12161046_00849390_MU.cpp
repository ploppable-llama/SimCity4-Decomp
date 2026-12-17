// span loop: 16-bit 4444 destination = scaled (16.16 u/v stepping) 16-bit 4-4-4-4 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct Surf_00849390_00849390 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00849390_00849390 { unsigned u0, v0, du, dv; int e; unsigned col, key; };

// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB4444_00849390 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00849390(ARGB4444_00849390 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned short Pack4444_00849390(ARGB4444_00849390 &p)
{
    p.r = (p.r & 0xf00) + (p.g & 0xf0);
    p.r += p.b & 0xf;
    p.a &= 0xf000;
    p.r += p.a;
    return (unsigned short)(p.r | 0xffff0000);
}

__forceinline unsigned Expand_00849390(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00849390")
void FUN_00849390_00849390(unsigned *r, int n, Surf_00849390_00849390 ds, Surf_00849390_00849390 ss, Fl_00849390_00849390 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *row = (unsigned short *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            if ((row[u >> 16] & 0xfff) != fl.key) {
                ARGB4444_00849390 p;
                Unpack4444_00849390(p, MulColor(Expand_00849390(row[u >> 16]), fl.col));
                *d = Pack4444_00849390(p);
            }
            ++d;
            u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
