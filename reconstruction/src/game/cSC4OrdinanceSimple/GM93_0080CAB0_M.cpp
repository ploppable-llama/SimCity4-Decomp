struct G93Sim_0080CAB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Get(unsigned *out, int a, int b, int c, int d); };
extern G93Sim_0080CAB0 *DAT_00b43d5c;
struct G93Ord_0080CAB0 {
    char pad_0xad[0x64]; unsigned thr; char pad_0x68[0x93-0x68]; char on;
    bool CheckConditions();
};
#pragma code_seg(".text$0080CAB0")
bool G93Ord_0080CAB0::CheckConditions()
{
    if (!on) return false;
    unsigned v = 0;
    if (!DAT_00b43d5c) return false;
    DAT_00b43d5c->Get(&v, 0, 0, 0, 0);
    return thr <= v;
}
#pragma code_seg()
