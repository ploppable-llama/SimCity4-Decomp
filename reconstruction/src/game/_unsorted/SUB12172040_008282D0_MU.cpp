typedef unsigned short u16_008282D0;
struct SS_008282D0_008282D0 { int a; u16_008282D0 *p; int pitch; };
struct RGB_008282D0_008282D0 { unsigned r, g, b; };
inline unsigned Conv_008282D0_008282D0(unsigned c) { RGB_008282D0_008282D0 p; unsigned t = c >> 1; p.r = t & 0x7c00; p.g = t & 0x3e0; p.b = c; p.g &= 0x3e0; p.g += p.r & 0x7c00; p.b &= 0x1f; return p.g + p.b + 0xffff8000 | 0xffff0000; }

#pragma code_seg(".text$008282D0")
void FUN_008282D0_008282D0(int w, int h, u16_008282D0 *dst, int dp, int a5, int a6, int a7, SS_008282D0_008282D0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_008282D0 *srow = s0.p;
  do {
    u16_008282D0 *d = dst; u16_008282D0 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0xffff) != key) *d = (u16_008282D0)Conv_008282D0_008282D0(v);
      d++; s++;
    } while (--n);
    dst = (u16_008282D0 *)((char *)dst + dp);
    srow = (u16_008282D0 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
