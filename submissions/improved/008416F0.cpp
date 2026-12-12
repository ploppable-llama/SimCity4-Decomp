struct Surf_008416F0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008416F0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$008416F0")
struct RGB_008416F0 { unsigned r, g, b; };
inline unsigned Conv_008416F0(unsigned c) { RGB_008416F0 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; return (p.g & 0x7e0) + (p.r & 0xf800) + (p.b & 0x1f); }
#define BODY { unsigned v = *sp; if ((v & 0x7fff) != p.c) *d = (unsigned short)Conv_008416F0(v); }
void __cdecl FUN_008416F0(unsigned* spans, int n, Surf_008416F0 dst, Surf_008416F0 src, Par_008416F0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 008416F0
