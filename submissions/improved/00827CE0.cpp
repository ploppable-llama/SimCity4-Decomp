typedef unsigned short u16;
struct SS_00827CE0 { int a; unsigned *p; int pitch; };
struct RGB_00827CE0 { unsigned r, g, b; };
inline unsigned Conv_00827CE0(unsigned c) { RGB_00827CE0 p; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & 0xfc00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff8000; }
#pragma code_seg(".text$00827CE0")
void FUN_00827CE0(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_00827CE0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  unsigned *srow = s0.p;
  do {
    u16 *d = dst; unsigned *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffffff) != key) *d = (u16)Conv_00827CE0(v);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827CE0
