struct G19S { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void vfn_0x1c(unsigned n); };
struct G19W { int C1(G19S*); int C2(G19S*); int C3(G19S*); int C4(G19S*);
  int W1(G19S* s); int Write_00504BF0(G19S* s); int W3(G19S* s); int W4(G19S* s); int W5(G19S* s); };
#pragma code_seg(".text$00504BF0")
int G19W::Write_00504BF0(G19S* s) { s->vfn_0x1c(1); return C2(s); }
#pragma code_seg()
