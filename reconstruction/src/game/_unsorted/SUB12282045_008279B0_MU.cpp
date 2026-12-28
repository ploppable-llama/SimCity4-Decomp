// Copies a rectangle of an RGB565 image into an RGB555 surface. The unused top bit is set.
struct Surface_008279B0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_008279B0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_008279B0 { unsigned b, r, g; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct PixelFormat_008279B0 {
    unsigned aMask, rMask, gMask, bMask;
    unsigned aShift, rShift, gShift, bShift;
    unsigned aBits, rBits, gBits, bBits;
    PixelFormat_008279B0(unsigned aMask_, unsigned rMask_, unsigned gMask_, unsigned bMask_,
                unsigned aShift_, unsigned rShift_, unsigned gShift_, unsigned bShift_,
                unsigned aBits_, unsigned rBits_, unsigned gBits_, unsigned bBits_)
        : aMask(aMask_), rMask(rMask_), gMask(gMask_), bMask(bMask_),
          aShift(aShift_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
          aBits(aBits_), rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};

// moves every channel to its place in the target format
__forceinline void Unpack_008279B0(Channels_008279B0 &p, unsigned c, const PixelFormat_008279B0 &to)
{
    unsigned half = c >> 1;   // red and green lie one bit lower in the target, green loses its lowest bit
    p.r = half & to.rMask;
    p.g = half & to.gMask;
    p.b = c;   // already in place, Pack masks it
}

__forceinline unsigned Pack_008279B0(Channels_008279B0 &p, const PixelFormat_008279B0 &to)
{
    p.r = (p.r & 0xfc00) + (p.g & to.gMask);   // the red mask includes the unused top bit, as in the other copies into RGB555 (00827A30, 00827C50, 00827CE0)
    p.r += p.b & to.bMask;
    return p.r | to.aMask;
}

inline unsigned Convert565To555_008279B0(unsigned c)
{
    const PixelFormat_008279B0 rgb555(0x8000, 0x7c00, 0x3e0, 0x1f, 15, 10, 5, 0, 1, 5, 5, 5);
    Channels_008279B0 p;
    Unpack_008279B0(p, c, rgb555);
    return Pack_008279B0(p, rgb555);
}

#pragma code_seg(".text$008279B0")
void __cdecl FUN_008279B0(int width, int height, Surface_008279B0 dst, Surface_008279B0 src, BlitParams_008279B0 p)
{
    unsigned short *dstRow = (unsigned short *)dst.base;
    unsigned short *srcRow = (unsigned short *)src.base;
    do {
        unsigned short *d = dstRow;
        unsigned short *s = srcRow;
        int column = width;
        do {
            unsigned v = *s;
            *d = (unsigned short)Convert565To555_008279B0(v);
            d++;
            s++;
        } while (--column);
        dstRow = (unsigned short *)((char *)dstRow + dst.pitch);
        srcRow = (unsigned short *)((char *)srcRow + src.pitch);
    } while (--height);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
