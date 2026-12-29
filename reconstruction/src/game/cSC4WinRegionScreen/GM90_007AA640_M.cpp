struct G90Q_007AA640 { virtual void v0(); virtual void AddRef(); char pad_0xad[0xd0]; bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$007AA640")
bool G90Q_007AA640::QueryInterface(unsigned id, void **out)
{
    void *p;
    switch (id) {
    case 1:
    case 0x22ba0121:
        *out = this;
        AddRef();
        return true;
    case 0xc6ae7085:
        p = this ? (char *)this + 0xd8 : 0;
        break;
    default:
        return false;
    }
    *out = p;
    AddRef();
    return true;
}
#pragma code_seg()
