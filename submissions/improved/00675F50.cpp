//@@block 00675F50
struct cIGZUnknown_675F50 {
    virtual bool QueryInterface(unsigned riid, void **ppv);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cIGZOther_675F50 : public virtual cIGZUnknown_675F50 {
    virtual bool Other();
};
struct Impl_675F50 : public virtual cIGZUnknown_675F50, public virtual cIGZOther_675F50 {
    virtual void Own();
    char data[0x88];
    bool QueryInterface(unsigned riid, void **ppv);
    unsigned AddRef();
    unsigned Release();
    bool Other();
};
#pragma code_seg(".text$00675F50")
bool Impl_675F50::QueryInterface(unsigned riid, void **ppv)
{
    if (ppv) {
        switch (riid) {
        case 1:
            *ppv = static_cast<cIGZUnknown_675F50 *>(this);
            break;
        case 0x95035F4:
            *ppv = static_cast<cIGZOther_675F50 *>(this);
            break;
        default:
            return false;
        }
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00675F50
