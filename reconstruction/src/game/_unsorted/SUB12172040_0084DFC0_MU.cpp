struct Surf_0084DFC0_0084DFC0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084DFC0_0084DFC0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; };
inline unsigned Blend4444_0084DFC0_0084DFC0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_0084DFC0_0084DFC0 { unsigned a, r, g, b; };
struct RGB_0084DFC0_0084DFC0 { unsigned r, g, b; };
__forceinline void Unpack_0084DFC0_0084DFC0(RGB_0084DFC0_0084DFC0& p, unsigned c) { p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; }
__forceinline unsigned Pack_0084DFC0_0084DFC0(RGB_0084DFC0_0084DFC0& p) { p.r = (p.r & 0xf00) + (p.b & 0xf); p.r += (p.g & 0xf0) - 0x1000; return p.r | 0xffff0000; }
inline unsigned Conv_0084DFC0_0084DFC0(unsigned c) { RGB_0084DFC0_0084DFC0 p; Unpack_0084DFC0_0084DFC0(p, c); return Pack_0084DFC0_0084DFC0(p); }
#pragma code_seg(".text$0084DFC0")
#define BODY *d = (unsigned short)Blend4444_0084DFC0_0084DFC0(*d, Conv_0084DFC0_0084DFC0(row[sx >> 16]), a);
void __cdecl FUN_0084DFC0_0084DFC0(unsigned* spans, int n, Surf_0084DFC0_0084DFC0 dst, Surf_0084DFC0_0084DFC0 src, Par_0084DFC0_0084DFC0 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* row = (unsigned short*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
