// Copies the pixel spans of an alpha-only (A8) image, plain or scaled, into an RGB565 surface, multiplied by a colour.
// The alpha of the image is ignored and its colour is white, so every pixel gives the same colour.
#include "sc4_mmx.h"

struct Span_00847880 { unsigned start, end; };
struct Surface_00847880 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00847880 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// an alpha-only pixel as ARGB8888, colour white
inline unsigned ExpandA8_00847880(unsigned alpha)
{
    return (alpha << 24) | 0xffffff;
}

// these copies ignore the alpha of the image
inline unsigned Opaque_00847880(unsigned c)
{
    return c | 0xff000000;
}

inline unsigned Pack565_00847880(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & redBlueMask) * 0x21 + (c & greenMask) * 8) >> 8;
}

#pragma code_seg(".text$00847880")
void __cdecl FUN_00847880(Span_00847880 *spans, int count, Surface_00847880 dst, Surface_00847880 src, BlitParams_00847880 p)
{
    do {
        Span_00847880 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned char *s = (unsigned char *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Pack565_00847880(MulColor(Opaque_00847880(ExpandA8_00847880(v)), p.color));
            d++;
            s++;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
