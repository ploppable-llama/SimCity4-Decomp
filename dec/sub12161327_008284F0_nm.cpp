typedef unsigned short u16;
struct SS_008284F0 { int a; unsigned *p; int pitch; };
struct RGB_008284F0 { unsigned r, g, b; };
inline unsigned Conv_008284F0(unsigned c) { RGB_008284F0 p;  p.b = (c >> 3) & 0x1f; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.r &= 0x7c00; p.r += p.b & 0x1f; p.r += p.g & 0x3e0; return p.r + 0x8000 | 0xffff0000; }
#pragma code_seg(".text$008284F0")
void FUN_008284F0(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_008284F0 s0)
{
  unsigned *srow = s0.p;
  do {
    u16 *d = dst; unsigned *s = srow; int n = w;
    do {
      *d = (u16)Conv_008284F0(*s);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008284F0
