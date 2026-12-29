struct G25S_004abc10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); };
struct cSC4RegionalCity_004ABC10 { char pad_0xad[0x120]; void SetCityDescription(); };
#pragma code_seg(".text$004ABC10")
void cSC4RegionalCity_004ABC10::SetCityDescription() { ((G25S_004abc10*)((char*)this + 0x120))->vfn_0x34(); }
#pragma code_seg()
