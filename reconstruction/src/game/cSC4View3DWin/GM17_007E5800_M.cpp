struct G17W { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); 
 virtual void Set(int *p); };
struct G17W2 : G17W { char b[0x324 - 4]; int cur; void SetCurrentViewLevel(int v); };
#pragma code_seg(".text$007E5800")
void G17W2::SetCurrentViewLevel(int v)
{
    if (v != cur) { int t = v; Set(&t); }
}
#pragma code_seg()
