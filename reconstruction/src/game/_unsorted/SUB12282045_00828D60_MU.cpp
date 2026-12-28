// Copies a rectangle of an ARGB8888 image into an ARGB4444 surface.
struct Surface_00828D60 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00828D60 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00828D60 { unsigned a, r, g, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_00828D60 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_00828D60(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};

// moves every channel to its place in the target format and drops the low bits that do not fit
__forceinline void Unpack_00828D60(Channels_00828D60 &p, unsigned c, const PixelFormat_00828D60 &from, const PixelFormat_00828D60 &to)
{
    p.a = ((c & from.aMask) >> (from.aShift + from.aBits - to.aBits)) << to.aShift;
    p.r = ((c & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
    p.g = ((c & from.gMask) >> (from.gShift + from.gBits - to.gBits)) << to.gShift;
    p.b = ((c & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline unsigned Pack_00828D60(Channels_00828D60 &p, const PixelFormat_00828D60 &to)
{
    p.r = (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask);
    p.a &= to.aMask;
    return p.r + p.a;
}

inline unsigned Convert8888To4444_00828D60(unsigned c)
{
    const PixelFormat_00828D60 argb8888(0xff000000, 0xff0000, 0xff00, 0xff, 24, 16, 8, 0, 8, 8, 8, 8);
    const PixelFormat_00828D60 argb4444(0xf000, 0xf00, 0xf0, 0xf, 12, 8, 4, 0, 4, 4, 4, 4);
    Channels_00828D60 p;
    Unpack_00828D60(p, c, argb8888, argb4444);
    return Pack_00828D60(p, argb4444);
}

#pragma code_seg(".text$00828D60")
void __cdecl FUN_00828D60(int width, int height, Surface_00828D60 dst, Surface_00828D60 src, BlitParams_00828D60 p)
{
    unsigned short *dstRow = (unsigned short *)dst.base;
    unsigned *srcRow = (unsigned *)src.base;
    do {
        unsigned short *d = dstRow;
        unsigned *s = srcRow;
        int column = width;
        do {
            unsigned v = *s;
            *d = (unsigned short)Convert8888To4444_00828D60(v);
            d++;
            s++;
        } while (--column);
        dstRow = (unsigned short *)((char *)dstRow + dst.pitch);
        srcRow = (unsigned *)((char *)srcRow + src.pitch);
    } while (--height);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
