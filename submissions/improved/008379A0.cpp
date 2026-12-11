// flags: 
// Span-list blit: for each span {x | y << 16, end} copy colour-keyed 565 pixels as 1555.
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$008379A0")
void FUN_008379a0(unsigned *r, int n, Surf ds, Surf ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        r += 2;
        unsigned c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            do {
                unsigned w = *s;
            if ((w & 0xffff) != key) {
                unsigned t = w >> 1;
                *d = (unsigned short)((t & 0x3e0 & 0x3e0) + (t & 0x7c00 & 0x7c00) + (w & 0x1f) + 0x8000);
            }
                ++d; ++s;
            } while (--c);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 008379A0
