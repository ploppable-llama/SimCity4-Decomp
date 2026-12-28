// Copies the pixel spans of a scaled ARGB4444 image into an ARGB4444 surface, multiplied by a colour.
#include "sc4_mmx.h"

struct Span_00848630 { unsigned start, end; };
struct Surface_00848630 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00848630 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00848630 { unsigned a, r, g, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_00848630 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_00848630(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};

// ARGB4444 to ARGB8888: every channel is shifted up and its 4 bits are repeated below
inline unsigned Expand4444_00848630(unsigned c)
{
    const unsigned alphaMask = 0xfffff000;   // wider than the 4 bits of alpha, as in the binary
    const unsigned redMask = 0xf00;
    const unsigned greenMask = 0xf0;
    const unsigned blueMask = 0xf;
    const unsigned lowMask = 0xf0f0f0f;
    unsigned channels = ((((c & alphaMask) * 16 + (c & redMask)) * 16 + (c & greenMask)) * 16 + (c & blueMask)) * 16;
    return ((channels >> 4) & lowMask) + channels;
}

// moves every channel to its place in the target format and drops the low bits that do not fit
__forceinline void Unpack_00848630(Channels_00848630 &p, unsigned c, const PixelFormat_00848630 &from, const PixelFormat_00848630 &to)
{
    p.a = ((c & from.aMask) >> (from.aShift + from.aBits - to.aBits)) << to.aShift;
    p.r = ((c & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
    p.g = ((c & from.gMask) >> (from.gShift + from.gBits - to.gBits)) << to.gShift;
    p.b = ((c & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline unsigned Pack_00848630(const Channels_00848630 &p, const PixelFormat_00848630 &to)
{
    return (p.a & to.aMask) + (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask);
}

inline unsigned Convert8888To4444_00848630(unsigned c)
{
    const PixelFormat_00848630 argb8888(0xff000000, 0xff0000, 0xff00, 0xff, 24, 16, 8, 0, 8, 8, 8, 8);
    const PixelFormat_00848630 argb4444(0xf000, 0xf00, 0xf0, 0xf, 12, 8, 4, 0, 4, 4, 4, 4);
    Channels_00848630 p;
    Unpack_00848630(p, c, argb8888, argb4444);
    return Pack_00848630(p, argb4444);
}

#pragma code_seg(".text$00848630")
void __cdecl FUN_00848630(Span_00848630 *spans, int count, Surface_00848630 dst, Surface_00848630 src, BlitParams_00848630 p)
{
    do {
        Span_00848630 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *row = (unsigned short *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.dx + p.x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = row[sx >> 16];
            *d = (unsigned short)Convert8888To4444_00848630(MulColor(Expand4444_00848630(v), p.color));
            d++;
            sx += p.dx;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
