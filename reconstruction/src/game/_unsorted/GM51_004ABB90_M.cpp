struct G51T_004ABB90 {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual bool vfn_0x34(void* p); };
struct G51S_004ABB90 { char pad_0xad[248+4]; bool GetMayorName(G51T_004ABB90* a); };
#pragma code_seg(".text$004ABB90")
bool G51S_004ABB90::GetMayorName(G51T_004ABB90* a) { return a->vfn_0x34((char*)this + 248); }
#pragma code_seg()
