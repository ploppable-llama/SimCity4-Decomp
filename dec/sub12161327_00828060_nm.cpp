typedef unsigned short u16;
struct SS_00828060 { int a; unsigned *p; int pitch; };
struct RGB_00828060 { unsigned r, g, b; };
inline unsigned Conv_00828060(unsigned c) { RGB_00828060 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; p.b &= 0x1f; p.b += p.r & 0xf800; p.b += p.g & 0x7e0; return p.b | 0xffff0000; }
#pragma code_seg(".text$00828060")
void FUN_00828060(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_00828060 s0)
{
  unsigned *srow = s0.p;
  do {
    u16 *d = dst; unsigned *s = srow; int n = w;
    do {
      *d = (u16)Conv_00828060(*s);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00828060
