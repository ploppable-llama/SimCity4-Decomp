struct G235T_008093A0 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Set(void *p, unsigned id); };
struct G235Rc_008093A0 { G235T_008093A0 *p; void Dtor(); };
struct G235Svc_008093A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Get(unsigned a, unsigned b, G235Rc_008093A0 *out); };
G235Svc_008093A0 *FUN_008793ec();
struct G235O_008093A0 { virtual void v0(); virtual void AddRef(); virtual void v2(); };
struct G235M_008093A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G235O_008093A0 *Get(); };
struct G235Q_008093A0 { virtual bool Q(unsigned id, void *out); };
G235Q_008093A0 *FUN_00913c1a();
struct G235Full_008093A0;
struct G235P_008093A0 { virtual void p0(); virtual void p1(); int pp; };
struct G235Sec_008093A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void V24();
    char pad_0x4[0x1c - 4]; int m1c; char pad_0x20[0x6c - 0x20];
    G235M_008093A0 *m6c; G235O_008093A0 *m70; G235T_008093A0 *m74; G235T_008093A0 *m78;
    bool Init();
};
struct G235Full_008093A0 : G235P_008093A0, G235Sec_008093A0 { };
#pragma code_seg(".text$008093A0")
bool G235Sec_008093A0::Init()
{
    V24();
    if (!m74) {
        G235Rc_008093A0 rc;
        rc.p = 0;
        G235Svc_008093A0 *s = FUN_008793ec();
        if (s) s->Get(0x056b906e, 0x656b8efc, &rc);
        m74 = rc.p;
        if (m74) {
            m74->AddRef();
            rc.Dtor();
        } else {
            rc.Dtor();
            return false;
        }
    }
    if (!m6c) {
        if (!FUN_00913c1a()->Q(0xc47b747c, &m6c))
            return false;
    }
    if (!m70) {
        m70 = m6c->Get();
        if (!m70) return false;
        m70->AddRef();
    }
    if (!m78) {
        G235Rc_008093A0 rc;
        rc.p = 0;
        G235Svc_008093A0 *s = FUN_008793ec();
        if (s) s->Get(0x04fa845b, 0x652294c7, &rc);
        m78 = rc.p;
        rc.Dtor();
        if (!m78) return true;
        m78->AddRef();
        m78->Set(static_cast<G235Full_008093A0*>(this) ? &m1c : 0, 0x8acaa95f);
    }
    return true;
}
#pragma code_seg()
