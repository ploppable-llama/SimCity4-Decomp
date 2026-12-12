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

#pragma code_seg(".text$008627B0")
extern "C" void __cdecl FUN_008627B0(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned)
        MulColor(*s, color);
        *d++ = 0xff;
        ++s;
    SPAN_END
}

#pragma code_seg(".text$00863F20")
extern "C" void __cdecl FUN_00863F20(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned char)
        MulColor((*s << 24) + 0xffffff, color);
        *d++ = 0xff;
        ++s;
    SPAN_END
}

#pragma code_seg(".text$0085D580")
extern "C" void __cdecl FUN_0085D580(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned, unsigned char)
        *d++ = MulColor((*s++ << 24) + 0xffffff, color);
    SPAN_END
}

#pragma code_seg(".text$008633C0")
extern "C" void __cdecl FUN_008633C0(SPAN_ARGS)
{
    SPAN_BEGIN(unsigned char, unsigned)
        MulColor((*s & 0xffffff) + 0xff000000, color);
        *d++ = 0xff;
        ++s;
    SPAN_END
}

#define SPAN_ARGS2 SPAN_ARGS, int enable
#pragma code_seg(".text$0085DE40")
extern "C" void __cdecl FUN_0085DE40(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned, unsigned char)
        if (enable)
            *d = MulColor((*s << 24) + 0xffffff, color);
        ++d; ++s;
    SPAN_END
}

#pragma code_seg(".text$008644D0")
extern "C" void __cdecl FUN_008644D0(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned char, unsigned char)
        if (enable)
            *d = (unsigned char)(MulColor((*s << 24) + 0xffffff, color) >> 24);
        ++d; ++s;
    SPAN_END
}

#pragma code_seg(".text$00864580")
extern "C" void __cdecl FUN_00864580(SPAN_ARGS2)
{
    SPAN_BEGIN(unsigned char, unsigned char)
        if (enable) {
            MulColor((*s << 24) + 0xffffff, color);
            *d = 0xff;
        }
        ++d; ++s;
    SPAN_END
}
// submitted: mmx-b; model opus
#pragma code_seg()
