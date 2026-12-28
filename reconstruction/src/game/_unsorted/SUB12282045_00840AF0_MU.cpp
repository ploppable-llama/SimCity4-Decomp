// Copies the pixel spans of an RGB555 or ARGB1555 image (its alpha bit is ignored) into an RGB565 surface, multiplied by a colour.
#include "sc4_mmx.h"

struct Span_00840AF0 { unsigned start, end; };
struct Surface_00840AF0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00840AF0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

inline unsigned Expand555_00840AF0(unsigned c)
{
    const unsigned redMask = 0x7c00;
    const unsigned greenMask = 0x3e0;
    const unsigned blueMask = 0x1f;
    const unsigned opaque = 0x3fc0000;                  // full alpha, before the last two shifts
    unsigned channels = (((c & redMask) * 8 + (c & greenMask) + opaque) * 8 + (c & blueMask)) * 8;
    unsigned lowBits = (channels >> 5) & 0x70707;       // the top 3 bits of each channel again below its 5 bits
    return lowBits + channels;
}

inline unsigned Pack565_00840AF0(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & greenMask) * 8 + (c & redBlueMask) * 0x21) >> 8;
}

#pragma code_seg(".text$00840AF0")
void __cdecl FUN_00840AF0(Span_00840AF0 *spans, int count, Surface_00840AF0 dst, Surface_00840AF0 src, BlitParams_00840AF0 p)
{
    do {
        Span_00840AF0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *s = (unsigned short *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Pack565_00840AF0(MulColor(Expand555_00840AF0(v), p.color));
            d++;
            s++;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
