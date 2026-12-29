struct P121_005EC960 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct S121_005EC960 { virtual void s0(); };
struct B121_005EC960 { bool QIB_005E89C0(unsigned id, void **out); };
struct D121_005EC960 : P121_005EC960, S121_005EC960, B121_005EC960 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$005EC960")
bool D121_005EC960::QueryInterface(unsigned id, void **out)
{
    if (id == 0xe9793a65) {
        *out = (P121_005EC960 *)this; AddRef(); return true;
    }
    if (id == 0x452294aa) {
        *out = (S121_005EC960 *)this; AddRef(); return true;
    }
    if (id == 0x2977aa47) {
        *out = (P121_005EC960 *)this; AddRef(); return true;
    }
    return QIB_005E89C0(id, out);
}
#pragma code_seg()
