struct G50I_004ABB60 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void M(void*); };
struct cSC4RegionalCity_004ABB60 { char pad_0xad[0xd0]; char f[4]; void GetCityName(G50I_004ABB60 *p); };
#pragma code_seg(".text$004ABB60")
void cSC4RegionalCity_004ABB60::GetCityName(G50I_004ABB60 *p) { p->M(f); }
#pragma code_seg()
