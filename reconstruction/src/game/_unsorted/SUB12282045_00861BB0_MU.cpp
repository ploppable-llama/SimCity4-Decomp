// Copies the pixel spans of a tiled image into an alpha-only (A8) surface: every pixel becomes opaque. The plain copy uses it
// for formats without alpha, the copy with a constant alpha for every format (the constant is ignored as well).
// The source format (32, 16 or 8 bits per pixel) does not show in the code, 32 bits is assumed.
struct Span_00861BB0 { unsigned start, end; };
struct Surface_00861BB0 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00861BB0 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// every pixel counts as opaque
inline unsigned Opaque_00861BB0(unsigned c)
{
    return c | 0xff000000;
}

// ARGB8888 to alpha only
inline unsigned PackA8_00861BB0(unsigned c)
{
    return c >> 24;
}

#pragma code_seg(".text$00861BB0")
void __cdecl FUN_00861BB0(Span_00861BB0 *spans, int count, Surface_00861BB0 dst, Surface_00861BB0 src, BlitParams_00861BB0 p)
{
    do {
        Span_00861BB0 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned char *d = (unsigned char *)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.width;
        unsigned *row = (unsigned *)(src.base + (y + p.y) % src.height * src.pitch);
        unsigned *s = row + sx;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            *d = (unsigned char)PackA8_00861BB0(Opaque_00861BB0(v));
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
