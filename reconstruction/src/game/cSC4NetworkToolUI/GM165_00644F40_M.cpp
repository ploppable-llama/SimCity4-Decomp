struct G165_QI_00644F40 {
    virtual void v0();
    virtual void AddRef();
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00644F40")
bool G165_QI_00644F40::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = this ? (char *)this + 8 : 0;
        break;
    case 0x22e85d8e:
        *out = this ? (char *)this + 4 : 0;
        break;
    case 1:
    case 0x8b54be51:
        *out = this;
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}
#pragma code_seg()
