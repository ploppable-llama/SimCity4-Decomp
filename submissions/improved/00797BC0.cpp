struct B_797 { virtual void v0(); virtual void AddRef(); bool QI(unsigned id, void **out); };
struct G143_00797BC0 : B_797 {
    char pad[0xe0 - 4]; char sub;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00797BC0")
bool G143_00797BC0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x4a5d1208:
        *out = this ? &sub : 0;
        AddRef();
        return true;
    case 0x22ba0121:
        *out = this;
        AddRef();
        return true;
    }
    return B_797::QI(id, out);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: case 0x22ba0121 broke out before *ppv = this, so ppv was never set
// improves: 00797BC0
