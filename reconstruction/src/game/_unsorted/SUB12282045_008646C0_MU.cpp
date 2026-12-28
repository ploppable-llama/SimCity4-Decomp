// Fills the pixel spans of an alpha-only (A8) surface from a scaled A8 image, with a colour key: the copy with a constant alpha.
// Every pixel becomes opaque, neither alpha is used. The image has no colour, so with the key 0 nothing is drawn, with any other
// key everything.
struct Span_008646C0 { unsigned start, end; };
struct Surface_008646C0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_008646C0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// an alpha-only pixel as ARGB8888, colour white
inline unsigned ExpandA8_008646C0(unsigned alpha)
{
    return (alpha << 24) | 0xffffff;
}

// these copies ignore the alpha of the image
inline unsigned Opaque_008646C0(unsigned c)
{
    return c | 0xff000000;
}

// ARGB8888 to alpha only
inline unsigned PackA8_008646C0(unsigned c)
{
    return c >> 24;
}

#pragma code_seg(".text$008646C0")
void __cdecl FUN_008646C0(Span_008646C0 *spans, int count, Surface_008646C0 dst, Surface_008646C0 src, BlitParams_008646C0 p)
{
    do {
        Span_008646C0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned char *d = (unsigned char *)(dst.base + y * dst.pitch) + x;
        unsigned sx = x * p.dx + p.x;
        unsigned char *row = (unsigned char *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = row[sx >> 16];
            if (p.key != 0)   // A8 has no colour bits: key 0 skips every pixel, any other key none
                *d = (unsigned char)PackA8_008646C0(Opaque_008646C0(ExpandA8_008646C0(v)));
            d++;
            sx += p.dx;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
