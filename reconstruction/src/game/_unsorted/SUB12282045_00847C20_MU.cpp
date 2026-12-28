// Copies the pixel spans of a tiled alpha-only (A8) image into an RGB565 surface, multiplied by a colour; with a colour key.
// The alpha of the image is ignored and its colour is white, so every pixel gives the same colour.
// The key test does not depend on the pixel: key 0 skips every pixel, any other key copies every pixel.
#include "sc4_mmx.h"

struct Span_00847C20 { unsigned start, end; };
struct Surface_00847C20 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00847C20 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// an alpha-only pixel as ARGB8888, colour white
inline unsigned ExpandA8_00847C20(unsigned alpha)
{
    return (alpha << 24) | 0xffffff;
}

// these copies ignore the alpha of the image
inline unsigned Opaque_00847C20(unsigned c)
{
    return c | 0xff000000;
}

inline unsigned Pack565_00847C20(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & redBlueMask) * 0x21 + (c & greenMask) * 8) >> 8;
}

#pragma code_seg(".text$00847C20")
void __cdecl FUN_00847C20(Span_00847C20 *spans, int count, Surface_00847C20 dst, Surface_00847C20 src, BlitParams_00847C20 p)
{
    do {
        Span_00847C20 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned char *row = (unsigned char *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned char *s = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            if (p.key != 0) {   // A8 has no colour bits: key 0 skips every pixel, any other key none
                *d = (unsigned short)Pack565_00847C20(MulColor(Opaque_00847C20(ExpandA8_00847C20(v)), p.color));
            }
            d++;
            s++;
            if (++sx >= src.width) {
                sx = 0;
                s = row;
            }
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
