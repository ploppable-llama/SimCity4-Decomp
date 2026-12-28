// Copies the pixel spans of a tiled ARGB8888 image into an ARGB4444 surface, blended with a constant alpha; the alpha of the source is ignored.
struct Span_00850380 { unsigned start, end; };
struct Surface_00850380 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00850380 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00850380 { unsigned a, r, g, b; };

inline unsigned Blend4444_00850380(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * alpha + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * alpha + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

__forceinline void Unpack8888To4444_00850380(Channels_00850380 &p, unsigned c)
{
    p.a = (c >> 16) & 0xf000;
    p.r = (c >> 12) & 0xf00;
    p.g = (c >> 8) & 0xf0;
    p.b = (c >> 4) & 0xf;
}

__forceinline unsigned Pack4444_00850380(Channels_00850380 &p)
{
    p.r &= 0xf00;                  // the pixel is collected in p.r
    p.r += p.a & 0xfffff000;
    p.r += p.b & 0xf;
    p.r += p.g & 0xf0;
    return p.r | 0xffff0000;
}

inline unsigned Convert8888To4444_00850380(unsigned c)
{
    Channels_00850380 p;
    Unpack8888To4444_00850380(p, c);
    return Pack4444_00850380(p);
}

#pragma code_seg(".text$00850380")
void __cdecl FUN_00850380(Span_00850380 *spans, int count, Surface_00850380 dst, Surface_00850380 src, BlitParams_00850380 p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span_00850380 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned *row = (unsigned *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned *sp = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned dv = *d;
            *d = (unsigned short)Blend4444_00850380(dv, Convert8888To4444_00850380(*sp), alpha);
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
