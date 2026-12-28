// Copies the pixel spans of a tiled XRGB8888 image into an ARGB4444 surface, blended with a constant alpha; pixels of the key colour are skipped.
struct Span_00852F30 { unsigned start, end; };
struct Surface_00852F30 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00852F30 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00852F30 { unsigned r, g, b, a; };
struct Masks_00852F30 { unsigned r, g, b, a; };

inline unsigned Blend4444_00852F30(unsigned d, unsigned s, int alpha)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * alpha + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * alpha + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}

inline void Unpack888_00852F30(unsigned c, Channels_00852F30 &p, const Masks_00852F30 &m)
{
    p.r = (c >> 12) & m.r;
    p.g = (c >> 8) & m.g;
    p.b = (c >> 4) & m.b;
    p.a = 0xffffffff;
}

inline unsigned Pack_00852F30(const Channels_00852F30 &p, const Masks_00852F30 &m)
{
    return (p.r & m.r) + (p.g & m.g) + (p.b & m.b) + (p.a & m.a) | 0xffff0000;
}

inline unsigned Convert888To4444_00852F30(unsigned c)
{
    Masks_00852F30 m;
    m.r = 0xf00;
    m.g = 0xf0;
    m.b = 0xf;
    m.a = 0xfffff000;
    Channels_00852F30 p;
    Unpack888_00852F30(c, p, m);
    return Pack_00852F30(p, m);
}

#pragma code_seg(".text$00852F30")
void __cdecl FUN_00852F30(Span_00852F30 *spans, int count, Surface_00852F30 dst, Surface_00852F30 src, BlitParams_00852F30 p)
{
    unsigned alpha = p.color >> 28;
    do {
        Span_00852F30 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned *row = (unsigned *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned *sp = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *sp;
            if ((v & 0xffffff) != p.key) {
                unsigned dv = *d;
                *d = (unsigned short)Blend4444_00852F30(dv, Convert888To4444_00852F30(v), alpha);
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
