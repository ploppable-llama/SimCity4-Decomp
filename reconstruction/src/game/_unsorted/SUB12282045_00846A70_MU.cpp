// Copies the pixel spans of a tiled alpha-only (A8) image into an RGB565 surface, blended with a constant alpha; with a colour key.
// The alpha of the image is ignored and its colour is white, so every pixel gives the same colour.
// The key test does not depend on the pixel: key 0 skips every pixel, any other key copies every pixel.
struct Span_00846A70 { unsigned start, end; };
struct Surface_00846A70 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00846A70 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// an alpha-only pixel as ARGB8888, colour white
inline unsigned ExpandA8_00846A70(unsigned alpha)
{
    return (alpha << 24) | 0xffffff;
}

// these copies ignore the alpha of the image
inline unsigned Opaque_00846A70(unsigned c)
{
    return c | 0xff000000;
}

inline unsigned Pack565_00846A70(unsigned c)
{
    const unsigned redBlueMask = 0xf800f8;
    const unsigned greenMask = 0xfc00;
    return ((c & redBlueMask) * 0x21 + (c & greenMask) * 8) >> 8;
}

inline unsigned Blend565_00846A70(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0x7e0) - (d & 0x7e0)) * alpha + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0xf81f) - (d & 0xf81f)) * alpha + ((d & 0xfffff81f) << 5) + 0x8010;
    return ((g & 0xfc00) + (rb & 0x1f03e0)) >> 5;
}

#pragma code_seg(".text$00846A70")
void __cdecl FUN_00846A70(Span_00846A70 *spans, int count, Surface_00846A70 dst, Surface_00846A70 src, BlitParams_00846A70 p)
{
    unsigned alpha = p.color >> 27;
    do {
        Span_00846A70 span = *spans;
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
                unsigned dv = *d;
                *d = (unsigned short)Blend565_00846A70(dv, Pack565_00846A70(Opaque_00846A70(ExpandA8_00846A70(v))), alpha);
            }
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
