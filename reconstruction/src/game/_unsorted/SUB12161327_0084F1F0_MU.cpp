#include "sc4_mmx.h"

struct SpanSurface_0084F1F0 { int bits; int stride; unsigned w, h; int f4, f5; };
struct Surf_0084F1F0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084F1F0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };

#define RGB4444X(v) ((((((v) & 0xfffff000) * 16 + ((v) & 0xf00)) * 16 + ((v) & 0xf0)) * 16 + ((v) & 0xf)) * 16)
#define EXPAND4(t) ((((t) >> 4) & 0xf0f0f0f) + (t))
#define RGB555X(v) (((((v) & 0x7c00) * 8 + ((v) & 0x3e0) + 0x3fc0000) * 8 + ((v) & 0x1f)) * 8)
#define RGB1555(v) ((-(((v) >> 15) & 1) & 0xff000000) + ((((v) & 0x7c00) * 8 + ((v) & 0x3e0)) * 8 + ((v) & 0x1f)) * 8)
#define EXPAND5(t) ((((t) >> 5) & 0x70707) + (t))
inline unsigned G8_0084F1F0(unsigned g) { return (g + (g >> 6)) & 0xff00; }
#define RGB565X(v) (G8_0084F1F0(((v) & 0x7e0) << 5) + (((((v) & 0xf800) + 0xff0000) << 5) + ((v) & 0x1f)) * 8)
#define EXPAND6(t) ((((t) >> 5) & 0x70007) + (t))

struct ARGB_0084F1F0 { unsigned a, r, g, b; };
unsigned FUN_008576b0_0084F1F0(unsigned d, unsigned s, int a);
__forceinline unsigned To565_0084F1F0(unsigned m)
{
    return ((m & 0xfc00) * 8 + (m & 0xf800f8) * 0x21) >> 8;
}
__forceinline unsigned To565b_0084F1F0(unsigned m)
{
    return ((m & 0xf800f8) * 0x21 + (m & 0xfc00) * 8) >> 8;
}
__forceinline unsigned Blend1555_0084F1F0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x3e0) - (d & 0x3e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0x7c1f) - (d & 0x7c1f)) * a + ((d & 0xfffffc1f) << 5) + 0x4010;
    return (((g & 0x7c00) + (rb & 0xf83e0)) >> 5) | 0x8000;
}
__forceinline unsigned Blend565_0084F1F0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x7e0) - (d & 0x7e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0xf81f) - (d & 0xf81f)) * a + ((d & 0xfffff81f) << 5) + 0x8010;
    return ((g & 0xfc00) + (rb & 0x1f03e0)) >> 5;
}
__forceinline unsigned Blend4444_0084F1F0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
__forceinline void Unpack4444_0084F1F0(ARGB_0084F1F0 &p, unsigned c) { p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pack4444_0084F1F0(ARGB_0084F1F0 &p) { p.r &= 0xf00; p.r += p.a & 0xfffff000; p.r += p.b & 0xf; p.r += p.g & 0xf0; return p.r | 0xffff0000; }
__forceinline unsigned Pack4444N_0084F1F0(ARGB_0084F1F0 &p) { p.r = (p.r & 0xf00) + (p.g & 0xf0); p.r += p.b & 0xf; p.a &= 0xf000; p.r += p.a; return p.r | 0xffff0000; }
#define BODY unsigned v = row[sx >> 16]; if ((v & 0xffff) != p.c) { unsigned t = RGB565X(v); unsigned m = MulColor(EXPAND6(t), p.alpha); int al = m >> 28; ARGB_0084F1F0 q; Unpack4444_0084F1F0(q, m); *d = (unsigned short)Blend4444_0084F1F0(*d, Pack4444_0084F1F0(q), al); }
#pragma code_seg(".text$0084F1F0")
extern "C" void __cdecl FUN_0084F1F0_0084F1F0(unsigned* spans, int n, Surf_0084F1F0 dst, Surf_0084F1F0 src, Par_0084F1F0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* row = (unsigned short*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch); unsigned sx = x * p.a2 + p.x;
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
