typedef unsigned short u16_00828AC0;
struct SS_00828AC0_00828AC0 { int a; u16_00828AC0 *p; int pitch; };
struct RGB_00828AC0_00828AC0 { unsigned a, r, g, b; };
inline unsigned Conv_00828AC0_00828AC0(unsigned c) { RGB_00828AC0_00828AC0 p; p.a = -(int)((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }

#pragma code_seg(".text$00828AC0")
struct SD_00828AC0 { u16_00828AC0 *p; int pitch; };
void FUN_00828AC0_00828AC0(int w, int h, SD_00828AC0 d0, int a5, int a6, int a7, SS_00828AC0_00828AC0 s0, int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
  u16_00828AC0 *drow = d0.p;
  u16_00828AC0 *srow = s0.p;
  do {
    u16_00828AC0 *d = drow; u16_00828AC0 *s = srow; int n = w;
    do {
      unsigned v = *s; if ((v & 0x7fff) != key) *d = (u16_00828AC0)Conv_00828AC0_00828AC0(v);
      d++; s++;
    } while (--n);
    drow = (u16_00828AC0 *)((char *)drow + d0.pitch);
    srow = (u16_00828AC0 *)((char *)srow + s0.pitch);
  } while (--h);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
