struct G156O_006CC1D0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual void *Q(unsigned iid);
};
struct G156P_006CC1D0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual G156P_006CC1D0 *Next();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();
    virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20();
    virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25();
    virtual void Set(int v);
};
struct G156E_006CC1D0 {
    virtual void d0(); virtual void d1(); virtual void d2();
    virtual G156O_006CC1D0 *Obj();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual void d9(); virtual void d10(); virtual void d11();
    virtual unsigned char Flag();
    virtual void d13();
    virtual void Get(float *v);
};
struct G156H_006CC1D0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void Put(float *v, int a);
};
struct G156J_006CC1D0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27();
    virtual void Rem(G156E_006CC1D0 *e);
};
struct G156D_006CC1D0 {
    char pad_0xad[0x30];
    G156J_006CC1D0 *j;
    int pad2;
    G156H_006CC1D0 *h;
    void A(G156E_006CC1D0 *e);
    void B(G156E_006CC1D0 *e, int a, int b, int c);
    void StartDemolishLot(G156E_006CC1D0 *e);
};
#pragma code_seg(".text$006CC1D0")
void G156D_006CC1D0::StartDemolishLot(G156E_006CC1D0 *e)
{
    if (e->Flag() & 1) {
        float v[4];
        e->Get(v);
        h->Put(v, 0);
    }
    j->Rem(e);
    G156P_006CC1D0 *p = (G156P_006CC1D0 *)e->Obj()->Q(0xc999c45e);
    if (p) {
        p->Next()->Set(0);
    }
    A(e);
    B(e, 5, 1, 0);
}
#pragma code_seg()
