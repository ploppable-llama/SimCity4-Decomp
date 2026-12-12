struct Surf_00841B20 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00841B20 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$00841B20")
struct RGB_00841B20 { unsigned r, g, b; };
inline unsigned Conv_00841B20(unsigned c) { RGB_00841B20 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; return (p.g & 0x7e0) + (p.r & 0xf800) + (p.b & 0x1f); }
#define BODY { unsigned v = row[sx >> 16]; if ((v & 0x7fff) != p.c) *d = (unsigned short)Conv_00841B20(v); }
void __cdecl FUN_00841B20(unsigned* spans, int n, Surf_00841B20 dst, Surf_00841B20 src, Par_00841B20 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* row = (unsigned short*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch); unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00841B20
