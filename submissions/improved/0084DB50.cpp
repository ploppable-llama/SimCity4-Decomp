struct Surf_0084DB50 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084DB50 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_0084DB50 { unsigned r, g, b; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_0084DB50(unsigned c) { CH_0084DB50 p; p.b = (c >> 1) & 0xf; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$0084DB50")
void __cdecl FUN_0084DB50(unsigned* spans, int n, Surf_0084DB50 dst, Surf_0084DB50 src, Par_0084DB50 p)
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
            unsigned dv = *d;
            *d = Blend_84bd40(dv, Conv_0084DB50(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0084DB50
