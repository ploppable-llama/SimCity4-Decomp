// Copies the pixel spans of a tiled RGB555 or ARGB1555 image (its alpha bit is ignored) into an RGB565 surface; pixels of the key colour are skipped.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned r, g, b; };

inline unsigned Convert555To565(unsigned c)
{
    Channels p;
    p.r = (c & 0x7c00) << 1;
    unsigned green = (c & 0x3e0) << 1;
    p.g = green + (green >> 5);
    p.b = c;
    p.r = (p.r & 0xf800) + (p.g & 0x7e0);   // the pixel is collected in p.r
    p.r += p.b & 0x1f;
    return p.r;
}

#pragma code_seg(".text$00842010")
void __cdecl FUN_00842010(Span *spans, int count, Surface dst, Surface src, BlitParams p)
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
            if ((v & 0x7fff) != p.key) {   // the top bit does not count
                *d = (unsigned short)Convert555To565(v);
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
// improves: 00842010
