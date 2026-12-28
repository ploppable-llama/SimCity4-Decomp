// Copies the pixel spans of an ARGB4444 image into an RGB565 surface, multiplied by a colour; the alpha of the source is ignored.
#include "sc4_mmx.h"

struct Span_00846D80 { unsigned start, end; };
struct Surface_00846D80 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00846D80 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

inline unsigned Expand4444_00846D80(unsigned c)
{
    const unsigned redMask = 0xf00;
    const unsigned greenMask = 0xf0;
    const unsigned blueMask = 0xf;
    const unsigned opaque = 0xff000;                    // full alpha, before the shifts
    unsigned channels = ((((c & redMask) + opaque) * 16 + (c & greenMask)) * 16 + (c & blueMask)) * 16;
    unsigned lowBits = (channels >> 4) & 0xf0f0f;       // the 4 bits of each channel again below themselves
    return lowBits + channels;
}

inline unsigned Pack565_00846D80(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & redBlueMask) * 0x21 + (c & greenMask) * 8) >> 8;
}

#pragma code_seg(".text$00846D80")
void __cdecl FUN_00846D80(Span_00846D80 *spans, int count, Surface_00846D80 dst, Surface_00846D80 src, BlitParams_00846D80 p)
{
    do {
        Span_00846D80 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *s = (unsigned short *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Pack565_00846D80(MulColor(Expand4444_00846D80(v), p.color));
            d++;
            s++;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
