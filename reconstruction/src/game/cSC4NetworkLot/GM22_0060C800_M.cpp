struct G22Q { virtual void s0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$0060C800")
bool G22Q::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x89a5ba66:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
