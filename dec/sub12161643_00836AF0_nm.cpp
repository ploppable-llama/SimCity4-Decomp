struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct RGB_00836AF0 { unsigned r, g, b; };
inline unsigned Conv_00836AF0(unsigned c) { RGB_00836AF0 p; unsigned t = c >> 1; p.r = t & 0x7c00; p.g = t & 0x3e0; p.b = c; p.g &= 0x3e0; p.g += p.r & 0x7c00; return p.g + (p.b & 0x1f) - 0x8000; }
#pragma code_seg(".text$00836AF0")
void FUN_00836af0(unsigned *r, int n, Surf ds, Surf ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        for (int c = b - a; c; --c) {
            *d = (unsigned short)Conv_00836AF0(*s);
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00836AF0
