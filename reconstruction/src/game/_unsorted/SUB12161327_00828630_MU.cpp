typedef unsigned short u16_00828630;
struct SS_00828630_00828630 { int a; unsigned *p; int pitch; };
struct RGB_00828630_00828630 { unsigned a, r, g, b; };
struct ARGB_F00828630_00828630 { unsigned a, r, g, b; };
__forceinline void Unpack_00828630_00828630(ARGB_F00828630_00828630 &p, unsigned c) { p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; }
inline unsigned Conv_00828630_00828630(unsigned c) { ARGB_F00828630_00828630 p; Unpack_00828630_00828630(p, c); p.g &= 0x3e0; p.g += p.b & 0x1f; p.g += p.a & 0x8000; p.g += p.r & 0x7c00; return p.g | 0xffff0000; }
#pragma code_seg(".text$00828630")
struct SD_00828630 { u16_00828630 *p; int pitch; };
void FUN_00828630_00828630(int w, int h, SD_00828630 d0, int a5, int a6, int a7, SS_00828630_00828630 s0)
{
  u16_00828630 *drow = d0.p;
  unsigned *srow = s0.p;
  do {
    u16_00828630 *d = drow; unsigned *s = srow; int n = w;
    do {
      *d = (u16_00828630)Conv_00828630_00828630(*s);
      d++; s++;
    } while (--n);
    drow = (u16_00828630 *)((char *)drow + d0.pitch);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
