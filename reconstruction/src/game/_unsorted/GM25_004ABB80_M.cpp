struct G25S_004abb80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); };
struct G25A_004abb80 { char pad_0xad[0xd0]; void SetCityName(); };
#pragma code_seg(".text$004ABB80")
void G25A_004abb80::SetCityName() { ((G25S_004abb80*)((char*)this + 0xd0))->vfn_0x34(); }
#pragma code_seg()
