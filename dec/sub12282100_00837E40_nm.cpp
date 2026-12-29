// Copies the pixel spans of a scaled RGB565 image into an ARGB1555 surface; pixels of the key colour are skipped.
// The image has no alpha, so it counts as opaque.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned r, g, b; };

// the colour masks of a pixel format
struct PixelFormat {
    unsigned rMask, gMask, bMask;
    PixelFormat(unsigned rMask_, unsigned gMask_, unsigned bMask_)
        : rMask(rMask_), gMask(gMask_), bMask(bMask_) {}
};

// red and the 5 bits of green that are kept move down by one bit, blue stays where it is
__forceinline void Unpack565(Channels &p, unsigned c, const PixelFormat &to)
{
    p.r = (c >> 1) & to.rMask;
    p.b = c;
    p.g = (c >> 1) & to.gMask;
}

// 0x8000 is the alpha bit of an opaque pixel
__forceinline unsigned Pack(const Channels &p, const PixelFormat &to)
{
    return (p.r & to.rMask) + (p.g & to.gMask) + (p.b & to.bMask) + 0x8000;
}

inline unsigned Convert565To1555(unsigned c)
{
    const PixelFormat rgb555(0x7c00, 0x3e0, 0x1f);
    Channels p;
    Unpack565(p, c, rgb555);
    return Pack(p, rgb555);
}

#pragma code_seg(".text$00837E40")
void __cdecl FUN_00837E40(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *row = (unsigned short *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.dx + p.x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = row[sx >> 16];
            if ((v & 0xffff) != p.key) {   // all bits count
                *d = (unsigned short)Convert565To1555(v);
            }
            d++;
            sx += p.dx;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00837E40
