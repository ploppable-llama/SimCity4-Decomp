struct U81_008101B0 {
    virtual bool QI(unsigned id, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct VB81_008101B0 { int x; };
struct T81_008101B0 : U81_008101B0 {
    virtual void vT81_c_008101B0();
    virtual void vT81_10_008101B0();
    virtual void vT81_14_008101B0();
    virtual void Add(VB81_008101B0 *v, unsigned id);
};
struct Q81_008101B0 : U81_008101B0 {
    virtual T81_008101B0 *Get();
};
struct Fw81_008101B0 {
    virtual void vFw81_0_008101B0();
    virtual void vFw81_4_008101B0();
    virtual void vFw81_8_008101B0();
    virtual void vFw81_c_008101B0();
    virtual void vFw81_10_008101B0();
    virtual bool GetSvc(unsigned a, unsigned b, void *out);
};
Fw81_008101B0 *__cdecl RZGetFramework_8793ec_008101B0();
struct SP81_008101B0 { U81_008101B0 *p; SP81_008101B0() : p(0) {} ~SP81_008101B0(); };   // dtor 0x5C3EE0
struct Sub81_008101B0 { void Fn_80fe50(); };
struct Ref81_008101B0 {
    U81_008101B0 *p;
    void Reset() { if (p) { U81_008101B0 *t = p; p = 0; t->Release(); } }
};
struct Pre81_008101B0 { void *vt; char pad[0xd8 - 4]; bool Shutdown_99d2fe_008101B0(); };
struct Mid81_008101B0 : virtual VB81_008101B0 { };
struct C81_008101B0 : Pre81_008101B0, Mid81_008101B0 {
    char pad0[0xf8 - 0xdc];
    Sub81_008101B0 sub;
    char pad1[0x120 - 0xf9];
    Ref81_008101B0 m120;
    char pad2[0x178 - 0x124];
    U81_008101B0 *m178;
    char pad3[0x190 - 0x17c];
    Ref81_008101B0 m190;
    char pad4[0x1f0 - 0x194];
    U81_008101B0 *m1f0;
    U81_008101B0 *m1f4;
    bool Shutdown();
};
#pragma code_seg(".text$008101B0")
bool C81_008101B0::Shutdown()
{
    m120.Reset();
    sub.Fn_80fe50();
    m190.Reset();
    SP81_008101B0 sp;
    Fw81_008101B0 *fw = RZGetFramework_8793ec_008101B0();
    if (fw)
        fw->GetSvc(0xa3460deb, 0x66b217a1, &sp);
    if (sp.p) {
        sp.p->AddRef();
        Q81_008101B0 *q = 0;
        if (sp.p->QI(0x3ac7a210, (void **)&q)) {
            T81_008101B0 *t = q->Get();
            if (t)
                t->Add(this, 0x1a10630a);
        }
        if (q)
            q->Release();
    }
    if (m1f4) {
        m1f4->Release();
        m1f4 = 0;
    }
    if (m1f0) {
        m1f0->Release();
        m1f0 = 0;
    }
    if (m178) {
        m178->Release();
        m178 = 0;
    }
    Shutdown_99d2fe_008101B0();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
