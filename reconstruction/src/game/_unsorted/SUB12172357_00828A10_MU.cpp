typedef unsigned short u16_00828A10;
struct SS_00828A10_00828A10 { int a; u16_00828A10 *p; int pitch; };
struct RGB_00828A10_00828A10 { unsigned a, r, g, b; };
inline unsigned Conv_00828A10_00828A10(unsigned c) { RGB_00828A10_00828A10 p; p.a = -(int)((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#pragma code_seg(".text$00828A10")
struct SD_00828A10 { u16_00828A10 *p; int pitch; };
void FUN_00828A10_00828A10(int w, int h, SD_00828A10 d0, int a5, int a6, int a7, SS_00828A10_00828A10 s0)
{
  u16_00828A10 *drow = d0.p;
  u16_00828A10 *srow = s0.p;
  do {
    u16_00828A10 *d = drow; u16_00828A10 *s = srow; int n = w;
    do {
      *d = (u16_00828A10)Conv_00828A10_00828A10(*s);
      d++; s++;
    } while (--n);
    drow = (u16_00828A10 *)((char *)drow + d0.pitch);
    srow = (u16_00828A10 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
