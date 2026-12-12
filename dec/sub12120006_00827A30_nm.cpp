typedef unsigned short u16;
struct SS_00827A30 { int a; u16 *p; int pitch; };
struct RGB_00827A30 { unsigned r, g, b; };
inline unsigned Conv_00827A30(unsigned c) { RGB_00827A30 p; p.g = (c >> 1) & 0x3e0; p.r = (c >> 1) & 0x7c00; p.b = c; return (p.r & 0xfc00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff8000; }
#pragma code_seg(".text$00827A30")
void FUN_00827A30(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_00827A30 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16 *srow = s0.p;
  do {
    u16 *d = dst; u16 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffff) != key) *d = (u16)Conv_00827A30(v);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (u16 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827A30
