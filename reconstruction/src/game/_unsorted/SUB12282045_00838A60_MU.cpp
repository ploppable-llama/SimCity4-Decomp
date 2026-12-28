// Copies the pixel spans of an ARGB8888 image into an ARGB1555 surface, blended with a constant alpha; the alpha of the source is ignored.
struct Span_00838A60 { unsigned start, end; };
struct Surface_00838A60 { char *base; int pitch; unsigned width, height; int field_0x10, field_0x14; };
struct BlitParams_00838A60 { unsigned x, y; int dx, dy; int field_0x10; unsigned color; unsigned key; };
struct Channels_00838A60 { unsigned a, r, g, b; };

unsigned short Blend1555_00838A60(unsigned d, unsigned s, unsigned alpha);

inline unsigned Convert8888To1555_00838A60(unsigned c)
{
    Channels_00838A60 p;
    p.a = (c >> 16) & 0x8000;
    p.r = (c >> 9) & 0x7c00;
    p.g = (c >> 6) & 0x3e0;
    p.b = (c >> 3) & 0x1f;
    return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000;
}

#pragma code_seg(".text$00838A60")
void __cdecl FUN_00838A60(Span_00838A60 *spans, int count, Surface_00838A60 dst, Surface_00838A60 src, BlitParams_00838A60 p)
{
    unsigned alpha = p.color >> 27;
    do {
        Span_00838A60 span = *spans;
        spans++;
        unsigned x = span.start & 0xffff;
        unsigned y = span.start >> 16;
        char *srcRow = src.base + y * src.pitch;
        char *dstRow = dst.base + y * dst.pitch;
        unsigned short *d = (unsigned short *)dstRow + x;
        unsigned *sp = (unsigned *)srcRow + x;
        for (unsigned length = span.end - span.start; length; --length) {
            unsigned v = *sp;
            unsigned dv = *d;
            unsigned converted = Convert8888To1555_00838A60(v);
            *d = Blend1555_00838A60(dv, converted, alpha);
            d++;
            sp++;
        }
    } while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
