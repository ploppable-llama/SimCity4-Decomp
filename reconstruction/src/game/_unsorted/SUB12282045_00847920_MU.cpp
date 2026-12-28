// Copies the pixel spans of a tiled alpha-only (A8) image into an RGB565 surface.
// The alpha of the image is ignored and its colour is white, so every pixel gives the same colour.
struct Span_00847920 { unsigned start, end; };
struct Surface_00847920 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00847920 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// an alpha-only pixel as ARGB8888, colour white
inline unsigned ExpandA8_00847920(unsigned alpha)
{
    return (alpha << 24) | 0xffffff;
}

// these copies ignore the alpha of the image
inline unsigned Opaque_00847920(unsigned c)
{
    return c | 0xff000000;
}

inline unsigned Pack565_00847920(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & redBlueMask) * 0x21 + (c & greenMask) * 8) >> 8;
}

#pragma code_seg(".text$00847920")
void __cdecl FUN_00847920(Span_00847920 *spans, int count, Surface_00847920 dst, Surface_00847920 src, BlitParams_00847920 p)
{
    do {
        Span_00847920 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned char *row = (unsigned char *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned char *s = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Pack565_00847920(Opaque_00847920(ExpandA8_00847920(v)));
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
