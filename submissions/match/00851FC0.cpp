struct Surf_00851FC0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00851FC0 { unsigned x; unsigned y; int a2; int a3; };
struct ARGB_00851FC0 { unsigned a, r, g, b; };
struct RGB_00851FC0 { unsigned r, g, b; };
inline unsigned Conv_00851FC0(unsigned c) { RGB_00851FC0 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000; }
#pragma code_seg(".text$00851FC0")
#define BODY *d = (unsigned short)Conv_00851FC0(*sp);
void __cdecl FUN_00851FC0(unsigned* spans, int n, Surf_00851FC0 dst, Surf_00851FC0 src, Par_00851FC0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16; unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w; unsigned* row = (unsigned*)(src.base + (y + p.y) % src.h * src.pitch); unsigned* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++; if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
