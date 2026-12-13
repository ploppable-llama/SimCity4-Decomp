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

#pragma code_seg(".text$00863310")
extern "C" void __cdecl FUN_00863310(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned)
        *d++ = (unsigned char)(MulColor((*s++ & 0xffffff) + 0xff000000, color) >> 24);
    SPAN_END
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00863310
