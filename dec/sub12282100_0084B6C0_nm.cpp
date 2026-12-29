// Copies the pixel spans of a tiled ARGB1555 image into an ARGB4444 surface, blended with a constant alpha;
// pixels of the key colour are skipped.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned r, g, b, a; };

inline unsigned Blend4444(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * alpha + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * alpha + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

__forceinline void Unpack1555To4444(Channels &p, unsigned c)
{
    p.r = (c >> 3) & 0xf00;
    p.a = -((c >> 15) & 1);
    p.g = (c >> 2) & 0xf0;
    p.b = (c >> 1) & 0xf;
}
__forceinline unsigned Pack4444(Channels &p)
{
    p.r &= 0xf00;
    p.a &= 0xf000;
    p.g &= 0xf0;
    p.g += p.a + (p.b & 0xf) + p.r;   // the pixel is collected in p.g
    return p.g | 0xffff0000;
}
inline unsigned Convert1555To4444(unsigned c)
{
    Channels p;
    Unpack1555To4444(p, c);
    return Pack4444(p);
}

#pragma code_seg(".text$0084B6C0")
void __cdecl FUN_0084B6C0(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned short *row = (unsigned short *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned short *sp = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            if ((*sp & 0x7fff) != p.key) {
                unsigned dv = *d;
                *d = (unsigned short)Blend4444(dv, Convert1555To4444(*sp), alpha);
            }
            d++;
            sp++;
            if (++sx >= src.width) {
                sx = 0;
                sp = row;
            }
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0084B6C0
