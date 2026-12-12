struct Surf_008507C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008507C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_008507C0 { unsigned a, r, g, b; };
struct RGB_008507C0 { unsigned r, g, b; };
inline unsigned Conv_008507C0(unsigned c) { ARGB_008507C0 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
#pragma code_seg(".text$008507C0")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_008507C0(*sp);
void __cdecl FUN_008507C0(unsigned* spans, int n, Surf_008507C0 dst, Surf_008507C0 src, Par_008507C0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008507C0
