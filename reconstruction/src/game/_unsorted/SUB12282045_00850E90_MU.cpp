// Copies the pixel spans of a scaled ARGB8888 image into an ARGB4444 surface, multiplied by a colour; pixels of the key colour are skipped.
#include "sc4_mmx.h"

struct Span_00850E90 { unsigned start, end; };
struct Surface_00850E90 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00850E90 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00850E90 { unsigned a, r, g, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_00850E90 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_00850E90(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};


// moves every channel to its place in the target format and drops the low bits that do not fit
__forceinline void Unpack_00850E90(Channels_00850E90 &p, unsigned c, const PixelFormat_00850E90 &from, const PixelFormat_00850E90 &to)
{
    p.a = ((c & from.aMask) >> (from.aShift + from.aBits - to.aBits)) << to.aShift;
    p.r = ((c & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
    p.g = ((c & from.gMask) >> (from.gShift + from.gBits - to.gBits)) << to.gShift;
    p.b = ((c & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline unsigned Pack_00850E90(const Channels_00850E90 &p, const PixelFormat_00850E90 &to)
{
    return (p.a & to.aMask) + (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask);
}

inline unsigned Convert8888To4444_00850E90(unsigned c)
{
    const PixelFormat_00850E90 argb8888(0xff000000, 0xff0000, 0xff00, 0xff, 24, 16, 8, 0, 8, 8, 8, 8);
    const PixelFormat_00850E90 argb4444(0xf000, 0xf00, 0xf0, 0xf, 12, 8, 4, 0, 4, 4, 4, 4);
    Channels_00850E90 p;
    Unpack_00850E90(p, c, argb8888, argb4444);
    return Pack_00850E90(p, argb4444);
}

#pragma code_seg(".text$00850E90")
void __cdecl FUN_00850E90(Span_00850E90 *spans, int count, Surface_00850E90 dst, Surface_00850E90 src, BlitParams_00850E90 p)
{
    do {
        Span_00850E90 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned *row = (unsigned *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.dx + p.x;
        for (unsigned length = span.end - span.start; length; --length) {
            if ((row[sx >> 16] & 0xffffff) != p.key) {   // the key is compared without the alpha of the pixel
                *d = (unsigned short)Convert8888To4444_00850E90(MulColor(row[sx >> 16], p.color));
            }
            d++;
            sx += p.dx;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
