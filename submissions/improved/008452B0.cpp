struct Surf_008452B0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008452B0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$008452B0")
struct RGB_008452B0 { unsigned r, g, b; };
inline unsigned Conv_008452B0(unsigned c) { RGB_008452B0 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; return (p.g & 0x7e0) + (p.b & 0x1f) + (p.r & 0xf800); }
#define BODY { unsigned v = *sp; if ((v & 0xffffff) != p.c) *d = (unsigned short)Conv_008452B0(v); }
void __cdecl FUN_008452B0(unsigned* spans, int n, Surf_008452B0 dst, Surf_008452B0 src, Par_008452B0 p)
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
// submitted: noratheexplora; model claude
// improves: 008452B0
