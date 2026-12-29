struct G31Obj { char pad[0xa8]; float f; };
struct G31P { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(int); };
struct G31Y { int pad[4]; G31Obj *o; float GetRadius(); void F82ABE0(); };
extern const float DAT_00a81054;
#pragma code_seg()
#pragma code_seg(".text$0082ABE0")
void G31Y::F82ABE0() { ((G31P*)((char*)this - 0xc))->vfn_0x1c(0x8010); }
#pragma code_seg()
