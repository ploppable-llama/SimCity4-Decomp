struct G104S_005E9E60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void A(bool x); virtual void vfn_0x18(); virtual void B(int x); 
  virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool C(); };
struct G104F_005E9E60 { char pad_0xad[8]; bool m; bool Write(G104S_005E9E60 *s); };
#pragma code_seg(".text$005E9E60")
bool G104F_005E9E60::Write(G104S_005E9E60 *s)
{
    s->B(1);
    s->A(m);
    return !s->C();
}
#pragma code_seg()
