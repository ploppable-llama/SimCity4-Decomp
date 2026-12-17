struct Surf_00839790_00839790 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00839790_00839790 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct ARGB_00839790_00839790 { unsigned a, r, g, b; };
struct RGB_00839790_00839790 { unsigned r, g, b; };
struct ARGB_F00839790_00839790 { unsigned a, r, g, b; };
__forceinline void Unpack_00839790_00839790(ARGB_F00839790_00839790 &p, unsigned c) { p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; }
inline unsigned Conv_00839790_00839790(unsigned c) { ARGB_F00839790_00839790 p; Unpack_00839790_00839790(p, c); p.g &= 0x3e0; p.g += p.b & 0x1f; p.g += p.a & 0x8000; p.g += p.r & 0x7c00; return p.g; }

#pragma code_seg(".text$00839790")
#define BODY if ((*sp & 0xffffff) != p.c) *d = (unsigned short)Conv_00839790_00839790(*sp);
void __cdecl FUN_00839790_00839790(unsigned* spans, int n, Surf_00839790_00839790 dst, Surf_00839790_00839790 src, Par_00839790_00839790 p)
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
