// span loop: 16-bit 4444 destination blended (alpha = result >> 28) with wrapped (tiled) 16-bit 5-6-5 texture expanded to 8888 * colour (MMX kernel MulColor, sc4_mmx.h), colour key skipped
#include "sc4_mmx.h"

struct SpanSurface_0084F7E0 { int bits; int stride; unsigned w, h; int f4, f5; };

__forceinline unsigned G8_0084F7E0(unsigned g) { return (g + (g >> 6)) & 0xff00; }
// 5-6-5 -> 8888 (alpha 0xff), low bits replicated
__forceinline unsigned Expand565_0084F7E0(unsigned v)
{
    unsigned t = G8_0084F7E0((v & 0x7e0) << 5) + ((((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f)) * 8;
    return ((t >> 5) & 0x70007) + t;
}

__forceinline unsigned Blend4444_0084F7E0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

// 8888 -> 4444 through a component struct (unpack, then pack accumulating into r)
struct ARGB_0084F7E0 { unsigned a, r, g, b; };
__forceinline void Unpack4444_0084F7E0(ARGB_0084F7E0 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}
__forceinline unsigned Pack4444_0084F7E0(ARGB_0084F7E0 &p)
{
    p.r &= 0xf00;
    p.r += p.a & 0xfffff000;
    p.r += p.b & 0xf;
    p.r += p.g & 0xf0;
    return p.r | 0xffff0000;
}

#pragma code_seg(".text$0084F7E0")
extern "C" void __cdecl FUN_0084F7E0_0084F7E0(unsigned *spans, int count, SpanSurface_0084F7E0 dst, SpanSurface_0084F7E0 src, unsigned x0, unsigned y0, int dx, int dy, int, unsigned color, unsigned key)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(dst.bits + dst.stride * y) + x;
        unsigned sx = (x + x0) % src.w;
        unsigned short *row = (unsigned short *)(src.bits + (y + y0) % src.h * src.stride);
        unsigned short *s = row + sx;
        for (int n = b - a; n != 0; --n) {
            unsigned v = *s;
            if ((v & 0xffff) != key) {
                unsigned m = MulColor(Expand565_0084F7E0(v), color);
                ARGB_0084F7E0 p;
                Unpack4444_0084F7E0(p, m);
                *d = (unsigned short)Blend4444_0084F7E0(*d, Pack4444_0084F7E0(p), m >> 28);
            }
            ++d; ++s;
            if (++sx >= src.w) { sx = 0; s = row; }
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
