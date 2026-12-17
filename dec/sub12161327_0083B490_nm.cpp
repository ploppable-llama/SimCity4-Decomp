struct Surf_0083B490 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083B490 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_0083B490 { unsigned a, r, g, b; };
struct RGB_0083B490 { unsigned r, g, b; };
inline unsigned Conv_0083B490(unsigned c) { RGB_0083B490 p;  p.g = (c >> 6) & 0x3e0; p.r = (c >> 9) & 0x7c00; p.b = (c >> 3) & 0x1f; p.r &= 0x7c00; p.r += p.g & 0x3e0; p.r += p.b & 0x1f; return p.r - 0x8000; }

#pragma code_seg(".text$0083B490")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_0083B490(*sp);
void __cdecl FUN_0083B490(unsigned* spans, int n, Surf_0083B490 dst, Surf_0083B490 src, Par_0083B490 p)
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
// improves: 0083B490
