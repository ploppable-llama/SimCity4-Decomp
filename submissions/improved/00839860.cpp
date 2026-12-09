struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { int a, b, c, d, e; unsigned col, key; };
unsigned short Blend_83c490(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00839860")
void FUN_00839860(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    unsigned al = fl.col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p);
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        int c = b - a;
        if (c) do {
            unsigned v = *s;
            if ((v & 0xffffff) != fl.key) *d = Blend_83c490(*d, (((v >> 6) & 0x3e0) + ((v >> 3) & 0x1f) + ((v >> 9) & 0x7c00) + ((v >> 16) & 0x8000)) | 0xffff0000, al);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00839860
