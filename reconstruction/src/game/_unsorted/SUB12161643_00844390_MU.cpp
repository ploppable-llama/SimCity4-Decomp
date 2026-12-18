#include "sc4_mmx.h"

struct SpanSurface_00844390 { int bits; int stride; unsigned w, h; int f4, f5; };
struct Surf_00844390 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00844390 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };

#define RGB4444X(v) ((((((v) & 0xfffff000) * 16 + ((v) & 0xf00)) * 16 + ((v) & 0xf0)) * 16 + ((v) & 0xf)) * 16)
#define EXPAND4(t) ((((t) >> 4) & 0xf0f0f0f) + (t))
#define RGB555X(v) (((((v) & 0x7c00) * 8 + ((v) & 0x3e0) + 0x3fc0000) * 8 + ((v) & 0x1f)) * 8)
#define RGB1555(v) ((-(((v) >> 15) & 1) & 0xff000000) + ((((v) & 0x7c00) * 8 + ((v) & 0x3e0)) * 8 + ((v) & 0x1f)) * 8)
#define EXPAND5(t) ((((t) >> 5) & 0x70707) + (t))
inline unsigned G8_00844390(unsigned g) { return (g + (g >> 6)) & 0xff00; }
#define RGB565X(v) (G8_00844390(((v) & 0x7e0) << 5) + (((((v) & 0xf800) + 0xff0000) << 5) + ((v) & 0x1f)) * 8)
#define EXPAND6(t) ((((t) >> 5) & 0x70007) + (t))

struct ARGB_00844390 { unsigned a, r, g, b; };
unsigned FUN_008576b0_00844390(unsigned d, unsigned s, int a);
__forceinline unsigned To565_00844390(unsigned m)
{
    return ((m & 0xfc00) * 8 + (m & 0xf800f8) * 0x21) >> 8;
}
__forceinline unsigned To565b_00844390(unsigned m)
{
    return ((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend1555_00844390(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x3e0) - (d & 0x3e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0x7c1f) - (d & 0x7c1f)) * a + ((d & 0xfffffc1f) << 5) + 0x4010;
    return (((g & 0x7c00) + (rb & 0xf83e0)) >> 5) | 0x8000;
}
__forceinline unsigned Blend565_00844390(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x7e0) - (d & 0x7e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0xf81f) - (d & 0xf81f)) * a + ((d & 0xfffff81f) << 5) + 0x8010;
    return ((g & 0xfc00) + (rb & 0x1f03e0)) >> 5;
}
__forceinline unsigned Blend4444_00844390(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
__forceinline unsigned To565x_00844390(unsigned m) { unsigned t = m & 0xf800f8; t *= 0x21; m &= 0xfc00; return (t + m * 8) >> 8; }
__forceinline unsigned To565c_00844390(unsigned m) { unsigned t = m & 0xfc00; m &= 0xf800f8; m *= 0x21; return (m + t * 8) >> 8; }
#define BODY unsigned v = row[sx >> 16]; if ((v & 0xffffff) != p.c) { unsigned m = MulColor(row[sx >> 16], p.alpha); *d = (unsigned short)Blend565_00844390(*d, To565_00844390(m), m >> 27); }
#pragma code_seg(".text$00844390")
extern "C" void __cdecl FUN_00844390_00844390(unsigned* spans, int n, Surf_00844390 dst, Surf_00844390 src, Par_00844390 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch); unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sx += p.a2;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
