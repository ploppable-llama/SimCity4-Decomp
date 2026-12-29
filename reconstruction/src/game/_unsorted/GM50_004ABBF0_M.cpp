struct G50I_004ABBF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void M(void*); };
struct G50_004ABBF0 { char pad_0xad[0x120]; char f[4]; void GetCityDescription(G50I_004ABBF0 *p); };
#pragma code_seg(".text$004ABBF0")
void G50_004ABBF0::GetCityDescription(G50I_004ABBF0 *p) { p->M(f); }
#pragma code_seg()
