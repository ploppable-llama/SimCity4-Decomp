struct G219V3_0060CF80_0060CF80 { float a, b, c; };
struct G219R_0060CF80_0060CF80 {
    virtual void p0_0060CF80();
    virtual void p1();
    virtual void p2_0060CF80();
    virtual void p3_0060CF80();
    virtual void p4_0060CF80();
    virtual void p5_0060CF80();
    virtual void p6_0060CF80();
    virtual void p7_0060CF80();
    virtual void p8_0060CF80();
    virtual void p9_0060CF80();
    virtual void p10_0060CF80();
    virtual void p11_0060CF80();
    virtual void p12_0060CF80();
    virtual void p13_0060CF80();
    virtual void p14_0060CF80();
    virtual void p15_0060CF80();
    virtual void p16_0060CF80();
    virtual void p17_0060CF80();
    virtual void p18_0060CF80();
    virtual void p19_0060CF80();
    virtual void p20_0060CF80();
    virtual void p21_0060CF80();
    virtual void p22_0060CF80();
    virtual void p23_0060CF80();
    virtual void p24_0060CF80();
    virtual void p25_0060CF80();
    virtual void p26_0060CF80();
    virtual void p27_0060CF80();
    virtual void V70(int x);
    virtual void V74(int x);
};
struct G219F_0060CF80_0060CF80 {     virtual void q0_0060CF80();
    virtual void q1_0060CF80();
    virtual void q2_0060CF80();
    virtual void q3_0060CF80();
    virtual void q4_0060CF80();
    virtual void q5_0060CF80();
    virtual void q6_0060CF80();
    virtual void q7_0060CF80();
    virtual void q8_0060CF80();
    virtual void q9_0060CF80();
    virtual void q10_0060CF80();
    virtual void q11_0060CF80();
    virtual void q12_0060CF80();
    virtual void q13_0060CF80();
    virtual void q14_0060CF80();
    virtual void q15_0060CF80();
    virtual void q16_0060CF80();
    virtual void q17_0060CF80();
    virtual void q18_0060CF80();
    virtual void q19_0060CF80();
    virtual void q20_0060CF80();
    virtual void q21_0060CF80();
    virtual void q22_0060CF80();
    virtual void q23_0060CF80();
    virtual void q24_0060CF80();
 virtual bool V64(); };
struct G219O_0060CF80_0060CF80 {
    virtual void m0_0060CF80();
    virtual void m1_0060CF80();
    virtual void m2_0060CF80();
    virtual G219F_0060CF80_0060CF80 *Vc();
    virtual void n0_0060CF80();
    virtual int **V14();
};
struct G219D_0060CF80_0060CF80 {
    virtual void d0_0060CF80();
    virtual void d1_0060CF80();
    virtual void d2_0060CF80();
    virtual void d3_0060CF80();
    virtual void d4_0060CF80();
    virtual void d5_0060CF80();
    virtual void d6_0060CF80();
    virtual void d7_0060CF80();
    virtual void d8_0060CF80();
    virtual void d9_0060CF80();
    virtual void d10_0060CF80();
    virtual void d11_0060CF80();
    virtual void d12_0060CF80();
    virtual void d13_0060CF80();
    virtual void d14_0060CF80();
    virtual void d15();
    virtual void d16();
    virtual void d17_0060CF80();
    virtual void d18_0060CF80();
    virtual void d19_0060CF80();
    virtual void d20_0060CF80();
    virtual void d21_0060CF80();
    virtual void d22_0060CF80();
    virtual void d23_0060CF80();
    virtual void d24_0060CF80();
    virtual void d25_0060CF80();
    virtual void d26_0060CF80();
    virtual void d27_0060CF80();
    virtual void d28_0060CF80();
    virtual void d29_0060CF80();
    virtual void d30_0060CF80();
    virtual void d31_0060CF80();
    virtual G219R_0060CF80_0060CF80 *V80(int p, G219V3_0060CF80_0060CF80 *v, int out);
};
extern float DAT_00b44868_0060CF80;
extern G219D_0060CF80_0060CF80 *DAT_00b43d10_0060CF80;
struct cSC4NetworkLotManager_0060CF80 {
    void C_0060c9b0_0060CF80(G219O_0060CF80_0060CF80 *o, char *e, G219V3_0060CF80_0060CF80 *v, int *out);
    G219R_0060CF80_0060CF80 *CreateProp(G219O_0060CF80_0060CF80 *o, int idx, int p3_0060CF80);
};
#pragma code_seg(".text$0060CF80")
G219R_0060CF80_0060CF80 *cSC4NetworkLotManager_0060CF80::CreateProp(G219O_0060CF80_0060CF80 *o, int idx, int p3_0060CF80)
{
    char *e = (char*)*o->V14() + idx * 0x34;
    G219V3_0060CF80_0060CF80 v;
    v.a = DAT_00b44868_0060CF80; v.b = DAT_00b44868_0060CF80; v.c = DAT_00b44868_0060CF80;
    int out;
    C_0060c9b0_0060CF80(o, e, &v, &out);
    if (p3_0060CF80)
    {
        G219R_0060CF80_0060CF80 *r = DAT_00b43d10_0060CF80->V80(p3_0060CF80, &v, out);
        if (r)
        {
            r->V70(*(int*)(e + 0x24));
            if (o->Vc()->V64())
                r->V74(0x80);
            return r;
        }
    }
    return 0;
}
#pragma code_seg()
