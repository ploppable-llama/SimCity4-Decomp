//@@block 005B3820
inline bool bit5B_005B3820(unsigned f, int n) { return ((f >> n) & 1) != 0; }
struct S5B_005B3820 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void Read(void* p); };
struct C5B_005B3820 { char pad_0xad[0x24]; unsigned* flags; char pad_0x28[0x200 - 0x28]; int m200; int m204; char pad_0x208[0x210 - 0x208]; int m210; void SetModel(S5B_005B3820* s); };
#pragma code_seg(".text$005B3820")
void C5B_005B3820::SetModel(S5B_005B3820* s)
{
    if (bit5B_005B3820(*flags, 6) || bit5B_005B3820(*flags, 7))
    {
        s->Read(&m200);
        if (bit5B_005B3820(*flags, 7))
            m210 = m204;
    }
}
#pragma code_seg()


