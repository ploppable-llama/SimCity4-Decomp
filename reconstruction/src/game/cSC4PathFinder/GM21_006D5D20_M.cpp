struct G21Q006D5D20 { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$006D5D20")
bool G21Q006D5D20::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0xaa0db766:

        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
