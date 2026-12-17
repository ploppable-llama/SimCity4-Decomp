struct Surf_0084A170_0084A170 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084A170_0084A170 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; };
inline unsigned Blend4444_0084A170_0084A170(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_0084A170_0084A170 { unsigned a, r, g, b; };
inline unsigned Conv_0084A170_0084A170(unsigned c) { ARGB_0084A170_0084A170 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf;  p.b = (p.b & 0xf) + p.a; p.b += p.r & 0xf00; p.b += p.g & 0xf0; return p.b | 0xffff0000; }

#pragma code_seg(".text$0084A170")
void __cdecl FUN_0084a170_0084A170(unsigned* spans, int n, Surf_0084A170_0084A170 dst, Surf_0084A170_0084A170 src, Par_0084A170_0084A170 p)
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
            *d = (unsigned short)Blend4444_0084A170_0084A170(*d, Conv_0084A170_0084A170(row[sx >> 16]), a);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0084A170

// submitted: ploppable-llama; model claude-opus-5-5
