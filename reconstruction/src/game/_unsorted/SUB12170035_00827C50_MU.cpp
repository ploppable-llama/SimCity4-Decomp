typedef unsigned short u16_00827C50;
struct SS_00827C50_00827C50 { int a; unsigned *p; int pitch; };
struct RGB_00827C50_00827C50 { unsigned r, g, b; };
struct ARGB_00827C50_00827C50 { unsigned a, r, g, b; };
inline unsigned Conv_00827C50_00827C50(unsigned c) { ARGB_00827C50_00827C50 p; p.a = 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; p.g &= 0x3e0; p.g += p.b & 0x1f; p.g += p.r & 0xfc00; p.g |= p.a; return p.g; }
#pragma code_seg(".text$00827C50")
void FUN_00827C50_00827C50(int w, int h, u16_00827C50 *dst, int dp, int a5, int a6, int a7, SS_00827C50_00827C50 s0)
{
  unsigned *srow = s0.p;
  do {
    u16_00827C50 *d = dst; unsigned *s = srow; int n = w;
    do {
      *d = (u16_00827C50)Conv_00827C50_00827C50(*s);
      d++; s++;
    } while (--n);
    dst = (u16_00827C50 *)((char *)dst + dp);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827C50
// submitted: ploppable-llama; model claude-opus-5-5
