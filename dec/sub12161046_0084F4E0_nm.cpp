struct Surf_0084F4E0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084F4E0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend4444_0084F4E0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_0084F4E0 { unsigned a, r, g, b; };
struct RGB_0084F4E0 { unsigned r, g, b; };
inline unsigned Conv_0084F4E0(unsigned c) { RGB_0084F4E0 p; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; p.r &= 0xf00; p.r += p.b & 0xf; p.r += p.g & 0xf0; return p.r - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$0084F4E0")
#define BODY { unsigned v = *sp; if ((v & 0xffff) != p.c) { unsigned dv = *d; unsigned t = Conv_0084F4E0(v); *d = (unsigned short)Blend4444_0084F4E0(dv, t, a); } }
void __cdecl FUN_0084F4E0(unsigned* spans, int n, Surf_0084F4E0 dst, Surf_0084F4E0 src, Par_0084F4E0 p)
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
// submitted: noratheexplora
// improves: 0084F4E0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0084F4E0
