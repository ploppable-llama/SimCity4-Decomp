// Copies the pixel spans of a scaled XRGB8888 image into an ARGB4444 surface, blended with a constant alpha; pixels of the key colour are skipped.
struct Span_008529E0 { unsigned start, end; };
struct Surface_008529E0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_008529E0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_008529E0 { unsigned r, g, b, a; };
struct Masks_008529E0 { unsigned r, g, b, a; };

inline unsigned Blend4444_008529E0(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * alpha + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * alpha + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

inline void Unpack888_008529E0(unsigned c, Channels_008529E0 &p, const Masks_008529E0 &m)
{
    p.r = (c >> 12) & m.r;
    p.g = (c >> 8) & m.g;
    p.b = (c >> 4) & m.b;
    p.a = 0xffffffff;
}

inline unsigned Pack_008529E0(const Channels_008529E0 &p, const Masks_008529E0 &m)
{
    return (p.r & m.r) + (p.g & m.g) + (p.b & m.b) + (p.a & m.a) | 0xffff0000;
}

inline unsigned Convert888To4444_008529E0(unsigned c)
{
    Masks_008529E0 m;
    m.r = 0xf00;
    m.g = 0xf0;
    m.b = 0xf;
    m.a = 0xfffff000;
    Channels_008529E0 p;
    Unpack888_008529E0(c, p, m);
    return Pack_008529E0(p, m);
}

#pragma code_seg(".text$008529E0")
void __cdecl FUN_008529E0(Span_008529E0 *spans, int count, Surface_008529E0 dst, Surface_008529E0 src, BlitParams_008529E0 p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span_008529E0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned *row = (unsigned *)(src.base + ((y * p.dy + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.dx + p.x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = row[sx >> 16];
            if ((v & 0xffffff) != p.key) {
                unsigned converted = Convert888To4444_008529E0(v);
                *d = (unsigned short)Blend4444_008529E0(*d, converted, alpha);
            }
            d++;
            sx += p.dx;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
