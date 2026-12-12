typedef unsigned short u16;
struct SS_00827E30 { int a; u16 *p; int pitch; };
struct RGB_00827E30 { unsigned r, g, b; };
inline unsigned Conv_00827E30(unsigned c) { RGB_00827E30 p; p.r = (c & 0x7c00) << 1; unsigned g = (c & 0x3e0) << 1; p.g = g + (g >> 5); p.b = c; return (p.r & 0xf800) + (p.g & 0x7e0) + (p.b & 0x1f) | 0xffff0000; }
#pragma code_seg(".text$00827E30")
struct SD { u16 *p; int pitch; };
void FUN_00827E30(int w, int h, SD d0, int a5, int a6, int a7, SS_00827E30 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16 *drow = d0.p;
  u16 *srow = s0.p;
  do {
    u16 *d = drow; u16 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0x7fff) != key) *d = (u16)Conv_00827E30(v);
      d++; s++;
    } while (--n);
    drow = (u16 *)((char *)drow + d0.pitch);
    srow = (u16 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827E30
