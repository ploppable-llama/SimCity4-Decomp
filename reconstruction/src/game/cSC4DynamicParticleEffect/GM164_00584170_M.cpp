struct G164Ds_00584170 { void Link(unsigned a, unsigned b); };
struct G164Pe_00584170 { char pad_0xad[0x14]; unsigned f14; };

extern G164Ds_00584170 *DAT_00b22c30;
struct G164E_00584170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void M30(unsigned a);
    char pad_0x4[0x90 - 4]; G164Pe_00584170 *sys;
    void Att_005840e0(unsigned a, unsigned b);
    bool SetVoidParams(int t, unsigned *p, int x);
};
#pragma code_seg(".text$00584170")
bool G164E_00584170::SetVoidParams(int t, unsigned *p, int x)
{
    switch (t) {
    case 7: M30(*p); break;
    case 16: sys->f14 = *p; break;
    case 17: DAT_00b22c30->Link(*p, sys->f14); break;
    case 18: Att_005840e0(p[0], p[1]); break;
    default: return false;
    }
    return true;
}
#pragma code_seg()
