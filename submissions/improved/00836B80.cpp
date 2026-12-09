struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00836B80")
void FUN_00836B80(unsigned *r, int n, Surf ds, Surf ss, unsigned al, int, int, int, int, unsigned col)
{
    al = col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            for (int i = c; i; --i) {
                unsigned v = *s;
                *d = Blend_83c490(*d, ((((v >> 1) & 0x7c00) + ((v >> 1) & 0x3e0) + (v & 0x1f)) + 0x8000) | 0xffff0000, al);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00836B80
