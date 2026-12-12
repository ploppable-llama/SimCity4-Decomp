struct Surf_0083B550 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083B550 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct RGB_0083B550 { unsigned r, g, b; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_0083B550(unsigned c) { RGB_0083B550 p; p.b = (c >> 3) & 0x1f; p.g = (c >> 6) & 0x3e0; p.r = (c >> 9) & 0x7c00; return (p.b & 0x1f) + (p.g & 0x3e0) + (p.r & 0x7c00) - 0x8000 | 0xffff0000; }
#pragma code_seg(".text$0083B550")
void __cdecl FUN_0083B550(unsigned* spans, int n, Surf_0083B550 dst, Surf_0083B550 src, Par_0083B550 p)
{
    unsigned a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned v = *sp;
            if ((v & 0xffffff) != p.c) {
                unsigned dv = *d;
                *d = Blend_83c490(dv, Conv_0083B550(v), a);
            }

            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0083B550
