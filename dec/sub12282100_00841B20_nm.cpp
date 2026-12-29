// Copies the pixel spans of a scaled RGB555 image into an RGB565 surface;
// pixels of the key colour are skipped.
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

#pragma code_seg(".text$00841B20")
void __cdecl FUN_00841B20(Span *spans, int count, Surface dst, Surface src, BlitParams p)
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
            if ((v & 0x7fff) != p.key) {
                *d = (unsigned short)Convert555To565(v);
            }
            d++;
            sx += p.dx;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00841B20
