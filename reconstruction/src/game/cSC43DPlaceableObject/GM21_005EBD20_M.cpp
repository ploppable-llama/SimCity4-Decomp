struct G21Q005EBD20 { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$005EBD20")
bool G21Q005EBD20::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0xc6bb5efa:

        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
