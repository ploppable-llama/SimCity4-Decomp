struct G334R_007E63F0 { virtual void a0_007E63F0(); virtual void AddRef(); virtual void Release(); };
struct G334AR_007E63F0 {
    G334R_007E63F0 *p;
    G334AR_007E63F0(G334R_007E63F0 *q) : p(q) { if (p) p->AddRef(); }
    ~G334AR_007E63F0() { if (p) p->Release(); }
};
struct G334O_007E63F0 {
    virtual void a0_007E63F0(); virtual void AddRef(); virtual void Release(); virtual void a3_007E63F0(); virtual void a4_007E63F0();
    virtual void M14(unsigned v);                                        // +0x14
    virtual void a6_007E63F0(); virtual void a7_007E63F0(); virtual void a8(); virtual void a9_007E63F0(); virtual void a10_007E63F0(); virtual void a11_007E63F0();
    virtual void M30(G334AR_007E63F0 *o);                                         // +0x30
    virtual void a13_007E63F0(); virtual void a14_007E63F0(); virtual void a15_007E63F0(); virtual void a16_007E63F0();
    virtual void M44(G334AR_007E63F0 *o);                                         // +0x44
    static void *operator new(unsigned n);                               // 0x9133DA
    G334O_007E63F0();                                                             // 0x9134D6
    char body[0x28];
};
struct G334S_007E63F0 { virtual void s0_007E63F0(); virtual void s1(); virtual void s2(); virtual void M0c(G334O_007E63F0 *o); };
extern G334S_007E63F0 *DAT_00b43ccc_007E63F0;
struct cSC4View3DWin_007E63F0 {
    char pad_0xad[0x320];
    G334R_007E63F0 *f320;
    bool SetCurrentViewFilterInfo(G334AR_007E63F0 *out);
};
#pragma code_seg(".text$007E63F0")
bool cSC4View3DWin_007E63F0::SetCurrentViewFilterInfo(G334AR_007E63F0 *out)
{
    G334AR_007E63F0 saved(f320);
    G334S_007E63F0 *s = DAT_00b43ccc_007E63F0;
    G334O_007E63F0 *o = new G334O_007E63F0;
    o->AddRef();
    o->M14(0x6cdb65a);
    o->M30(&saved);
    o->M44(out);
    s->M0c(o);
    o->Release();
    if (f320 != out->p) {
        if (out->p)
            out->p->AddRef();
        if (f320)
            f320->Release();
        f320 = out->p;
    }
    o = new G334O_007E63F0;
    o->AddRef();
    o->M14(0x6cdb65b);
    o->M30(&saved);
    o->M44(out);
    s->M0c(o);
    o->Release();
    return true;
}
#pragma code_seg()
