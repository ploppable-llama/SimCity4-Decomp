typedef unsigned short u16;
struct SS_00828A10 { int a; u16 *p; int pitch; };
struct RGB_00828A10 { unsigned a, r, g, b; };
inline unsigned Conv_00828A10(unsigned c) { RGB_00828A10 p; p.a = -(int)((c >> 15) & 1); p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; p.a &= 0xf000; p.a += p.r & 0xf00; p.a += p.g & 0xf0; p.a += p.b & 0xf; return p.a | 0xffff0000; }
#pragma code_seg(".text$00828A10")
struct SD { u16 *p; int pitch; };
void FUN_00828A10(int w, int h, SD d0, int a5, int a6, int a7, SS_00828A10 s0)
{
  u16 *drow = d0.p;
  u16 *srow = s0.p;
  do {
    u16 *d = drow; u16 *s = srow; int n = w;
    do {
      *d = (u16)Conv_00828A10(*s);
      d++; s++;
    } while (--n);
    drow = (u16 *)((char *)drow + d0.pitch);
    srow = (u16 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00828A10
