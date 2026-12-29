struct G88P_0053D030 {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void Set(unsigned v); };
struct G88X_0053D030 : G88P_0053D030 { void GetPathLength(int a, unsigned char b, unsigned char c, unsigned char d); };
#pragma code_seg(".text$0053D030")
void G88X_0053D030::GetPathLength(int a, unsigned char b, unsigned char c, unsigned char d)
{
    Set((((a << 8) | d) << 8 | b) << 8 | c);
}
#pragma code_seg()
