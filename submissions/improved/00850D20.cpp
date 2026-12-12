struct Surf_00850D20 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00850D20 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned key; };
inline unsigned Blend4444_00850D20(unsigned d, unsigned s, int a)
{
    unsigned g = ((s & 0xf0) - (d & 0xf0)) * a + (((d & 0xfffffff0) + 8) << 4);
    unsigned rb = ((s & 0xf0f) - (d & 0xf0f)) * a + ((d & 0xffffff0f) << 4) + 0x808;
    return (((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000;
}
struct ARGB_00850D20 { unsigned a, r, g, b; };
struct RGB_00850D20 { unsigned r, g, b; };
inline unsigned Conv_00850D20(unsigned c) { ARGB_00850D20 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.a & 0xfffff000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$00850D20")
#define BODY unsigned v = row[sx >> 16]; if ((v & 0xffffff) != p.key) *d = (unsigned short)Blend4444_00850D20(*d, Conv_00850D20(v), a);
void __cdecl FUN_00850D20(unsigned* spans, int n, Surf_00850D20 dst, Surf_00850D20 src, Par_00850D20 p)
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
// submitted: noratheexplora
// improves: 00850D20
