struct Surf_00851170 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00851170 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_00851170 { unsigned a, r, g, b; };
struct RGB_00851170 { unsigned r, g, b; };
inline unsigned Conv_00851170(unsigned c) { ARGB_00851170 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
#pragma code_seg(".text$00851170")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_00851170(*sp);
void __cdecl FUN_00851170(unsigned* spans, int n, Surf_00851170 dst, Surf_00851170 src, Par_00851170 p)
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
// improves: 00851170
