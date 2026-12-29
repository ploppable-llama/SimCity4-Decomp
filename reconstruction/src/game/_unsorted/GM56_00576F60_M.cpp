struct G56I_00576F60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void V12(int a, int *b, int c); };
struct G56C_00576F60 { char pad_0xad[0x28]; G56I_00576F60 *o; void GetLocation(); };
#pragma code_seg(".text$00576F60")
void G56C_00576F60::GetLocation() { int v = 0; o->V12(0xb, &v, 1); }
#pragma code_seg()
