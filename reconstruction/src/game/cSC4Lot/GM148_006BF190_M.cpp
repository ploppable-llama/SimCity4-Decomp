struct G148_C_006BF190 {
    virtual bool QueryInterface(unsigned id, void** out);
    virtual void AddRef();
};
#pragma code_seg(".text$006BF190")
bool G148_C_006BF190::QueryInterface(unsigned id, void** out)
{
    switch (id) {
    case 0xe818fced:
        *out = this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = this ? (char*)this + 4 : 0; AddRef(); return true;
    case 1:
        *out = this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
