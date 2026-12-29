struct cWinBMPView_007BFDE0;
struct G132Z_Msg_007BFDE0 { unsigned id; };
unsigned __cdecl G132Z_F00932A45();
struct G132Z_Par_007BFDE0 {
virtual void G132Z_Par_d0();
virtual void G132Z_Par_d1();
virtual void G132Z_Par_d2();
virtual void G132Z_Par_d3();
virtual void G132Z_Par_d4();
virtual void G132Z_Par_d5();
virtual void G132Z_Par_d6();
virtual void G132Z_Par_d7();
virtual void G132Z_Par_d8();
virtual void G132Z_Par_d9();
virtual void G132Z_Par_d10();
virtual void G132Z_Par_d11();
virtual void G132Z_Par_d12();
virtual void G132Z_Par_d13();
virtual void V14(cWinBMPView_007BFDE0 *s, unsigned id, int a, int b, int c);
virtual void G132Z_Par_d15();
virtual void G132Z_Par_d16();
virtual void G132Z_Par_d17();
virtual void G132Z_Par_d18();
virtual void G132Z_Par_d19();
virtual void G132Z_Par_d20();
virtual void G132Z_Par_d21();
virtual void G132Z_Par_d22();
virtual void G132Z_Par_d23();
virtual void G132Z_Par_d24();
virtual void G132Z_Par_d25();
virtual void G132Z_Par_d26();
virtual void G132Z_Par_d27();
virtual void G132Z_Par_d28();
virtual void G132Z_Par_d29();
virtual void G132Z_Par_d30();
virtual void G132Z_Par_d31();
virtual void G132Z_Par_d32();
virtual void G132Z_Par_d33();
virtual void V34(cWinBMPView_007BFDE0 *s, int *x, int *y);
};
struct G132Z_Sub_007BFDE0 {
virtual void G132Z_Sub_d0();
virtual void G132Z_Sub_d1();
virtual void G132Z_Sub_d2();
virtual void G132Z_Sub_d3();
virtual void G132Z_Sub_d4();
virtual void G132Z_Sub_d5();
virtual void G132Z_Sub_d6();
virtual void G132Z_Sub_d7();
virtual void V8(int a, int b);
};
struct cWinBMPView_007BFDE0 {
 virtual void v0();
 G132Z_Par_007BFDE0 *par;
 char pad_0x8[0xfc-8];
 G132Z_Sub_007BFDE0 sub;
 char pad_0x100[0x130-0x100];
 int f130, f134; unsigned f138, f13c;
 bool F0099BE0A();
 bool F0099CCF0(G132Z_Msg_007BFDE0 *m);
 bool F009BC199(G132Z_Msg_007BFDE0 *m);
 bool DoMessage(G132Z_Msg_007BFDE0 *m);
};
#pragma code_seg(".text$007BFDE0")
bool cWinBMPView_007BFDE0::DoMessage(G132Z_Msg_007BFDE0 *m)
{
 if (m->id == 0xfe342d2a) {
  int sx = 0, sy = 0;
  unsigned now = G132Z_F00932A45();
  if (f13c + f138 < now) {
   int x, y;
   par->V34(this, &x, &y);
   if (x > f130 + 8) sx = 1;
   else if (x < f130 - 8) sx = -1;
   if (y > f134 + 8) sy = 1;
   else if (y < f134 - 8) sy = -1;
   sub.V8(sx, sy);
   f138 = now;
  }
  if (F0099BE0A()) par->V14(this, 0xfe342d2a, 0, 0, 0);
  return true;
 }
 if (m->id >= 7 && m->id <= 0xe) return F0099CCF0(m);
 return F009BC199(m);
}
#pragma code_seg()
