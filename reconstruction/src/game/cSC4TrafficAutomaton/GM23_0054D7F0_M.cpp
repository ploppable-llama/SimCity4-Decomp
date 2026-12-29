struct cSC4TrafficAutomaton_0054D7F0 { virtual void q0(); virtual void AddRef(); bool Base(unsigned, void **); bool QueryInterface(unsigned iid, void **out); };
#pragma code_seg(".text$0054D7F0")
bool cSC4TrafficAutomaton_0054D7F0::QueryInterface(unsigned iid, void **out)
{
    *out = 0;
    if (iid == 0x8b99ee7c) {
        *out = this;
        AddRef();
        return true;
    }
    return Base(iid, out);
}
#pragma code_seg()
