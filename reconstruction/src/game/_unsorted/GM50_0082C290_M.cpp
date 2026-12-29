struct G50I_0082C290 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void M(bool); };
struct G50_0082C290 { char pad_0xad[0x28]; G50I_0082C290 *p; char pad_0xad2[0x19]; bool b; void SetBltModulate(bool a); };
#pragma code_seg(".text$0082C290")
void G50_0082C290::SetBltModulate(bool a) { if (b != a) { b = a; if (p) p->M(a); } }
#pragma code_seg()
