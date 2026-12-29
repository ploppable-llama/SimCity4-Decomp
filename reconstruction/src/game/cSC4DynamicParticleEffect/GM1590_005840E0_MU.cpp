//@@block 005840E0
struct G194R_005840E0_005840E0 {
    virtual void r0_005840E0();
    virtual void r1_005840E0();
    virtual void Release();
    virtual void S0c(int a);
    virtual void r4_005840E0();
    virtual void r5_005840E0();
    virtual void r6_005840E0();
    virtual void r7_005840E0();
    virtual void S20();
};
struct G194P_005840E0_005840E0 {
    virtual void p0_005840E0();
    virtual void p1();
    virtual void Release();
    virtual void S0c(int a);
    virtual void p4_005840E0();
    virtual void p5_005840E0();
    virtual void p6_005840E0();
    virtual void p7_005840E0();
    virtual void p8_005840E0();
    virtual void p9_005840E0();
    virtual void p10_005840E0();
    virtual void p11_005840E0();
    virtual void p12_005840E0();
    virtual void p13_005840E0();
    virtual void p14_005840E0();
    virtual void p15_005840E0();
    virtual void S40(G194R_005840E0_005840E0 *a, int b);
};
struct G194Q_005840E0_005840E0 {
    virtual bool QI(unsigned id, G194R_005840E0_005840E0 **out);
};
struct G194V_005840E0_005840E0 {
    virtual void v0_005840E0();
    virtual void v1_005840E0();
    virtual void v2_005840E0();
    virtual void v3();
    virtual void v4();
    virtual void v5_005840E0();
    virtual void v6_005840E0();
    virtual void S1c(unsigned id, G194P_005840E0_005840E0 **out);
};
extern G194V_005840E0_005840E0 *DAT_00b43d1c_005840E0;
struct G194A_005840E0_005840E0 { G194P_005840E0_005840E0 *mp;
    operator G194P_005840E0_005840E0 *() const { return mp; }
    G194P_005840E0_005840E0 *operator->() const { return mp; }
    G194P_005840E0_005840E0 **AsPP() { G194P_005840E0_005840E0 *t = mp; if (t) { mp = 0; t->Release(); } return &mp; } };
struct cSC4DynamicParticleEffect {
    char pad_0xad[0x98]; G194A_005840E0_005840E0 f98;
    void AttachSlaveEffect(G194Q_005840E0_005840E0 *a, int b);
};
#pragma code_seg(".text$005840E0")
void cSC4DynamicParticleEffect::AttachSlaveEffect(G194Q_005840E0_005840E0 *a, int b)
{
    if (!f98)
    {
        G194V_005840E0_005840E0 *s = DAT_00b43d1c_005840E0;
        s->S1c(0xa9ef30, f98.AsPP());
        if (f98)
        {
            f98->S0c(0);
        }
        if (!f98)
        {
            return;
        }
    }
    G194R_005840E0_005840E0 *ref = 0;
    a->QI(0x2c279933, &ref);
    if (ref)
    {
        f98->S40(ref, b);
    }
    if (ref)
    {
        ref->S20();
    }
}
#pragma code_seg()




