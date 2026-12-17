struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Par { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; };
struct RGB_00837E40 { unsigned r, g, b; };
inline unsigned Conv_00837E40(unsigned c) { RGB_00837E40 p;  unsigned t = c >> 1; p.b = c; p.r = t & 0x7c00; p.g = t & 0x3e0; p.g &= 0x3e0; p.g += p.r & 0x7c00; p.g += p.b & 0x1f; return p.g - 0x8000; }

#define BODY { unsigned v = row[sx >> 16]; if ((v & 0xffff) != p.c) *d = (unsigned short)Conv_00837E40(v); }
#pragma code_seg(".text$00837E40")
void FUN_00837e40(unsigned *r, int n, Surf ds, Surf ss, Par p)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + (a & 0xffff);
        unsigned x = a & 0xffff;
        unsigned short *row = (unsigned short *)(((y * p.a3 + p.y) >> 16) * ss.pitch + ss.p);
        unsigned sx = x * p.a2 + p.x;
        for (int c = b - a; c; --c) {
            BODY
            ++d; sx += p.a2;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00837E40
