struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct ARGB_0084F9E0 { unsigned a, r, g, b; };
inline unsigned Conv_0084F9E0(unsigned c) { ARGB_0084F9E0 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
#pragma code_seg(".text$0084F9E0")
void FUN_0084f9e0(unsigned *r, int n, Surf ds, Surf ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p) + x;
        for (int c = b - a; c; --c) {
            *d = (unsigned short)Conv_0084F9E0(*s);
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0084F9E0
