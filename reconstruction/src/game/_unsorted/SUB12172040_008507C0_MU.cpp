struct Surf_008507C0_008507C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008507C0_008507C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_008507C0_008507C0 { unsigned a, r, g, b; };
struct RGB_008507C0_008507C0 { unsigned r, g, b; };
__forceinline void Unpack4444_008507C0_008507C0(ARGB_008507C0_008507C0& p, unsigned c) { p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned short Pack4444_008507C0_008507C0(ARGB_008507C0_008507C0& p) { p.r = (p.r & 0xf00) + (p.g & 0xf0); p.r += p.b & 0xf; p.a &= 0xf000; p.r += p.a; return (unsigned short)p.r; }
__forceinline unsigned short Conv_008507C0_008507C0(unsigned c) { ARGB_008507C0_008507C0 p; Unpack4444_008507C0_008507C0(p, c); return Pack4444_008507C0_008507C0(p); }
#pragma code_seg(".text$008507C0")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_008507C0_008507C0(*sp);
void __cdecl FUN_008507C0_008507C0(unsigned* spans, int n, Surf_008507C0_008507C0 dst, Surf_008507C0_008507C0 src, Par_008507C0_008507C0 p)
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
