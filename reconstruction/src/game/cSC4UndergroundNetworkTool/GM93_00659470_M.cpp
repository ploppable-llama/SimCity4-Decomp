struct G93Ref_00659470 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G93Tool_00659470 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();  virtual int Net();
  bool TestForAutoConnectOccupant(int a, int b);
};
bool __cdecl F6584D0_93(int a, int b, G93Ref_00659470 **out, int n);
bool __cdecl F6585E0_93(int a, int b, int n, G93Ref_00659470 **out);
#pragma code_seg(".text$00659470")
bool G93Tool_00659470::TestForAutoConnectOccupant(int a, int b)
{
  G93Ref_00659470 *r0 = 0, *r1 = 0;
  if (F6584D0_93(a, b, &r0, Net())) { r0->Release(); return true; }
  if (F6585E0_93(a, b, Net(), &r1)) { r1->Release(); return true; }
  return false;
}
#pragma code_seg()
