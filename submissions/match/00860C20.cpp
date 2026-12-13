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

#define RGB555X(v) (((((v) & 0x7c00) * 8 + ((v) & 0x3e0) + 0x3fc0000) * 8 + ((v) & 0x1f)) * 8)
#define RGB1555(v) ((-(((v) >> 15) & 1) & 0xff000000) + ((((v) & 0x7c00) * 8 + ((v) & 0x3e0)) * 8 + ((v) & 0x1f)) * 8)
#define EXPAND5(t) ((((t) >> 5) & 0x70707) + (t))

#pragma code_seg(".text$00860C20")
extern "C" void __cdecl FUN_00860C20(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned short)
        unsigned v = *s;
        unsigned t = RGB555X(v);
        MulColor(EXPAND5(t), color);
        *d++ = 0xff;
        ++s;
    SPAN_END
}

#pragma code_seg(".text$0085FB40")
extern "C" void __cdecl FUN_0085FB40(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned short)
        unsigned v = *s;
        unsigned t = RGB1555(v);
        MulColor(EXPAND5(t), color);
        *d++ = 0xff;
        ++s;
    SPAN_END
}

#pragma code_seg(".text$00861200")
extern "C" void __cdecl FUN_00861200(SPAN_ARGS, unsigned key)
{
    SPAN_BEGIN(unsigned char, unsigned short)
        unsigned v = *s;
        if ((v & 0x7fff) != key) {
            unsigned t = RGB555X(v);
            MulColor(EXPAND5(t), color);
            *d = 0xff;
        }
        ++d; ++s;
    SPAN_END
}

#pragma code_seg(".text$008603E0")
extern "C" void __cdecl FUN_008603E0(SPAN_ARGS, unsigned key)
{
    SPAN_BEGIN(unsigned char, unsigned short)
        unsigned v = *s;
        if ((v & 0x7fff) != key) {
            unsigned t = RGB1555(v);
            MulColor(EXPAND5(t), color);
            *d = 0xff;
        }
        ++d; ++s;
    SPAN_END
}
#pragma code_seg()
// submitted: noratheexplora
