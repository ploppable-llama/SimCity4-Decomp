struct Surf_0084AC40_0084AC40 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084AC40_0084AC40 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_0084AC40_0084AC40 { unsigned a, r, g, b; };
unsigned short Blend_84bd40_0084AC40(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_0084AC40_0084AC40(unsigned c) { CH_0084AC40_0084AC40 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$0084AC40")
void __cdecl FUN_0084AC40_0084AC40(unsigned* spans, int n, Surf_0084AC40_0084AC40 dst, Surf_0084AC40_0084AC40 src, Par_0084AC40_0084AC40 p)
{
    unsigned a = p.alpha >> 28;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned v = *sp;
            if ((v & 0x7fff) != p.c) {
                unsigned dv = *d;
                *d = Blend_84bd40_0084AC40(dv, Conv_0084AC40_0084AC40(v), a);
            }
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
