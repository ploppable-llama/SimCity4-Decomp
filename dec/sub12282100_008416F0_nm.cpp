// Copies the pixel spans of an RGB555 or ARGB1555 image (its alpha bit is ignored) into an RGB565 surface; pixels of the key colour are skipped.
struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels { unsigned r, g, b; };
struct Masks { unsigned r, g, b; };

inline void Unpack555(unsigned c, Channels &p)
{
    p.r = (c & 0x7c00) << 1;
    unsigned green = (c & 0x3e0) << 1;
    p.g = green + (green >> 5);
    p.b = c;
}

inline unsigned Pack(const Channels &p, const Masks &m)
{
    return (p.r & m.r) + (p.g & m.g) + (p.b & m.b);
}

inline unsigned Convert555To565(unsigned c)
{
    Masks m;
    m.r = 0xf800;
    m.g = 0x7e0;
    m.b = 0x1f;
    Channels p;
    Unpack555(c, p);
    return Pack(p, m);
}

#pragma code_seg(".text$008416F0")
void __cdecl FUN_008416F0(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *s = (unsigned short *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            if ((v & 0x7fff) != p.key) {
                *d = (unsigned short)Convert555To565(v);
            }
            d++;
            s++;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 008416F0
