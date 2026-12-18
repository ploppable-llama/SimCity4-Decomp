// Span filler: writes 0xFFFF over each span and steps the source u coordinate (names inferred).
struct Surf_00847920 { int p; int pitch; unsigned w, h; int e, f; }; // TODO(layout): as in integrated 00847610
struct Fl_00847920 { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00847920")
void FUN_00847920(unsigned *r, int n, Surf_00847920 ds, Surf_00847920 ss, Fl_00847920 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        for (unsigned c = b - a; c; --c) {
            *d++ = 0xffff;
            if (++u >= ss.w) u = 0;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00847920
