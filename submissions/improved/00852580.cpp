struct Surf_00852580 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00852580 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_00852580 { unsigned r, g, b; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_00852580(unsigned c) { CH_00852580 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
#pragma code_seg(".text$00852580")
void __cdecl FUN_00852580(unsigned* spans, int n, Surf_00852580 dst, Surf_00852580 src, Par_00852580 p)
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
            if ((v & 0xffffff) != p.c) {
                unsigned dv = *d;
                *d = Blend_84bd40(dv, Conv_00852580(v), a);
            }
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00852580
