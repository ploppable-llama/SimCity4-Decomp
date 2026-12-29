struct G21Q007CB940 { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$007CB940")
bool G21Q007CB940::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0xc9c628ec:
    case 0xe4fda3d4:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
