struct Surf_00850C20 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00850C20 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_00850C20 { unsigned a, r, g, b; };
struct RGB_00850C20 { unsigned r, g, b; };
inline unsigned Conv_00850C20(unsigned c) { ARGB_00850C20 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
#pragma code_seg(".text$00850C20")
#define BODY if ((row[sx >> 16] & 0xffffff) != p.c) *d = (unsigned short)Conv_00850C20(row[sx >> 16]);
void __cdecl FUN_00850C20(unsigned* spans, int n, Surf_00850C20 dst, Surf_00850C20 src, Par_00850C20 p)
{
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
// submitted: noratheexplora
// improves: 00850C20
