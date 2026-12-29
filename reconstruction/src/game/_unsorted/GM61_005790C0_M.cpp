struct G61Q_005790C0 { virtual void v0_005790C0(); virtual void AddRef_005790C0(); bool Base_005790C0(unsigned id_005790C0, void **out_005790C0); bool QueryInterface(unsigned id_005790C0, void **out_005790C0); };
#pragma code_seg(".text$005790C0")
bool G61Q_005790C0::QueryInterface(unsigned id_005790C0, void **out_005790C0)
{
    *out_005790C0 = 0;
    if (id_005790C0 == 0x49b43f57) {
        *out_005790C0 = this ? (char *)this + 0x24 : 0;
        if (*out_005790C0) { AddRef_005790C0(); return true; }
    }
    return Base_005790C0(id_005790C0, out_005790C0);
}
#pragma code_seg()
