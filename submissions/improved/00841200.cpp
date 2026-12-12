struct Surf_00841200 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00841200 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$00841200")
struct RGB_00841200 { unsigned r, g, b; };
inline unsigned Conv_00841200(unsigned c) { RGB_00841200 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; return (p.g & 0x7e0) + (p.r & 0xf800) + (p.b & 0x1f); }
#define BODY *d = (unsigned short)Conv_00841200(*sp);
void __cdecl FUN_00841200(unsigned* spans, int n, Surf_00841200 dst, Surf_00841200 src, Par_00841200 p)
{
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
// improves: 00841200
