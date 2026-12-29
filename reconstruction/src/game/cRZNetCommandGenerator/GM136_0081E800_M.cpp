struct G136C_0081E800 {
    virtual void v0();
    virtual void AddRef();
    int pad;
    bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$0081E800")
bool G136C_0081E800::QueryInterface(unsigned id, void** out)
{
    void* p;
    switch (id) {
    case 0x452294aa:
        p = this ? (char*)this + 4 : 0;
        break;
    case 0x2bbda368:
    case 1:
    case 0x2bbda365:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
    *out = p;
    AddRef();
    return true;
}
#pragma code_seg()
