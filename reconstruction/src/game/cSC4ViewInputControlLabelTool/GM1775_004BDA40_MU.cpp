//@@block 004BDA40
struct O4B_004BDA40 {
    virtual void s0_004BDA40(); virtual void AddRef(); virtual void Release(); virtual unsigned GetId();
    virtual void s4_004BDA40(); virtual void s5_004BDA40(); virtual void s6_004BDA40(); virtual void s7(int);
    virtual void s8_004BDA40(); virtual void s9_004BDA40(); virtual void SetF(float);
};
struct G4B1_004BDA40 {
    virtual void s0_004BDA40(); virtual void s1(); virtual void s2(); virtual void s3_004BDA40(); virtual void s4_004BDA40(); virtual void s5_004BDA40(); virtual void s6_004BDA40(); virtual void s7();
    virtual void s8_004BDA40(); virtual void s9_004BDA40(); virtual void s10_004BDA40(); virtual void s11(); virtual void s12_004BDA40(); virtual void s13_004BDA40(); virtual void s14_004BDA40(); virtual void s15_004BDA40();
    virtual void s16_004BDA40(); virtual void s17_004BDA40(); virtual void s18_004BDA40(); virtual void s19_004BDA40(); virtual void s20_004BDA40(); virtual void s21_004BDA40(); virtual void s22_004BDA40(); virtual void s23_004BDA40();
    virtual void s24_004BDA40(); virtual void s25_004BDA40(); virtual void s26_004BDA40(); virtual void s27_004BDA40(); virtual void s28_004BDA40(); virtual void s29(unsigned);
};
struct G4B2_004BDA40 {
    virtual void s0_004BDA40(); virtual void s1(); virtual void s2(); virtual void s3_004BDA40(); virtual void s4_004BDA40(); virtual void s5_004BDA40(); virtual void s6_004BDA40(); virtual void s7();
    virtual void s8_004BDA40(); virtual void s9_004BDA40(); virtual void s10_004BDA40(); virtual void s11(unsigned, unsigned, int, int, int);
};
extern G4B1_004BDA40 *DAT_00b43d10_004BDA40;
extern G4B2_004BDA40 *DAT_00b43cb8_004BDA40;
struct AR4B_004BDA40 {
    O4B_004BDA40 *p;
    AR4B_004BDA40(O4B_004BDA40 *q) : p(q) { if (p) p->AddRef(); }
    ~AR4B_004BDA40() { if (p) p->Release(); }
    O4B_004BDA40 *operator->() const { return p; }
};
struct F4B_004BDA40 {
    O4B_004BDA40 *p;
    O4B_004BDA40 *operator->() const { return p; }
    operator O4B_004BDA40 *() const { return p; }
    void Reset() { if (p) { O4B_004BDA40 *t = p; p = 0; t->Release(); } }
};
struct cSC4ViewInputControlLabelTool_004BDA40 {
    char pad_u1[0x2c]; int state; F4B_004BDA40 obj;
    bool Check(O4B_004BDA40 *o);
    bool OnMouseUpL(int a, int b, int c);
};
#pragma code_seg(".text$004BDA40")
bool cSC4ViewInputControlLabelTool_004BDA40::OnMouseUpL(int a, int b, int c)
{
    if (state == 1) {
        if (!Check(obj)) {
            O4B_004BDA40 *o = obj;
            if (o)
                o->AddRef();
            if (obj) {
                obj->SetF(0.5f);
                obj.Reset();
            }
            G4B1_004BDA40 *g = DAT_00b43d10_004BDA40;
            g->s29(o->GetId());
            o->Release();
            state = 0;
            return true;
        }
    } else if (state == 2) {
        if (obj)
            obj->s7(0);
        if (DAT_00b43cb8_004BDA40)
            DAT_00b43cb8_004BDA40->s11(0xea451903, 0x2c16da29, 0, 0, 0);
    }
    state = 0;
    return true;
}
#pragma code_seg()
