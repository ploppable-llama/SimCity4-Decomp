struct Surf_008549C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008549C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend_008549C0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_008549C0 { unsigned a, r, g, b; };
struct RGB_008549C0 { unsigned r, g, b; };
inline unsigned Conv_008549C0(unsigned c) { ARGB_008549C0 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$008549C0")
#define BODY if (p.c) { unsigned dv = *d; unsigned t = Conv_008549C0(*sp); *d = (unsigned short)Blend_008549C0(dv, t, a); }
void __cdecl FUN_008549C0(unsigned* spans, int n, Surf_008549C0 dst, Surf_008549C0 src, Par_008549C0 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16; unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w; unsigned char* row = (unsigned char*)(src.base + (y + p.y) % src.h * src.pitch); unsigned char* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++; if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
