struct Surf_00851BB0_00851BB0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00851BB0_00851BB0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; };
inline unsigned Blend4444_00851BB0_00851BB0(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_00851BB0_00851BB0 { unsigned a, r, g, b; };
struct RGB_00851BB0_00851BB0 { unsigned r, g, b; };
__forceinline void Unpack_00851BB0_00851BB0(RGB_00851BB0_00851BB0& p, unsigned c) { p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pack_00851BB0_00851BB0(RGB_00851BB0_00851BB0& p) { p.r = (p.r & 0xf00) + (p.b & 0xf); p.r += p.g & 0xf0; p.r -= 0x1000; return p.r | 0xffff0000; }
inline unsigned Conv_00851BB0_00851BB0(unsigned c) { RGB_00851BB0_00851BB0 p; Unpack_00851BB0_00851BB0(p, c); return Pack_00851BB0_00851BB0(p); }
#pragma code_seg(".text$00851BB0")
#define BODY *d = (unsigned short)Blend4444_00851BB0_00851BB0(*d, Conv_00851BB0_00851BB0(row[sx >> 16]), a);
void __cdecl FUN_00851BB0_00851BB0(unsigned* spans, int n, Surf_00851BB0_00851BB0 dst, Surf_00851BB0_00851BB0 src, Par_00851BB0_00851BB0 p)
{
    int a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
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
