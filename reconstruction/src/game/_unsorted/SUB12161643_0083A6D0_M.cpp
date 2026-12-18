// @place 0083A6D0 ?Blit_0083A6D0@@YAXPAIHUSurf_0083A6D0@@1UPar_0083A6D0@@@Z
struct Surf_0083A6D0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083A6D0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0083A6D0 { unsigned r, g, b; };
struct ARGB_0083A6D0 { unsigned a, r, g, b; };

struct Fmt_0083A6D0 { unsigned m[6]; };
inline unsigned CV_0083A6D0(unsigned c, const Fmt_0083A6D0& f) { RGB_0083A6D0 p; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & f.m[3]) + (p.g & f.m[4]) + (p.b & 0x1f) + 0x8000; }
inline unsigned Conv_0083A6D0(unsigned c) { Fmt_0083A6D0 f; f.m[0] = 0x7c00; f.m[1] = 0x3e0; f.m[2] = 0x1f; f.m[3] = 0x7c00; f.m[4] = 0x3e0; f.m[5] = 0x1f; return CV_0083A6D0(c, f); }
void __cdecl Blit_0083A6D0(unsigned* spans, int n, Surf_0083A6D0 dst, Surf_0083A6D0 src, Par_0083A6D0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Conv_0083A6D0(*sp);
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: ploppable-llama; model claude-opus-5-5
