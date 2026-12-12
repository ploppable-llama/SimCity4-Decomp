struct Surf_0083E070 { char* base; int pitch; };
struct Grad_0083E070 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };
#pragma code_seg(".text$0083E070")
void __stdcall Fill_0083E070(unsigned* spans, int n, Surf_0083E070* dst, Grad_0083E070* g)
{
    int ir = g->dxr >> 3;
    int ig = g->dxg << 3;
    int ib = g->dxb << 8;
    int ia = g->dxa * 0x84;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst->base + y * dst->pitch) + x;
        unsigned r = (unsigned)(g->dyr * y + g->dxr * x + g->r) >> 3;
        unsigned gg = (g->dyg * y + g->dxg * x + g->g) << 3;
        unsigned b = (g->dyb * y + g->dxb * x + g->b) << 8;
        unsigned aa = (g->dya * y + g->dxa * x + g->a) * 0x84;
        for (unsigned len = e - s; len; --len) {
            unsigned v = *d;
            unsigned al = aa >> 26;
            unsigned rb = ((((b & 0xf8000000) + (r & 0x1f0000)) >> 16) - (v & 0xf81f)) * al + ((v & 0xf81f) << 5) + 0x8010;
            unsigned gr = (((gg >> 16) & 0x7e0) - (v & 0x7e0)) * al + (((v & 0x7e0) + 0x10) << 5);
            *d = (unsigned short)(((rb >> 5) | 0x7e0) & ((gr >> 5) | 0xf81f));
            d++;
            r += ir;
            gg += ig;
            b += ib;
            aa += ia;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0083E070
