typedef unsigned short u16;
struct SS_008279B0 { int a; u16 *p; int pitch; };
struct RGB_008279B0 { unsigned r, g, b; };
inline unsigned Conv_008279B0(unsigned c) { RGB_008279B0 p; p.g = (c >> 1) & 0x3e0; p.r = (c >> 1) & 0x7c00; p.b = c; return (p.r & 0xfc00) + (p.g & 0x3e0) + (p.b & 0x1f) | 0xffff8000; }
#pragma code_seg(".text$008279B0")
void FUN_008279B0(int w, int h, u16 *dst, int dp, int a5, int a6, int a7, SS_008279B0 s0)
{
  u16 *srow = s0.p;
  do {
    u16 *d = dst; u16 *s = srow; int n = w;
    do {
      *d = (u16)Conv_008279B0(*s);
      d++; s++;
    } while (--n);
    dst = (u16 *)((char *)dst + dp);
    srow = (u16 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 008279B0
