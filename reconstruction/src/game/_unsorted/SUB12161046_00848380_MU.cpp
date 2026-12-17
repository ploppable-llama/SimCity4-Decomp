// span loop: 16-bit 4444 destination blended (alpha = result >> 27) with 16-bit 4-4-4-4 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00848380_00848380 { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB4444_00848380_00848380 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00848380_00848380(ARGB4444_00848380_00848380 &p, unsigned c)
{ p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pack4444_00848380_00848380(ARGB4444_00848380_00848380 &p)
{
    p.r &= 0xf00;
    p.r += p.a & 0xfffff000;
    p.r += p.b & 0xf;
    p.r += p.g & 0xf0;
    return p.r | 0xffff0000;
}
__forceinline unsigned Blend4444_00848380_00848380(unsigned d, unsigned s, unsigned a)
{
    return (((s & 0xf0) - (d & 0xf0)) * a + ((d & 0xfffffff0) + 8) * 0x10 & 0xf00) +
           (((s & 0xf0f) - (d & 0xf0f)) * a + (d & 0xffffff0f) * 0x10 + 0x808 & 0xf0f0) >> 4 | 0xf000;
}
__forceinline unsigned Expand_00848380_00848380(unsigned v) { unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf); e <<= 4; return ((e >> 4) & 0xf0f0f0f) + e; }

#pragma code_seg(".text$00848380")
extern "C" void __cdecl FUN_00848380_00848380(unsigned *spans, int count, SpanSurface_00848380_00848380 dst, SpanSurface_00848380_00848380 src,
                                     int, int, int, int, int, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned short *s = (unsigned short *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n) {
            unsigned c = MulColor(Expand_00848380_00848380(*s), color);
            ARGB4444_00848380_00848380 p;
            Unpack4444_00848380_00848380(p, c);
            unsigned pk = Pack4444_00848380_00848380(p);
            *d = (unsigned short)Blend4444_00848380_00848380(*d, pk, c >> 28);
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
