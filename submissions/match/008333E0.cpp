struct Surf_008333E0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008333E0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_008333E0(unsigned c) { return c | 0xffff0000; }
#pragma code_seg(".text$008333E0")
void __cdecl FUN_008333E0(unsigned* spans, int n, Surf_008333E0 dst, Surf_008333E0 src, Par_008333E0 p)
{
    unsigned a = p.alpha >> 27;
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
            *d = Blend_83c490(dv, Conv_008333E0(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
