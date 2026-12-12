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

#define SPAN_ARGS2 SPAN_ARGS, unsigned key
#pragma code_seg(".text$00862DC0")
extern "C" void __cdecl FUN_00862DC0(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned char, unsigned)
        if ((*s & 0xffffff) != key) {
            MulColor(*s, color);
            *d = 0xff;
        }
        ++d; ++s;
    SPAN_END
}

#pragma code_seg(".text$0085CC00")
extern "C" void __cdecl FUN_0085CC00(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned, unsigned)
        unsigned t = *s & 0xffffff;
        if (t != key)
            *d = MulColor(t + 0xff000000, color);
        ++d; ++s;
    SPAN_END
}

#pragma code_seg(".text$008638E0")
extern "C" void __cdecl FUN_008638E0(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned char, unsigned)
        unsigned t = *s & 0xffffff;
        if (t != key) {
            MulColor(t + 0xff000000, color);
            *d = 0xff;
        }
        ++d; ++s;
    SPAN_END
}

// submitted: mmx-b; model opus
#pragma code_seg()
