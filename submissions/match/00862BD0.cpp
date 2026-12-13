#include "sc4_mmx.h"

struct SpanSurface { int bits; int stride; unsigned w, h; int f4, f5; };

// tiled span loops: the source wraps at src.w / src.h (xo, yo: tile origin)
#define TSPAN_ARGS unsigned *spans, int count, SpanSurface dst, SpanSurface src, unsigned xo, unsigned yo, int, int, int, unsigned color
#define TSPAN_BEGIN(DT, ST) \
    do { \
        unsigned a = spans[0]; \
        unsigned b = spans[1]; \
        spans += 2; \
        unsigned y = a >> 16, x = a & 0xffff; \
        DT *d = (DT *)(dst.bits + dst.stride * y) + x; \
        unsigned sx = (x + xo) % src.w; \
        ST *row = (ST *)(src.bits + (y + yo) % src.h * src.stride); \
        ST *s = row + sx; \
        for (int n = b - a; n != 0; --n) {
#define TSPAN_STEP \
            ++d; \
            ++s; \
            if (++sx >= src.w) { \
                sx = 0; \
                s = row; \
            }
#define TSPAN_END \
        } \
    } while (--count); \
    SC4_EMMS();

#define RGB555X(v) (((((v) & 0x7c00) * 8 + ((v) & 0x3e0) + 0x3fc0000) * 8 + ((v) & 0x1f)) * 8)
#define RGB1555(v) ((-(((v) >> 15) & 1) & 0xff000000) + ((((v) & 0x7c00) * 8 + ((v) & 0x3e0)) * 8 + ((v) & 0x1f)) * 8)
#define EXPAND5(t) ((((t) >> 5) & 0x70707) + (t))

#pragma code_seg(".text$00862BD0")
extern "C" void __cdecl FUN_00862BD0(TSPAN_ARGS)
{
    TSPAN_BEGIN(unsigned char, unsigned)
            MulColor(*s, color);
            *d = 0xff;
    TSPAN_STEP
    TSPAN_END
}

#pragma code_seg(".text$008636E0")
extern "C" void __cdecl FUN_008636E0(TSPAN_ARGS)
{
    TSPAN_BEGIN(unsigned char, unsigned)
            MulColor((*s & 0xffffff) + 0xff000000, color);
            *d = 0xff;
    TSPAN_STEP
    TSPAN_END
}

#pragma code_seg(".text$00864A90")
extern "C" void __cdecl FUN_00864A90(TSPAN_ARGS, int enable)
{
    TSPAN_BEGIN(unsigned char, unsigned char)
            if (enable) {
                MulColor((*s << 24) + 0xffffff, color);
                *d = 0xff;
            }
    TSPAN_STEP
    TSPAN_END
}

#pragma code_seg(".text$00863D40")
extern "C" void __cdecl FUN_00863D40(TSPAN_ARGS, unsigned key)
{
    TSPAN_BEGIN(unsigned char, unsigned)
            unsigned t = *s & 0xffffff;
            if (t != key) {
                MulColor(t + 0xff000000, color);
                *d = 0xff;
            }
    TSPAN_STEP
    TSPAN_END
}

#pragma code_seg(".text$008616E0")
extern "C" void __cdecl FUN_008616E0(TSPAN_ARGS, unsigned key)
{
    TSPAN_BEGIN(unsigned char, unsigned short)
            unsigned v = *s;
            if ((v & 0x7fff) != key) {
                unsigned t = RGB555X(v);
                MulColor(EXPAND5(t), color);
                *d = 0xff;
            }
    TSPAN_STEP
    TSPAN_END
}

#pragma code_seg(".text$00860A30")
extern "C" void __cdecl FUN_00860A30(TSPAN_ARGS, unsigned key)
{
    TSPAN_BEGIN(unsigned char, unsigned short)
            unsigned v = *s;
            if ((v & 0x7fff) != key) {
                unsigned t = RGB1555(v);
                MulColor(EXPAND5(t), color);
                *d = 0xff;
            }
    TSPAN_STEP
    TSPAN_END
}
#pragma code_seg()
// submitted: noratheexplora
