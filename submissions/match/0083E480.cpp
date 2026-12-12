struct Surf_0083E480 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083E480 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend_0083E480(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x7e0) - (d & 0x7e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0xf81f) - (d & 0xf81f)) * a + ((d & 0xfffff81f) << 5) + 0x8010;
    return ((g & 0xfc00) + (rb & 0x1f03e0)) >> 5;
}
inline unsigned Conv_0083E480(unsigned c) { return ((c & 0xffffffe0) + (((c >> 4) & 0x20) + c)) & 0xffff; }
#pragma code_seg(".text$0083E480")
#define BODY { unsigned v = *sp; unsigned dv = *d; unsigned t = Conv_0083E480(v); *d = (unsigned short)Blend_0083E480(dv, t, a); }
void __cdecl FUN_0083E480(unsigned* spans, int n, Surf_0083E480 dst, Surf_0083E480 src, Par_0083E480 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16; unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w; unsigned short* row = (unsigned short*)(src.base + (y + p.y) % src.h * src.pitch); unsigned short* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++; if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
