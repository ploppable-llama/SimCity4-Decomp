struct G89E_O_00648CC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void *QI(unsigned id); };
struct G89E_F_00648CC0 { bool M(G89E_O_00648CC0 *o); };
void __cdecl F005fd390_89E(void *o, unsigned iid, bool *out);
#pragma code_seg(".text$00648CC0")
bool __stdcall IsPropertyHolderIncluded_00648CC0(G89E_O_00648CC0 *o)
{
    if (o->QI(0x88ed3303) != 0)
        return true;
    if (o->QI(0x49512a09) != 0)
        return true;
    bool v = false;
    F005fd390_89E(o, 0xcaa45672, &v);
    return v;
}
#pragma code_seg()
