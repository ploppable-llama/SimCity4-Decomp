typedef unsigned short u16;
struct SS_00828D60 { int a; unsigned *p; int pitch; };
struct RGB_00828D60 { unsigned a, r, g, b; };
inline unsigned Conv_00828D60(unsigned c) { RGB_00828D60 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$00828D60")
struct SD { u16 *p; int pitch; };
void FUN_00828D60(int w, int h, SD d0, int a5, int a6, int a7, SS_00828D60 s0)
{
  u16 *drow = d0.p;
  unsigned *srow = s0.p;
  do {
    u16 *d = drow; unsigned *s = srow; int n = w;
    do {
      *d = (u16)Conv_00828D60(*s);
      d++; s++;
    } while (--n);
    drow = (u16 *)((char *)drow + d0.pitch);
    srow = (unsigned *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00828D60
