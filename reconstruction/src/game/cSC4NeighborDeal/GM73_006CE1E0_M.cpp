struct G73D_006CE160_006CE1E0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
 virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
 virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
 virtual unsigned Get(); };
struct G73R_006CE160_006CE1E0 { void Set_009B2C1C(unsigned v); };
struct G73N_006CE160_006CE1E0 {
  char pad_0xad[0x60];
  G73R_006CE160_006CE1E0 e;
  char pad_0xad2[0x10-sizeof(G73R_006CE160_006CE1E0)];
  G73R_006CE160_006CE1E0 s;
  void SetE(G73D_006CE160_006CE1E0 *d);
  void SetSuspensionDate(G73D_006CE160_006CE1E0 *d);
};
#pragma code_seg(".text$006CE1E0")
void G73N_006CE160_006CE1E0::SetSuspensionDate(G73D_006CE160_006CE1E0 *d) { s.Set_009B2C1C(d->Get()); }
#pragma code_seg()
