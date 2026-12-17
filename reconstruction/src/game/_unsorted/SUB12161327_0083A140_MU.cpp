struct Surf_0083A140_0083A140 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083A140_0083A140 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_0083A140_0083A140 { unsigned a, r, g, b; };
struct RGB_0083A140_0083A140 { unsigned r, g, b; };
struct ARGB_F0083A140_0083A140 { unsigned a, r, g, b; };
__forceinline void Unpack_0083A140_0083A140(ARGB_F0083A140_0083A140 &p, unsigned c) { p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; }
inline unsigned Conv_0083A140_0083A140(unsigned c) { ARGB_F0083A140_0083A140 p; Unpack_0083A140_0083A140(p, c); p.g &= 0x3e0; p.g += p.b & 0x1f; p.g += p.a & 0x8000; p.g += p.r & 0x7c00; return p.g; }

#pragma code_seg(".text$0083A140")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_0083A140_0083A140(*sp);
void __cdecl FUN_0083A140_0083A140(unsigned* spans, int n, Surf_0083A140_0083A140 dst, Surf_0083A140_0083A140 src, Par_0083A140_0083A140 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16; unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w; unsigned* row = (unsigned*)(src.base + (y + p.y) % src.h * src.pitch); unsigned* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++; if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
