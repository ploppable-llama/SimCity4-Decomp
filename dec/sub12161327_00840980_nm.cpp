struct Surf_00840980 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00840980 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
#pragma code_seg(".text$00840980")
struct RGB_00840980 { unsigned r, g, b; };
inline unsigned Conv_00840980(unsigned c) { RGB_00840980 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; p.r &= 0xf800; p.r += p.b & 0x1f; p.r += p.g & 0x7e0; return p.r; }
#define BODY { unsigned v = *sp; *d = (unsigned short)Conv_00840980(v); }
void __cdecl FUN_00840980(unsigned* spans, int n, Surf_00840980 dst, Surf_00840980 src, Par_00840980 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff; unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00840980
