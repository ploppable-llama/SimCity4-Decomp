struct Surf_00838A60 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00838A60 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_00838A60 { unsigned a, r, g, b; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
inline unsigned Conv_00838A60(unsigned c) { ARGB_00838A60 p; p.a = (c >> 16) & 0x8000; p.b = (c >> 3) & 0x1f; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; return (p.a & 0xffff8000) + (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff0000; }


#pragma code_seg(".text$00838A60")
void __cdecl FUN_00838A60(unsigned* spans, int n, Surf_00838A60 dst, Surf_00838A60 src, Par_00838A60 p)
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
            *d = Blend_83c490(dv, Conv_00838A60(v), a);
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00838A60
