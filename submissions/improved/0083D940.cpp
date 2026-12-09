struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0083D940")
void FUN_0083D940(unsigned *r, int n, Surf ds, Surf ss, unsigned ox, unsigned oy, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        r += 2;
        unsigned x = a & 0xffff;
        d += x;
        unsigned u = (x + ox) % ss.w;
        unsigned char *row = (unsigned char *)(ss.p + (y + oy) % ss.h * ss.pitch);
        unsigned char *s = row + u;
        for (int c = b - a; c; --c) {
            if (flag) *d = (unsigned short)((((*s & 0x80) << 8) & 0x8000) + 0x7fff);
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0083D940
