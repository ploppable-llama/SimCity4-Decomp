#include "sc4_mmx.h"
struct Surf_00853ED0_00853ED0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00853ED0_00853ED0 { unsigned uo, vo; int c, d, e; unsigned col, key; };
struct ARGB4444_00853ED0 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00853ED0(ARGB4444_00853ED0 &p, unsigned c)
{ p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pack4444_00853ED0(ARGB4444_00853ED0 &p)
{
    p.r &= 0xf00;
    p.r += p.a & 0xfffff000;
    p.r += p.b & 0xf;
    p.r += p.g & 0xf0;
    return p.r | 0xffff0000;
}
__forceinline unsigned short Blend4444_00853ED0(unsigned d, unsigned s, unsigned a)
{
    unsigned g = (((s & 0xf0) - (d & 0xf0)) * a + (((d & ~0xf) + 8) << 4)) & 0xf00;
    unsigned rb = (((s & 0xf0f) - (d & 0xf0f)) * a + ((d & ~0xf0) << 4) + 0x808) & 0xf0f0;
    return (unsigned short)(((g + rb) >> 4) | 0xf000);
}

#pragma code_seg(".text$00853ED0")
void FUN_00853ED0_00853ED0(unsigned *r, int n, Surf_00853ED0_00853ED0 ds, Surf_00853ED0_00853ED0 ss, Fl_00853ED0_00853ED0 fl)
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
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int k = b - a; k; --k) {
            unsigned c = MulColor((*s << 24) + 0xffffff, fl.col);
            ARGB4444_00853ED0 p;
            Unpack4444_00853ED0(p, c);
            unsigned pk = Pack4444_00853ED0(p) | ~0xffff;
            *d = Blend4444_00853ED0(*d, pk, c >> 28);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
