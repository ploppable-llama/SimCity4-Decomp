struct G41St { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(short *p); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool vfn_0x48(); };
void __cdecl G41_5db3c0(G41St*, int*);
struct G41Q { char pad_0xad[0x10]; int a, b; bool Read(G41St *s); };
#pragma code_seg(".text$006D51B0")
bool G41Q::Read(G41St *s) {
  short t;
  s->vfn_0x1c(&t);
  if (t != 2) return false;
  G41_5db3c0(s, &a);
  G41_5db3c0(s, &b);
  return !s->vfn_0x48();
}
#pragma code_seg()
