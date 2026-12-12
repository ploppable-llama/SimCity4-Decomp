struct Surf_0083DA00 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083DA00 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend_0083DA00(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x3e0) - (d & 0x3e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0x7c1f) - (d & 0x7c1f)) * a + ((d & 0xfffffc1f) << 5) + 0x4010;
    return (((g & 0x7c00) + (rb & 0xf83e0)) >> 5) | 0x8000;
}
struct ARGB_0083DA00 { unsigned a, r, g, b; };
struct RGB_0083DA00 { unsigned r, g, b; };
inline unsigned Conv_0083DA00(unsigned c) { ARGB_0083DA00 p; p.a = (c & 0x80) << 8; p.r = 0x7c00; p.g = 0x3e0; p.b = 0x1f; return (p.a & 0x8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000; }
#pragma code_seg(".text$0083DA00")
#define BODY if (p.c) { unsigned dv = *d; unsigned t = Conv_0083DA00(*sp); *d = (unsigned short)Blend_0083DA00(dv, t, a); }
void __cdecl FUN_0083DA00(unsigned* spans, int n, Surf_0083DA00 dst, Surf_0083DA00 src, Par_0083DA00 p)
{
    int a = p.alpha >> 27;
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
