// @place 0085B120 _FUN_0085B120
// span loop: 32-bit destination = 32-bit texture * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"

struct SpanSurface { int bits; int stride; int w, h, f4, f5; };

extern "C" void __cdecl FUN_0085B120(unsigned *spans, int count, SpanSurface dst, SpanSurface src,
                                     int, int, int, int, int, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned y = a >> 16, x = a & 0xffff;
        unsigned *d = (unsigned *)(dst.bits + dst.stride * y) + x;
        unsigned *s = (unsigned *)(src.bits + src.stride * y) + x;
        for (int n = b - a; n != 0; --n)
            *d++ = MulColor(*s++, color);
    } while (--count);
    SC4_EMMS();
}
// submitted: mmx-b; model opus
