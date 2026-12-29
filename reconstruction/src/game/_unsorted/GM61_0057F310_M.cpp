struct G61Q2_0057F310 { virtual void v0_0057F310(); virtual void AddRef_0057F310(); bool Base_0057F310(unsigned id_0057F310, void **out_0057F310); bool QueryInterface(unsigned id_0057F310, void **out_0057F310); };
#pragma code_seg(".text$0057F310")
bool G61Q2_0057F310::QueryInterface(unsigned id_0057F310, void **out_0057F310)
{
    *out_0057F310 = 0;
    if (id_0057F310 == 0xa9b5ab9e) {
        *out_0057F310 = this ? (char *)this + 0x24 : 0;
        if (*out_0057F310) { AddRef_0057F310(); return true; }
    }
    return Base_0057F310(id_0057F310, out_0057F310);
}
#pragma code_seg()
