// Copies the pixel spans of a tiled ARGB8888 image into an ARGB4444 surface, multiplied by a colour.
#include "sc4_mmx.h"

struct Span_008504F0 { unsigned start, end; };
struct Surface_008504F0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_008504F0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_008504F0 { unsigned a, r, g, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_008504F0 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_008504F0(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};


// moves every channel to its place in the target format and drops the low bits that do not fit
__forceinline void Unpack_008504F0(Channels_008504F0 &p, unsigned c, const PixelFormat_008504F0 &from, const PixelFormat_008504F0 &to)
{
    p.a = ((c & from.aMask) >> (from.aShift + from.aBits - to.aBits)) << to.aShift;
    p.r = ((c & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
    p.g = ((c & from.gMask) >> (from.gShift + from.gBits - to.gBits)) << to.gShift;
    p.b = ((c & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline unsigned Pack_008504F0(const Channels_008504F0 &p, const PixelFormat_008504F0 &to)
{
    return (p.a & to.aMask) + (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask);
}

inline unsigned Convert8888To4444_008504F0(unsigned c)
{
    const PixelFormat_008504F0 argb8888(0xff000000, 0xff0000, 0xff00, 0xff, 24, 16, 8, 0, 8, 8, 8, 8);
    const PixelFormat_008504F0 argb4444(0xf000, 0xf00, 0xf0, 0xf, 12, 8, 4, 0, 4, 4, 4, 4);
    Channels_008504F0 p;
    Unpack_008504F0(p, c, argb8888, argb4444);
    return Pack_008504F0(p, argb4444);
}

#pragma code_seg(".text$008504F0")
void __cdecl FUN_008504F0(Span_008504F0 *spans, int count, Surface_008504F0 dst, Surface_008504F0 src, BlitParams_008504F0 p)
{
    do {
        Span_008504F0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned *row = (unsigned *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned *s = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Convert8888To4444_008504F0(MulColor(v, p.color));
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
