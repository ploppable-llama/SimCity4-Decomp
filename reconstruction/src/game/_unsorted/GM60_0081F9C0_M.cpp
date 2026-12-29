struct G60_B_0081F9C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
virtual void M(int a, void *b); };
struct G60_C_0081F9C0 : G60_B_0081F9C0 { int f4; char f8; void GetMyAddress(int a); };
#pragma code_seg(".text$0081F9C0")
void G60_C_0081F9C0::GetMyAddress(int a)
{
	M(a, &f8);
}
#pragma code_seg()
