struct Surf_0083A770 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083A770 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct RGB_0083A770 { unsigned r, g, b; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_0083A770(unsigned c) { RGB_0083A770 p;  p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; p.b &= 0x1f; p.b += p.g & 0x3e0; p.b += p.r & 0x7c00; return p.b - 0x8000 | 0xffff0000; }
#pragma code_seg(".text$0083A770")
void __cdecl FUN_0083A770(unsigned* spans, int n, Surf_0083A770 dst, Surf_0083A770 src, Par_0083A770 p)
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
            unsigned dv = *d;
            *d = Blend_83c490(dv, Conv_0083A770(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0083A770
