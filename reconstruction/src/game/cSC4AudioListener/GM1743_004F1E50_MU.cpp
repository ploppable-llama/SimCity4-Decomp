struct G174_Obj_004F1E50_004F1E50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G174_Rf_004F1E50_004F1E50 {
    G174_Obj_004F1E50_004F1E50* p;
    G174_Obj_004F1E50_004F1E50** Addr_004F20A0();
};
struct G174_H_004F1E50_004F1E50 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void Use(G174_Obj_004F1E50_004F1E50* o);
    virtual void Get(unsigned a, unsigned b, G174_Obj_004F1E50_004F1E50** out, int c, int d, int e, int f);
};
struct G174_Msg_004F1E50_004F1E50 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual unsigned Type();
};
struct cSC4AudioListener_004F1E50 {
    char pad_0xad[0x74];
    G174_H_004F1E50_004F1E50* h;
    void A();
    void B();
    void C(G174_Msg_004F1E50_004F1E50* m);
    void D(G174_Msg_004F1E50_004F1E50* m);
    void E();
    bool DoMessage(G174_Msg_004F1E50_004F1E50* m);
};
#pragma code_seg(".text$004F1E50")
bool cSC4AudioListener_004F1E50::DoMessage(G174_Msg_004F1E50_004F1E50* m)
{
    if (!m) return false;
    switch (m->Type()) {
    case 0x230e27ac:
        C(m);
        return true;
    case 0x26d31ec1:
    case 0x26d31ec2:
        D(m);
        return true;
    case 0xc53d10aa:
        A();
        B();
        {
            G174_Rf_004F1E50_004F1E50 r;
            G174_H_004F1E50_004F1E50* hh = h;
            if (hh) {
                r.p = 0;
                hh->Get(0xaa36d9b6, 0x5b523ba4, r.Addr_004F20A0(), 0, 0, 0, 0);
                h->Use(r.p);
                if (r.p) r.p->Release();
            }
        }
    case 0xa6b79602:
    case 0xa6b79612:
        E();
        break;
    }
    return true;
}
#pragma code_seg()

