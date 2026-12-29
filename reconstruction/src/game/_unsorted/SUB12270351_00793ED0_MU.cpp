struct cGZWin_ED0_00793ED0 { virtual void v0_00793ED0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
struct Proc_ED0_00793ED0 { virtual void x0(); };
struct Base_ED0_00793ED0 : cGZWin_ED0_00793ED0 { char pad_0x4[0xe0 - 4]; };
struct AlertBorder_ED0_00793ED0 : Base_ED0_00793ED0, Proc_ED0_00793ED0 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$00793ED0")
bool AlertBorder_ED0_00793ED0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 1: *out = static_cast<Proc_ED0_00793ED0 *>(this); break;
    case 0x22ba0121: *out = static_cast<cGZWin_ED0_00793ED0 *>(this); break;
    case 0xca5d3290: *out = static_cast<Proc_ED0_00793ED0 *>(this); break;
    default: return cGZWin_ED0_00793ED0::QueryInterface(id, out);
    }
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
