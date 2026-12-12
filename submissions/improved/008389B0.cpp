struct Surf_008389B0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008389B0 { unsigned x; unsigned y; int a2; int a3; };
struct ARGB_008389B0 { unsigned a, r, g, b; };
struct RGB_008389B0 { unsigned r, g, b; };
inline unsigned Conv_008389B0(unsigned c) { ARGB_008389B0 p; p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) + (p.a & 0x8000); }
#pragma code_seg(".text$008389B0")
#define BODY *d = (unsigned short)Conv_008389B0(*sp);
void __cdecl FUN_008389B0(unsigned* spans, int n, Surf_008389B0 dst, Surf_008389B0 src, Par_008389B0 p)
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
// improves: 008389B0
