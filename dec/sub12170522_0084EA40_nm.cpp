struct Surf_0084EA40 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084EA40 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct CH_0084EA40 { unsigned r, g, b; };
unsigned short Blend_84bd40(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_0084EA40(unsigned c) { CH_0084EA40 p; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; p.r = (p.r & 0xf00) + (p.b & 0xf); p.r += p.g & 0xf0; return p.r - 0x1000 | 0xffff0000; }

#pragma code_seg(".text$0084EA40")
void __cdecl FUN_0084EA40(unsigned* spans, int n, Surf_0084EA40 dst, Surf_0084EA40 src, Par_0084EA40 p)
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
            if ((v & 0xffff) != p.c) {
                unsigned dv = *d;
                *d = Blend_84bd40(dv, Conv_0084EA40(v), a);
            }
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0084EA40
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: draft did s -= 0x1000|0xffff0000 (adds 0x1000, no or-mask)
// improves: 0084EA40
