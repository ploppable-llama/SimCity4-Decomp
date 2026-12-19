struct Surf_008383C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008383C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct RGB_008383C0 { unsigned r, g, b; };
inline unsigned Conv_008383C0(unsigned c) { RGB_008383C0 p; unsigned t = c >> 1; p.r = t & 0x7c00; p.g = t & 0x3e0; p.b = c; p.g &= 0x3e0; p.g += p.r & 0x7c00; return p.g + (p.b & 0x1f) - 0x8000; }

#pragma code_seg(".text$008383C0")
#define BODY { unsigned v = *sp; if ((v & 0xffff) != p.c) *d = (unsigned short)Conv_008383C0(v); }
void __cdecl FUN_008383C0(unsigned* spans, int n, Surf_008383C0 dst, Surf_008383C0 src, Par_008383C0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned y = s >> 16;
        unsigned x = s & 0xffff;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned sx = (x + p.x) % src.w;
        unsigned short* row = (unsigned short*)(src.base + (y + p.y) % src.h * src.pitch);
        unsigned short* sp = row + sx;
        for (unsigned len = e - s; len; --len) {
            BODY
            d++;
            sp++;
            if (++sx >= src.w) { sx = 0; sp = row; }
        }
    } while (--n);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft's Conv drops the +0x8000 alpha bit the original adds (lea eax,[eax+ebx+0x8000]); also unpacks b first, which merges the double 0x3e0 mask
// improves: 008383C0
