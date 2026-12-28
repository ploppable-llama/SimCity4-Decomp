// Copies the pixel spans of a tiled RGB555 image into an ARGB4444 surface, blended with a constant alpha; pixels of the key colour are skipped.
struct Span_0084D5D0 { unsigned start, end; };
struct Surface_0084D5D0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_0084D5D0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_0084D5D0 { unsigned r, g, b, a; };
struct Masks_0084D5D0 { unsigned r, g, b, a; };

inline unsigned Blend4444_0084D5D0(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * alpha + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * alpha + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

inline void Unpack555_0084D5D0(unsigned c, Channels_0084D5D0 &p, const Masks_0084D5D0 &m)
{
    p.r = (c >> 3) & m.r;
    p.g = (c >> 2) & m.g;
    p.b = (c >> 1) & m.b;
    p.a = 0xffffffff;
}

inline unsigned Pack_0084D5D0(const Channels_0084D5D0 &p, const Masks_0084D5D0 &m)
{
    return (p.r & m.r) + (p.g & m.g) + (p.b & m.b) + (p.a & m.a) | 0xffff0000;
}

inline unsigned Convert555To4444_0084D5D0(unsigned c)
{
    Masks_0084D5D0 m;
    m.r = 0xf00;
    m.g = 0xf0;
    m.b = 0xf;
    m.a = 0xfffff000;
    Channels_0084D5D0 p;
    Unpack555_0084D5D0(c, p, m);
    return Pack_0084D5D0(p, m);
}

#pragma code_seg(".text$0084D5D0")
void __cdecl FUN_0084D5D0(Span_0084D5D0 *spans, int count, Surface_0084D5D0 dst, Surface_0084D5D0 src, BlitParams_0084D5D0 p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span_0084D5D0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned short *row = (unsigned short *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned short *sp = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *sp;
            if ((v & 0x7fff) != p.key) {
                unsigned dv = *d;
                *d = (unsigned short)Blend4444_0084D5D0(dv, Convert555To4444_0084D5D0(v), alpha);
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
