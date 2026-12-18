struct Surf_0084FA90 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084FA90 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_0084FA90 { unsigned a, r, g, b; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
__forceinline void Unp(CH_0084FA90 &p, unsigned c) { p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pk(CH_0084FA90 &p) { p.r &= 0xf00; p.r += p.a & 0xfffff000; p.r += p.b & 0xf; p.r += p.g & 0xf0; return p.r | 0xffff0000; }
inline unsigned Conv_0084FA90(unsigned c) { CH_0084FA90 p; Unp(p, c); return Pk(p); }
#pragma code_seg(".text$0084FA90")
void __cdecl FUN_0084FA90(unsigned* spans, int n, Surf_0084FA90 dst, Surf_0084FA90 src, Par_0084FA90 p)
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
            *d = Blend_84bd40(dv, Conv_0084FA90(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0084FA90
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0084FA90
