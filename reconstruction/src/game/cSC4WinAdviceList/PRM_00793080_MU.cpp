struct G262B_00793080_00793080 { virtual void a0_00793080(); virtual void AddRef(); };
struct G262A_00793080_00793080 {
    virtual void q0_00793080(); virtual void AddRef();
    char pad_0x4[0xd8 - 4];
    G262B_00793080_00793080 sec;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00793080")
bool G262A_00793080_00793080::QueryInterface(unsigned id, void **out)
{
    switch (id)
    {
        case 1:
        *out = this ? &sec : 0;
        break;
        case 0x22ba0121:
        *out = this;
        break;
        case 0xca1492a2:
        *out = this ? &sec : 0;
        break;
        default:
        return false;
    }
    AddRef();
    return true;
    return false;
}
#pragma code_seg()
