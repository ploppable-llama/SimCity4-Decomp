struct cGZWinBase_797_00797BC0 { virtual void v0_00797BC0(); virtual void AddRef(); bool QI(unsigned id, void **out); };
struct cSC4WinAuraBar_797_00797BC0 : cGZWinBase_797_00797BC0 {
    char pad_0x4[0xe0 - 4]; cGZWinBase_797_00797BC0 sec;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00797BC0")
bool cSC4WinAuraBar_797_00797BC0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1: *out = this ? &sec : 0; break;
    case 0x22ba0121: *out = this; break;
    case 0x4a5d1208: *out = this ? &sec : 0; break;
    default: return cGZWinBase_797_00797BC0::QI(id, out);
    }
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
