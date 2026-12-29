struct G93I_00580300 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G93B_00580300 { void Base(); };
struct G93Dis_00580300 {
  char pad_0xad0[4]; char on; char pad_0x5[0x94-5]; G93I_00580300 *a94; char pad_0x98[0xac-0x98]; G93I_00580300 *aac; G93I_00580300 *ab0;
  static void Rl(G93I_00580300 *&r) { G93I_00580300 *p = r; if (p) { r = 0; p->Rel(); } }
  bool Shutdown();
  void Base_4bac30();
};
void __fastcall F4BAC30_93(G93Dis_00580300 *t);
#pragma code_seg(".text$00580300")
bool G93Dis_00580300::Shutdown()
{
  if (on) {
  if (aac) { G93I_00580300 *p = aac; aac = 0; p->Rel(); }
  if (ab0) Rl(ab0);
  if (a94) { G93I_00580300 *p = a94; a94 = 0; p->Rel(); }
  F4BAC30_93(this);
  return true;
  }
  return false;
}
#pragma code_seg()
