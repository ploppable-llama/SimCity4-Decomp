// Copies the pixel spans of an ARGB8888 image into a surface of the same format, multiplied by a colour; pixels whose colour is the key are left out.
#include "sc4_mmx.h"

struct Span { unsigned start, end; };
struct Surface { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };

// a source pixel as ARGB8888: here the source has that format already
inline unsigned Expand8888_0085B9A0(unsigned c)
{
    return c;
}

#pragma code_seg(".text$0085B9A0")
extern "C" void __cdecl FUN_0085B9A0(Span *spans, int count, Surface dst, Surface src, BlitParams p)
{
    do {
        Span span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        unsigned *d = (unsigned *)(dst.base + y * dst.pitch) + x;
        unsigned *s = (unsigned *)(src.base + y * src.pitch) + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *s;
            if ((v & 0xffffff) != p.key) {
                unsigned c = Expand8888_0085B9A0(v);
                *d = MulColor(c, p.color);
            }
            d++;
            s++;
        }
    } while (--count);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
