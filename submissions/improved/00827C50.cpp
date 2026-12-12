typedef unsigned short u16;
struct SS_00827C50 { int a; unsigned *p; int pitch; };
struct RGB_00827C50 { unsigned r, g, b; };
inline unsigned Conv_00827C50(unsigned c) { RGB_00827C50 p; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & 0xfc00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff8000; }
#pragma code_seg(".text$00827C50")
void FUN_00827C50(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_00827C50 s0)
{
  unsigned *srow = s0.p;
  do {
    u16 *d = dst; unsigned *s = srow; int n = w;
    do {
      *d = (u16)Conv_00827C50(*s);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827C50
