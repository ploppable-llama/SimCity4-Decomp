typedef unsigned short u16_00828250;
struct SS_00828250_00828250 { int a; u16_00828250 *p; int pitch; };
struct RGB_00828250_00828250 { unsigned r, g, b; };
inline unsigned Conv_00828250_00828250(unsigned c) { RGB_00828250_00828250 p; unsigned t = c >> 1; p.r = t & 0x7c00; p.g = t & 0x3e0; p.b = c; p.g &= 0x3e0; p.g += p.r & 0x7c00; p.b &= 0x1f; return p.g + p.b + 0xffff8000 | 0xffff0000; }
#pragma code_seg(".text$00828250")
void FUN_00828250_00828250(int w, int h, u16_00828250 *dst, int dp, int a5, int a6, int a7, SS_00828250_00828250 s0)
{
  u16_00828250 *srow = s0.p;
  do {
    u16_00828250 *d = dst; u16_00828250 *s = srow; int n = w;
    do {
      *d = (u16_00828250)Conv_00828250_00828250(*s);
      d++; s++;
    } while (--n);
    dst = (u16_00828250 *)((char *)dst + dp);
    srow = (u16_00828250 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
