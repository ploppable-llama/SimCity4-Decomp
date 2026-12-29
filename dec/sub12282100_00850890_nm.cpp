// Copies the pixel spans of an ARGB8888 image into an ARGB4444 surface, blended with a constant alpha;
// pixels of the key colour are skipped.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned a, r, g, b; };

unsigned short Blend4444(unsigned d, unsigned s, unsigned alpha);

inline unsigned Convert8888To4444(unsigned c)
{
    Channels p;
    p.a = (c >> 16) & 0xf000;
    p.g = (c >> 8) & 0xf0;
    p.r = (c >> 12) & 0xf00;
    p.b = (c >> 4) & 0xf;
    return (p.a & 0xfffff000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000;
}

#pragma code_seg(".text$00850890")
void __cdecl FUN_00850890(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        char *srcRow = src.base + y * src.pitch;
        char *dstRow = dst.base + y * dst.pitch;
        unsigned short *d = (unsigned short *)dstRow + x;
        unsigned *sp = (unsigned *)srcRow + x;
        for (unsigned length = span.end - span.start; length; --length) {
            if ((*sp & 0xffffff) != p.key) {
                unsigned dv = *d;
                *d = Blend4444(dv, Convert8888To4444(*sp), alpha);
            }
            d++;
            sp++;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00850890
