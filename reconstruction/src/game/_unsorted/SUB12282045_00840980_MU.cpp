// Copies the pixel spans of an RGB555 or ARGB1555 image (its alpha bit is ignored) into an RGB565 surface.
struct Span_00840980 { unsigned start, end; };
struct Surface_00840980 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00840980 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00840980 { unsigned r, g, b; };

struct Masks_00840980 { unsigned r, g, b; };

__forceinline void Unpack555_00840980(Channels_00840980 &p, unsigned c, const Masks_00840980 &from)
{
    p.r = (c & from.r) << 1;
    unsigned green = (c & from.g) << 1;
    p.g = green + (green >> 5);
    p.b = c;
}

// collects the pixel in p.r
__forceinline unsigned Pack_00840980(Channels_00840980 &p, const Masks_00840980 &to)
{
    p.r = (p.r & to.r) + (p.g & to.g);
    p.r += p.b & to.b;
    return p.r;
}

inline unsigned Convert555To565_00840980(unsigned c)
{
    Masks_00840980 rgb555;
    rgb555.r = 0x7c00;
    rgb555.g = 0x3e0;
    rgb555.b = 0x1f;
    Masks_00840980 rgb565;
    rgb565.r = 0xf800;
    rgb565.g = 0x7e0;
    rgb565.b = 0x1f;
    Channels_00840980 p;
    Unpack555_00840980(p, c, rgb555);
    return Pack_00840980(p, rgb565);
}

#pragma code_seg(".text$00840980")
void __cdecl FUN_00840980(Span_00840980 *spans, int count, Surface_00840980 dst, Surface_00840980 src, BlitParams_00840980 p)
{
    do {
        Span_00840980 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned short *d = (unsigned short *)(dst.base + y * dst.pitch) + x;
        unsigned short *s = (unsigned short *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned short)Convert555To565_00840980(v);
            d++;
            s++;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
