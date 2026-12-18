// @place 0083B490 ?Blit_0083B490@@YAXPAIHUSurf_0083B490@@1UPar_0083B490@@@Z
struct Surf_0083B490 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083B490 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0083B490 { unsigned r, g, b; };
struct ARGB_0083B490 { unsigned a, r, g, b; };

struct Fmt_0083B490 { unsigned m[6]; };
inline unsigned CV_0083B490(unsigned c, const Fmt_0083B490& f) { RGB_0083B490 p; p.r = (c >> 9) & f.m[0]; p.g = (c >> 6) & f.m[1]; p.b = (c >> 3) & f.m[2]; return (p.r & f.m[3]) + (p.g & f.m[4]) + (p.b & 0x1f) + 0x8000; }
inline unsigned Conv_0083B490(unsigned c) { Fmt_0083B490 f; f.m[0] = 0x7c00; f.m[1] = 0x3e0; f.m[2] = 0x1f; f.m[3] = 0x7c00; f.m[4] = 0x3e0; f.m[5] = 0x1f; return CV_0083B490(c, f); }
void __cdecl Blit_0083B490(unsigned* spans, int n, Surf_0083B490 dst, Surf_0083B490 src, Par_0083B490 p)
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
            unsigned v = *sp;
            if ((v & 0xffffff) != p.c)
            *d = (unsigned short)Conv_0083B490(v);
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: ploppable-llama; model claude-opus-5-5
