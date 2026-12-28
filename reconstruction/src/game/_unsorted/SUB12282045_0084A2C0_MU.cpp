// Copies the pixel spans of a scaled ARGB1555 image into an ARGB4444 surface, multiplied by a colour.
#include "sc4_mmx.h"

struct Span_0084A2C0 { unsigned start, end; };
struct Surface_0084A2C0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_0084A2C0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_0084A2C0 { unsigned a, r, g, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_0084A2C0 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_0084A2C0(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};

// ARGB1555 to ARGB8888: the alpha bit fills its byte, the top 3 bits of each colour are repeated below its 5 bits
inline unsigned Expand1555_0084A2C0(unsigned c)
{
    const unsigned redMask = 0x7c00;
    const unsigned greenMask = 0x3e0;
    const unsigned blueMask = 0x1f;
    const unsigned opaque = 0xff000000;
    const unsigned lowMask = 0x70707;
    unsigned channels = (-(int)((c >> 15) & 1) & opaque) + (((c & redMask) * 8 + (c & greenMask)) * 8 + (c & blueMask)) * 8;
    return ((channels >> 5) & lowMask) + channels;
}

// moves every channel to its place in the target format and drops the low bits that do not fit
__forceinline void Unpack_0084A2C0(Channels_0084A2C0 &p, unsigned c, const PixelFormat_0084A2C0 &from, const PixelFormat_0084A2C0 &to)
{
    p.a = ((c & from.aMask) >> (from.aShift + from.aBits - to.aBits)) << to.aShift;
    p.r = ((c & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
    p.g = ((c & from.gMask) >> (from.gShift + from.gBits - to.gBits)) << to.gShift;
    p.b = ((c & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline unsigned Pack_0084A2C0(const Channels_0084A2C0 &p, const PixelFormat_0084A2C0 &to)
{
    return (p.a & to.aMask) + (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask);
}

inline unsigned Convert8888To4444_0084A2C0(unsigned c)
{
    const PixelFormat_0084A2C0 argb8888(0xff000000, 0xff0000, 0xff00, 0xff, 24, 16, 8, 0, 8, 8, 8, 8);
    const PixelFormat_0084A2C0 argb4444(0xf000, 0xf00, 0xf0, 0xf, 12, 8, 4, 0, 4, 4, 4, 4);
    Channels_0084A2C0 p;
    Unpack_0084A2C0(p, c, argb8888, argb4444);
    return Pack_0084A2C0(p, argb4444);
}

#pragma code_seg(".text$0084A2C0")
void __cdecl FUN_0084A2C0(Span_0084A2C0 *spans, int count, Surface_0084A2C0 dst, Surface_0084A2C0 src, BlitParams_0084A2C0 p)
{
    do {
        Span_0084A2C0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *row = (unsigned short *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.dx + p.x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = row[sx >> 16];
            *d = (unsigned short)Convert8888To4444_0084A2C0(MulColor(Expand1555_0084A2C0(v), p.color));
            d++;
            sx += p.dx;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
