struct G21Q005FB100 { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$005FB100")
bool G21Q005FB100::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0xc6bb8345:

        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
