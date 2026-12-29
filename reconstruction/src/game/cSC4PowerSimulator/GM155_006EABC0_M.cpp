struct G155_006EABC0 {
    virtual void v0(); virtual void AddRef();
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$006EABC0")
bool G155_006EABC0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = this ? (char*)this + 8 : 0; AddRef(); return true;
    case 0x452294aa:
        *out = this ? (char*)this + 4 : 0; AddRef(); return true;
    case 1:
    case 0xe9e7bff5:
        *out = this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
