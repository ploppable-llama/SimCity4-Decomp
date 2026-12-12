// @place 0085C2F0 _FUN_0085C2F0
#include "sc4_mmx.h"

struct SpanSurface { int bits; int stride; int w, h, f4, f5; };

#define SPAN_ARGS unsigned *spans, int count, SpanSurface dst, SpanSurface src, int, int, int, int, int, unsigned color
#define SPAN_BEGIN(DT, ST) \
    do { \
        unsigned a = spans[0]; \
        unsigned b = spans[1]; \
        spans += 2; \
        unsigned y = a >> 16, x = a & 0xffff; \
        DT *d = (DT *)(dst.bits + dst.stride * y) + x; \
        ST *s = (ST *)(src.bits + src.stride * y) + x; \
        for (int n = b - a; n != 0; --n) {
#define SPAN_END \
        } \
    } while (--count); \
    SC4_EMMS();

extern "C" void __cdecl FUN_0085C2F0(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned, unsigned)
        *d++ = MulColor((*s++ & 0xffffff) + 0xff000000, color);
    SPAN_END
}

#define SPAN_ARGS2 SPAN_ARGS, int enable
// submitted: mmx-b; model opus
