struct Surf_0083EC90_0083EC90 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083EC90_0083EC90 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
inline unsigned Blend_0083EC90_0083EC90(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0x7e0) - (d & 0x7e0)) * a + (((d & 0xffffffe0) + 0x10) << 5);
    unsigned rb = ((s & 0xf81f) - (d & 0xf81f)) * a + ((d & 0xfffff81f) << 5) + 0x8010;
    return ((g & 0xfc00) + (rb & 0x1f03e0)) >> 5;
}
inline unsigned Conv_0083EC90_0083EC90(unsigned c) { unsigned m = c & 0xf800f8; m *= 0x21; c &= 0xfc00; return (m + c * 8) >> 8; }
#pragma code_seg(".text$0083EC90")
#define BODY { unsigned v = row[sx >> 16]; if ((v & 0xffffff) != p.c) { unsigned t = Conv_0083EC90_0083EC90(row[sx >> 16]); unsigned dv = *d; *d = (unsigned short)Blend_0083EC90_0083EC90(dv, t, a); } }
void __cdecl FUN_0083EC90_0083EC90(unsigned* spans, int n, Surf_0083EC90_0083EC90 dst, Surf_0083EC90_0083EC90 src, Par_0083EC90_0083EC90 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch); unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
