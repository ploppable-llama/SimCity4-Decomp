// nGZDrawSoftRender::cSpanRender4444::RenderAlphaGradient (class tables): alpha-blended Gouraud fill of 4444 spans.
struct Surf_00847F10 { char* base; int pitch; };  // TODO(layout): cGZBufferSurfaceDesc
struct Grad_00847F10 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };  // TODO(layout): cGradientInfo
#pragma code_seg(".text$00847F10")
void __stdcall Fill_00847F10(unsigned* spans, int n, Surf_00847F10* dst, Grad_00847F10* g)
{
    int ir = g->dxr >> 4;
    int ig = g->dxg;
    int ib = g->dxb << 4;
    int ia = g->dxa * 0x88;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst->base + y * dst->pitch) + x;
        unsigned r = (unsigned)(g->dyr * y + g->dxr * x + g->r) >> 4;
        unsigned gg = g->dyg * y + g->dxg * x + g->g;
        unsigned b = (g->dyb * y + g->dxb * x + g->b) << 4;
        unsigned aa = (g->dya * y + g->dxa * x + g->a) * 0x88;
        for (unsigned len = e - s; len; --len) {
            unsigned alpha = aa >> 27;
            unsigned v = *d;
            unsigned vrb = v & 0xf0f;
            unsigned vg = v & 0xf0;
            unsigned rb = ((((b & 0xf000000) + (r & 0xf0000)) >> 16) - vrb) * alpha + (vrb << 4) + 0x808;
            unsigned gr = (((gg >> 16) & 0xf0) - vg) * alpha + ((vg + 8) << 4);
            *d = (unsigned short)(((rb >> 4) | 0xf0f0) & ((gr >> 4) | 0xff0f));
            d++;
            r += ir;
            gg += ig;
            b += ib;
            aa += ia;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
