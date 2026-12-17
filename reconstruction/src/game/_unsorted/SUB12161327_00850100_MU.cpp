// span loop: 16-bit 4444 destination blended with scaled (16.16 u/v stepping) 32-bit texture * colour (MMX kernel MulColor, sc4_mmx.h)
#include "sc4_mmx.h"
struct Surf_00850100_00850100 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_00850100_00850100 { unsigned u0, v0, du, dv; int e; unsigned col, key; };
struct ARGB4444_00850100 { unsigned a, r, g, b; };
__forceinline void Unpack4444_00850100(ARGB4444_00850100 &p, unsigned c) { p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; }
__forceinline unsigned Pack4444_00850100(ARGB4444_00850100 &p)
{ p.r &= 0xf00; p.r += p.a & 0xfffff000; p.r += p.b & 0xf; p.r += p.g & 0xf0; return p.r | 0xffff0000; }
__forceinline unsigned short Blend4444_00850100(unsigned d, unsigned s, unsigned a)
{
    unsigned g = (((s & 0xf0) - (d & 0xf0)) * a + (((d & ~0xf) + 8) << 4)) & 0xf00;
    unsigned rb = (((s & 0xf0f) - (d & 0xf0f)) * a + ((d & ~0xf0) << 4) + 0x808) & 0xf0f0;
    return (unsigned short)(((g + rb) >> 4) | 0xf000);
}

#pragma code_seg(".text$00850100")
void FUN_00850100_00850100(unsigned *r, int n, Surf_00850100_00850100 ds, Surf_00850100_00850100 ss, Fl_00850100_00850100 fl)
{
    do {
        unsigned a = r[0]; unsigned b = r[1]; r += 2;
        unsigned x = a & 0xffff; unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned *row = (unsigned *)(((fl.dv * y + fl.v0) >> 16) * ss.pitch + ss.p);
        unsigned u = fl.du * x + fl.u0;
        for (int k = b - a; k; --k) {
            unsigned c = MulColor(row[u >> 16], fl.col); int al = c >> 28; ARGB4444_00850100 p; Unpack4444_00850100(p, c); *d = Blend4444_00850100(*d, Pack4444_00850100(p), al);
            ++d; u += fl.du;
        }
    } while (--n);
    SC4_EMMS();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
