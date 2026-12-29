struct G51I {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(char a); };
struct G51X { char pad_0xad[0x28]; G51I* p; char pad_0xad2[0x18]; char c; void SetAntialiasing(char a); };
#pragma code_seg(".text$0082C2B0")
void G51X::SetAntialiasing(char a) { if (c != a) { c = a; if (p) p->vfn_0x28(a); } }
#pragma code_seg()
