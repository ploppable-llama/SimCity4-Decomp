struct G148_S_0061AF90 {  virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Get(int* out); };
struct G148_N_0061AF90 {
    virtual void d0(); virtual void Slot1();
    G148_S_0061AF90 sub;
    char pad[0x3c - 8];
    int* vb;
    char pad2[0x64 - 0x40];
    char c64, c65;
    char pad3[0x8c - 0x66];
    int f8c, f90, f94;
    void F(int a, int b, void** tbl, int d, int* cnt);
};
#pragma code_seg(".text$0061AF90")
void G148_N_0061AF90::F(int a, int b, void** tbl, int d, int* cnt)
{
    int t[3];
    sub.Get(t);
    *cnt = 0;
    f8c = t[0];
    f90 = t[1];
    f94 = t[2];
    c65 |= 1;
    c64++;
    tbl[*cnt] = (char *)&vb + vb[1];   // the virtual base reached through the vbtable at +0x3c
    (*cnt)++;
    Slot1();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: vbtable offset read through an uninitialised pointer
// improves: 0061AF90
