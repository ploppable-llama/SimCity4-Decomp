// span loop: 16-bit 565 destination blended (alpha = result >> 27) with 8-bit alpha texture * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00846500_00846500 { int bits; int stride; unsigned w, h; int f4, f5; };
struct Fl_00846500_00846500 { unsigned u0, v0; int du, dv, e; unsigned col, key; };

__forceinline unsigned Pack565_00846500_00846500(unsigned c)
{
    unsigned m = c & 0xfc00; c &= 0xf800f8; c *= 0x21; return (c + m * 8) >> 8;
}
__forceinline unsigned Blend565_00846500_00846500(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0x7e0) - (d & 0x7e0)) * a + ((d & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
           (((s & 0xf81f) - (d & 0xf81f)) * a + (d & 0xfffff81f) * 0x20 + 0x8010 & 0x1f03e0) >> 5;
}

#pragma code_seg(".text$00846500")
extern "C" void __cdecl FUN_00846500_00846500(unsigned *spans, int count, SpanSurface_00846500_00846500 dst, SpanSurface_00846500_00846500 src,
                                     Fl_00846500_00846500 fl)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned u = (x + fl.u0) % src.w;
        unsigned vv = (y + fl.v0) % src.h;
        unsigned char *row = (unsigned char *)(vv * src.stride + src.bits);
        unsigned char *s = row + u;
        for (int n = b - a; n != 0; --n) {
            unsigned c = MulColor((*s << 24) + 0xffffff, fl.col);
            unsigned pk = Pack565_00846500_00846500(c);
            *d = (unsigned short)Blend565_00846500_00846500(*d, pk, c >> 27);
            ++d; ++s;
            if (++u >= src.w) { u = 0; s = row; }
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
