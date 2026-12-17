// span loop: 16-bit 4444 destination = 16-bit 1-5-5-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface_00849DE0 { int bits; int stride; int w, h, f4, f5; };

// 8888 -> 4444 through a component struct (unpack, then pack: both mask, as the original does)
struct ARGB4444_00849DE0 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00849DE0(ARGB4444_00849DE0 &p, unsigned c)
{ p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned short Pack4444_00849DE0(ARGB4444_00849DE0 &p)
{
    p.r = (p.r & 0xf00) + (p.g & 0xf0);
    p.r += p.b & 0xf;
    p.a &= 0xf000;
    p.r += p.a;
    return (unsigned short)(p.r | 0xffff0000);
}

__forceinline unsigned Expand_00849DE0(unsigned v) { unsigned t = (-(int)((v >> 15) & 1) & 0xff000000) + (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8) * 8); return t + ((t >> 5) & 0x70707); }

#pragma code_seg(".text$00849DE0")
extern "C" void __cdecl FUN_00849DE0_00849DE0(unsigned *spans, int count, SpanSurface_00849DE0 dst, SpanSurface_00849DE0 src,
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
            {
                ARGB4444_00849DE0 p;
                Unpack4444_00849DE0(p, MulColor(Expand_00849DE0(*s), color));
                *d = Pack4444_00849DE0(p);
            }
            ++d; ++s;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
