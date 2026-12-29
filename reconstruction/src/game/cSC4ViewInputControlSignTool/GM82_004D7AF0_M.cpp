struct G82B_004D7AF0 { virtual void vfn_0x0(); virtual void AddRef(); };
struct G82Base_004D7AF0 { bool QI_005FB100(unsigned id, void **out); };
struct G82_004D7AF0 : G82B_004D7AF0 {
    char pad_0xad[0x24]; int x28;
    bool QueryInterface(unsigned id, void **out);
    bool QIb(unsigned id, void **out);
};
#pragma code_seg(".text$004D7AF0")
bool G82_004D7AF0::QueryInterface(unsigned id, void **out)
{
    if (id == 0xe98b2f57) {
        *out = this ? &x28 : 0;
        AddRef();
        return true;
    }
    return ((G82Base_004D7AF0 *)this)->QI_005FB100(id, out);
}
#pragma code_seg()
