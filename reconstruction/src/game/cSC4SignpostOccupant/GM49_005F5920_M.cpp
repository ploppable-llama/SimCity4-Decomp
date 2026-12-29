struct G49A_005F5920 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void F(void *p); };
struct G49B_005F5920 { void GetText(G49A_005F5920 *o); };
#pragma code_seg(".text$005F5920")
void G49B_005F5920::GetText(G49A_005F5920 *o)
{
    o->F((char*)this + 0x98);
}
#pragma code_seg()
