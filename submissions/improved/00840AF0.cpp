#include "sc4_mmx.h"

struct SpanSurface { int bits; int stride; int w, h, f4, f5; };

#define SPAN_ARGS unsigned *spans, int count, SpanSurface dst, SpanSurface src, int, int, int, int, int, unsigned color
#define SPAN_BEGIN(DT, ST) \
    do { \
        unsigned a = spans[0]; \
        unsigned b = spans[1]; \
        spans += 2; \
        unsigned x = a & 0xffff, y = a >> 16; \
        DT *d = (DT *)(dst.bits + dst.stride * y) + x; \
        ST *s = (ST *)(src.bits + src.stride * y) + x; \
        for (int n = b - a; n != 0; --n) {
#define SPAN_END \
        } \
    } while (--count); \
    SC4_EMMS();

#pragma code_seg(".text$00840AF0")
extern "C" void __cdecl FUN_00840AF0(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned short, unsigned short)
        unsigned v = *s++;
        unsigned t = ((((v & 0x7c00) * 8 + (v & 0x3e0) + 0x3fc0000) * 8) + (v & 0x1f)) * 8;
        unsigned m = MulColor(((t >> 5) & 0x70707) + t, color);
        *d++ = (unsigned short)(((m & 0xfc00) * 8 + (m & 0xf800f8) * 0x21) >> 8);
    SPAN_END
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00840AF0
