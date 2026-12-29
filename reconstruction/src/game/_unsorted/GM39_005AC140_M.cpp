struct G39VB { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G39D : virtual G39VB { virtual void x(); };
struct G39O { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G39P { int v; char on; char pad_0xad[0x217]; G39O *o; G39D *d; void M005b2440(); void Shutdown(); };
#pragma code_seg(".text$005AC140")
void G39P::Shutdown() {
  if (on) {
    if (o) { G39O *t = o; o = 0; t->Rel(); }
    if (d) { G39D *t = d; d = 0; t->Rel(); }
    M005b2440();
  }
}
#pragma code_seg()
