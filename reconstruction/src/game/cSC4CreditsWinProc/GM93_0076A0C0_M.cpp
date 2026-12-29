struct G93Win_0076A0C0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70();  virtual bool Chk(); };
struct G93Par_0076A0C0 { virtual void e0(); virtual void e1(); virtual void e2();  virtual G93Win_0076A0C0 *Get(); };
struct G93Msg_0076A0C0 { int type; unsigned a, b; };
struct G93Cr_0076A0C0 {
  char pad_0xad[8]; G93Par_0076A0C0 *par;
  void Sub();
  bool DoWinProcMessage(G93Win_0076A0C0 *w, G93Msg_0076A0C0 *m);
};
#pragma code_seg(".text$0076A0C0")
bool G93Cr_0076A0C0::DoWinProcMessage(G93Win_0076A0C0 *w, G93Msg_0076A0C0 *m)
{
  if (w == par->Get() && w->Chk()) {
    bool r = false;
    if (m->type == 3) {
      if (m->a == 0x287259f6 && m->b == 0xea59207d) Sub();
      r = true;
    }
    return r;
  }
  return false;
}
#pragma code_seg()
