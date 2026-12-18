// @place 00844680 ?Blit_00844680@@YAXPAIHUSurf_00844680@@1UPar_00844680@@@Z
struct Surf_00844680 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00844680 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00844680 { unsigned r, g, b; };
struct ARGB_00844680 { unsigned a, r, g, b; };

struct Fmt_00844680 { unsigned m[6]; };
inline unsigned CV_00844680(unsigned c, const Fmt_00844680& f) { RGB_00844680 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & f.m[1]; p.b = (c >> 3) & 0x1f; return (p.r & f.m[3]) + (p.g & 0x7e0) + (p.b & 0x1f); }
inline unsigned Conv_00844680(unsigned c) { Fmt_00844680 f; f.m[0] = 0xf800; f.m[1] = 0x7e0; f.m[2] = 0x1f; f.m[3] = 0xfffff800; f.m[4] = 0x7e0; f.m[5] = 0x1f; return CV_00844680(c, f); }
void __cdecl Blit_00844680(unsigned* spans, int n, Surf_00844680 dst, Surf_00844680 src, Par_00844680 p)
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
            *d = (unsigned short)Conv_00844680(*sp);
            d++;
            sp++;
        }
    } while (--n);
}

// submitted: ploppable-llama; model claude-opus-5-5
