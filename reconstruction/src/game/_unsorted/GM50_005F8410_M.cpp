struct G50I_005F8410 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void M(void*); };
struct G50_005F8410 { char pad_0xad[0x6c]; char f[4]; void GetText(G50I_005F8410 *p); };
#pragma code_seg(".text$005F8410")
void G50_005F8410::GetText(G50I_005F8410 *p) { p->M(f); }
#pragma code_seg()
