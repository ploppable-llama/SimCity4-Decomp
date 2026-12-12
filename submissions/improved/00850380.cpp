struct Surf_00850380 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00850380 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend_00850380(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_00850380 { unsigned a, r, g, b; };
inline unsigned Conv_00850380(unsigned c) { ARGB_00850380 p; p.r = (c >> 12) & 0xf00; p.a = (c >> 16) & 0xf000; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.a & 0xfffff000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }

#pragma code_seg(".text$00850380")
#define BODY { unsigned dv = *d; unsigned t = Conv_00850380(*sp); *d = (unsigned short)Blend_00850380(dv, t, a); }
void __cdecl FUN_00850380(unsigned* spans, int n, Surf_00850380 dst, Surf_00850380 src, Par_00850380 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16; unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w; unsigned* row = (unsigned*)(src.base + (y + p.y) % src.h * src.pitch); unsigned* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++; if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00850380
