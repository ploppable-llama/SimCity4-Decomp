struct Surf_0084A6D0_0084A6D0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084A6D0_0084A6D0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; };
inline unsigned Blend4444_0084A6D0_0084A6D0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_0084A6D0_0084A6D0 { unsigned a, r, g, b; };
struct RGB_0084A6D0_0084A6D0 { unsigned r, g, b; };
inline unsigned Conv_0084A6D0_0084A6D0(unsigned c) { ARGB_0084A6D0_0084A6D0 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; p.r &= 0xf00; p.b = (p.b & 0xf) + p.a; p.b += p.r; p.b += p.g & 0xf0; return p.b | 0xffff0000; }

#pragma code_seg(".text$0084A6D0")
#define BODY { unsigned dv = *d; unsigned t = Conv_0084A6D0_0084A6D0(*sp); *d = (unsigned short)Blend4444_0084A6D0_0084A6D0(dv, t, a); }
void __cdecl FUN_0084A6D0_0084A6D0(unsigned* spans, int n, Surf_0084A6D0_0084A6D0 dst, Surf_0084A6D0_0084A6D0 src, Par_0084A6D0_0084A6D0 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16;
        unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w;
        unsigned short* row = (unsigned short*)(src.base + (y + p.y) % src.h * src.pitch);
        unsigned short* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
            if (++sx >= src.w) {
                sx = 0;
                sp = row;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
