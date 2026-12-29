struct G198R_007C3350 { int a, b, c, d; };
struct G198G_007C3350 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void m2c(int f); virtual void m30(int a, int b, int c, int d); virtual void m34(double v); };
struct G198Sub_007C3350 { void FUN_007d2760(int f); void FUN_007d2800(int f); };
extern G198G_007C3350 *DAT_00b4e1ec;
struct cSC43DRender_007C3350 {
    char pad_0xad[0x11c];
    G198Sub_007C3350 *s11c;
    char pad_0x120[0x1a8 - 0x120];
    int m1a8, m1ac, m1b0, m1b4;
    float m1b8;
    void ClearViewportWithSolidColor(const G198R_007C3350 *r, bool f, int u);
};
#pragma code_seg(".text$007C3350")
void cSC43DRender_007C3350::ClearViewportWithSolidColor(const G198R_007C3350 *r, bool f, int u)
{
    DAT_00b4e1ec->m30(r->a, r->b, r->c, r->d);
    s11c->FUN_007d2760(1);
    if (f) {
        s11c->FUN_007d2800(1);
        DAT_00b4e1ec->m34(m1b8);
        DAT_00b4e1ec->m2c(0x5000);
    } else {
        DAT_00b4e1ec->m2c(0x4000);
    }
    DAT_00b4e1ec->m30(m1a8, m1ac, m1b0, m1b4);
}
#pragma code_seg()
