struct Surf_008517A0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008517A0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_008517A0 { unsigned r, g, b; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_008517A0(unsigned c) { CH_008517A0 p; p.g = (c >> 8) & 0xf0; p.r = (c >> 12) & 0xf00; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$008517A0")
void __cdecl FUN_008517A0(unsigned* spans, int n, Surf_008517A0 dst, Surf_008517A0 src, Par_008517A0 p)
{
    unsigned a = p.alpha >> 28;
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
            *d = Blend_84bd40(dv, Conv_008517A0(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 008517A0
