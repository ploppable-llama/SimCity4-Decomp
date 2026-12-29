struct G56I_00649270 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void V4(int a, int b, int c); };
struct G56C_00649270 { void F005E8980(); void Shutdown(); };
#pragma code_seg(".text$00649270")
void G56C_00649270::Shutdown() { G56I_00649270 *p = (G56I_00649270*)((char*)this - 4); p->V4(0, 0, 0); F005E8980(); }
#pragma code_seg()
