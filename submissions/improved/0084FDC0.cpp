struct Surf_0084FDC0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084FDC0 { unsigned x; unsigned y; int a2; int a3; };
struct ARGB_0084FDC0 { unsigned a, r, g, b; };
inline unsigned Conv_0084FDC0(unsigned c) { ARGB_0084FDC0 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
#pragma code_seg(".text$0084FDC0")
void __cdecl FUN_0084fdc0(unsigned* spans, int n, Surf_0084FDC0 dst, Surf_0084FDC0 src, Par_0084FDC0 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Conv_0084FDC0(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0084FDC0
// cleaner: clean span loop and struct conversion instead of the volatile best draft (same rel 0.113)
