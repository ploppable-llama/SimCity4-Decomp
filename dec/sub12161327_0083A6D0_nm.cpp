struct Surf_0083A6D0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083A6D0 { unsigned x; unsigned y; int a2; int a3; };
struct ARGB_0083A6D0 { unsigned a, r, g, b; };
struct RGB_0083A6D0 { unsigned r, g, b; };
inline unsigned Conv_0083A6D0(unsigned c) { ARGB_0083A6D0 p; p.a = 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; p.g &= 0x3e0; p.g += p.b & 0x1f; p.g += p.r & 0x7c00; p.g += p.a & 0x8000; return p.g; }
#pragma code_seg(".text$0083A6D0")
#define BODY *d = (unsigned short)Conv_0083A6D0(*sp);
void __cdecl FUN_0083A6D0(unsigned* spans, int n, Surf_0083A6D0 dst, Surf_0083A6D0 src, Par_0083A6D0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0083A6D0
