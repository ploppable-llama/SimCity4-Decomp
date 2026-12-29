struct G146R_0064D910 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G146P_0064D910 { void A(); void B(); void C(G146P_0064D910 *o); };
struct G146E_0064D910 { G146P_0064D910 *o; char pad_0xad[0x28]; };
struct G146S_0064D910 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual G146R_0064D910 *Get();
    G146R_0064D910 *r;
    char pad_0x8[0x88 - 8];
    G146E_0064D910 *b; G146E_0064D910 *e;
    void SetDefaultExemplar(G146R_0064D910 *n);
};
#pragma code_seg(".text$0064D910")
void G146S_0064D910::SetDefaultExemplar(G146R_0064D910 *n)
{
    if (n != Get()) {
        G146R_0064D910 *old = r;
        if (n != old) { if (n) n->AddRef(); r = n; if (old) old->Release(); }
        G146P_0064D910 *p = (G146P_0064D910 *)((char *)this - 0x24);
        p->A(); p->B();
        G146E_0064D910 *i = b; G146E_0064D910 *en = e;
        while (i != en) { p->C(i->o); i->o->C(p); i = (G146E_0064D910 *)((char *)i + 0x2c); }
    }
}
#pragma code_seg()
