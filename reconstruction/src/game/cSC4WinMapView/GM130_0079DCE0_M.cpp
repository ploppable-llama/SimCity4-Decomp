struct G130B_0079DCE0 { bool QI_00998F83(unsigned iid, void **out); };
struct G130W_0079DCE0 {
    virtual void v0(); virtual void AddRef();
    char pad_0xad[4];
    G130B_0079DCE0 b;
    bool QueryInterface(unsigned iid, void **out);
};
#pragma code_seg(".text$0079DCE0")
bool G130W_0079DCE0::QueryInterface(unsigned iid, void **out)
{
    switch (iid) {
    case 0x452294aa:
        *out = this ? (char *)this + 4 : 0;
        AddRef();
        return true;
    case 0x67c5bede:
        *out = this;
        AddRef();
        return true;
    }
    return b.QI_00998F83(iid, out);
}
#pragma code_seg()
