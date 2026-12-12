struct ARGB_0085E370 { unsigned a, r, g, b; };
inline unsigned Cv_0085E370(unsigned c) { ARGB_0085E370 p; p.a = c << 24; p.r = 0xff0000; p.g = 0xff00; p.b = 0xff; return (p.a & 0xff000000) + (p.r & 0xff0000) + (p.g & 0xff00) + (p.b & 0xff); }
struct Surf_0085E370 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085E370 { unsigned uo, vo; int c, d, e; unsigned col, key; };
unsigned Blend_8576b0_0085E370(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$0085E370")
void FUN_0085E370_0085E370(unsigned *r, int n, Surf_0085E370 ds, Surf_0085E370 ss, Fl_0085E370 fl)
{
    unsigned al = fl.col >> 24;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        unsigned v = (y + fl.vo) % ss.h;
        unsigned char *row = (unsigned char *)(v * ss.pitch + ss.p);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (fl.key) {
                
                *d = Blend_8576b0_0085E370(*d, Cv_0085E370(*s), al);
            }
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
