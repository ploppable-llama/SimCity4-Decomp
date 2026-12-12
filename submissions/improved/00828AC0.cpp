typedef unsigned short u16;
struct SS_00828AC0 { int a; u16 *p; int pitch; };
struct RGB_00828AC0 { unsigned a, r, g, b; };
inline unsigned Conv_00828AC0(unsigned c) { RGB_00828AC0 p; p.a = -(int)((c >> 15) & 1); p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$00828AC0")
void FUN_00828AC0(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_00828AC0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16 *srow = s0.p;
  do {
    u16 *d = dst; u16 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0x7fff) != key) *d = (u16)Conv_00828AC0(v);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (u16 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00828AC0
