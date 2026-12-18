// @place 008452B0 ?Blit_008452B0@@YAXPAIHUSurf_008452B0@@1UPar_008452B0@@@Z
struct Surf_008452B0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008452B0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_008452B0 { unsigned r, g, b; };
struct ARGB_008452B0 { unsigned a, r, g, b; };

struct Fmt_008452B0 { unsigned m[6]; };
inline unsigned CV_008452B0(unsigned c, const Fmt_008452B0& f) { RGB_008452B0 p; p.r = (c >> 8) & f.m[0]; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; return (p.r & f.m[3]) + (p.g & 0x7e0) + (p.b & 0x1f); }
inline unsigned Conv_008452B0(unsigned c) { Fmt_008452B0 f; f.m[0] = 0xf800; f.m[1] = 0x7e0; f.m[2] = 0x1f; f.m[3] = 0xfffff800; f.m[4] = 0x7e0; f.m[5] = 0x1f; return CV_008452B0(c, f); }
void __cdecl Blit_008452B0(unsigned* spans, int n, Surf_008452B0 dst, Surf_008452B0 src, Par_008452B0 p)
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
            *d = (unsigned short)Conv_008452B0(v);
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: ploppable-llama; model claude-opus-5-5
