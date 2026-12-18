// TODO(layout): names and layout inferred from this function only.
struct G148_S_0061AF90
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetPosition(int *out);   // +0x20: writes three ints
};
struct G148_VB_0061AF90 { virtual void vfn_0x00(); };   // the virtual base reached through the vbptr at +0x3c
struct G148_B_0061AF90
{
    virtual void vfn_0x00(); virtual void Slot1();
    G148_S_0061AF90 sub;      // +4
    char pad_0x08[0x3c - 8];
};
struct G148_N_0061AF90 : G148_B_0061AF90, virtual G148_VB_0061AF90
{
    // vbptr at +0x3c
    char pad_0x40[0x64 - 0x40];
    char count64;             // +0x64
    char flags65;             // +0x65
    char pad_0x66[0x8c - 0x66];
    int pos[3];               // +0x8c
    void F(int a, int b, void **table, int d, int *count);
};

#pragma code_seg(".text$0061AF90")
void G148_N_0061AF90::F(int a, int b, void **table, int d, int *count)
{
    int p[3];
    sub.GetPosition(p);
    *count = 0;
    pos[0] = p[0];
    pos[1] = p[1];
    pos[2] = p[2];
    flags65 |= 1;
    count64++;
    table[*count] = static_cast<G148_VB_0061AF90 *>(this);
    (*count)++;
    Slot1();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0061AF90
