struct G21Q { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$007693E0")
bool G21Q::QueryInterface(unsigned id, void **out)
{
    if (id != 0x22e85d8e)
        return false;
    *out = this;
    AddRef();
    return true;
}
#pragma code_seg()
