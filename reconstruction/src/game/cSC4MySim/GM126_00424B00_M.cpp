struct G126B_00424B00 { virtual void vfn_0x0(); virtual void AddRef_00424B00(); bool QI_Base_00424B00(unsigned id, void **out); };
struct G126C_00424B00 : G126B_00424B00 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$00424B00")
bool G126C_00424B00::QueryInterface(unsigned id, void **out)
{
    *out = 0;
    switch (id) {
    case 0x0a1da42f:
        *out = this ? (void *)((char *)this + 0xb8) : 0;
        AddRef_00424B00();
        return true;
    case 0x8bc01ffe:
        *out = this;
        AddRef_00424B00();
        return true;
    }
    return QI_Base_00424B00(id, out);
}
#pragma code_seg()
