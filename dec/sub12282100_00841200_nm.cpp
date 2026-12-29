// Copies the pixel spans of a tiled RGB555 or ARGB1555 image (its alpha bit is ignored) into an RGB565 surface.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned r, g, b; };   // the channels of one pixel, at their place in the target format

// where the colour channels of a pixel format are
struct PixelFormat {
    unsigned rMask, gMask, bMask;
    unsigned rShift, gShift, bShift;
    unsigned rBits, gBits, bBits;
};

// the 5 bits of green are widened to 6 by repeating the top bit below them
inline unsigned Convert555To565(unsigned c)
{
    PixelFormat rgb555;
    rgb555.rMask = 0x7c00;
    rgb555.gMask = 0x3e0;
    rgb555.bMask = 0x1f;
    rgb555.rShift = 10;
    rgb555.gShift = 5;
    rgb555.bShift = 0;
    rgb555.rBits = 5;
    rgb555.gBits = 5;
    rgb555.bBits = 5;
    PixelFormat rgb565;
    rgb565.rMask = 0xf800;
    rgb565.gMask = 0x7e0;
    rgb565.bMask = 0x1f;
    rgb565.rShift = 11;
    rgb565.gShift = 5;
    rgb565.bShift = 0;
    rgb565.rBits = 5;
    rgb565.gBits = 6;
    rgb565.bBits = 5;
    Channels p;
    p.b = ((c & rgb555.bMask) >> (rgb555.bShift + rgb555.bBits - rgb565.bBits)) << rgb565.bShift;
    unsigned green = ((c & rgb555.gMask) >> rgb555.gShift) << (rgb565.gShift + rgb565.gBits - rgb555.gBits);
    p.g = green + (green >> 5);
    p.r = ((c & rgb555.rMask) >> (rgb555.rShift + rgb555.rBits - rgb565.rBits)) << rgb565.rShift;
    return (p.b & rgb565.bMask) + (p.g & rgb565.gMask) + (p.r & rgb565.rMask);
}

#pragma code_seg(".text$00841200")
void __cdecl FUN_00841200(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned short *row = (unsigned short *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned short *s = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Convert555To565(v);
            d++;
            s++;
            if (++sx >= src.width) {
                sx = 0;
                s = row;
            }
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00841200
