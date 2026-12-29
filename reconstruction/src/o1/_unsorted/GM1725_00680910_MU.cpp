// flags: o1
struct G36I_00680910 { virtual void v0_00680910(); virtual void v1_00680910(); virtual void v2_00680910(); virtual void v3(); virtual void v4(); virtual void Go_00680910(); };
struct G36P0_00680910 { virtual void p0_00680910(); char pad_0xad[0x1c]; };
struct G36A1_00680910 : G36P0_00680910, G36I_00680910 { void ErrorString(); };
#pragma code_seg(".text$00680910")
void G36A1_00680910::ErrorString() { Go_00680910(); }
#pragma code_seg()
