struct G165_F_0075BFD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual float G54();
    virtual float G58();
};
struct G165_St_0075BFD0 { void Init(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, int m, int n); };
struct G165_C_0075BFD0 { char pad_0xad[0x1fc]; char en; };
struct G165_P_0075BFD0 { char pad_0xad[0xc]; G165_C_0075BFD0 *c; };
struct G165_X_0075BFD0 { void Rel(); };
struct G165_R_0075BFD0 {
    char pad_0xad0[0x30];
    int f30;
    char pad_0x34[0x38 - 0x34];
    G165_P_0075BFD0 *f38;
    char pad_0x3c[0x50 - 0x3c];
    int f50;
    char pad_0x54[0xbc - 0x54];
    int fbc;
    void SetA(int v);
    void SetB(void *p);
    void Fin();
};
struct cSTETerrainView3D_0075BFD0;
int __cdecl G165_Mk_0075BFD0(int a);
extern G165_St_0075BFD0 DAT_00b4c800;
extern char DAT_00b4c7bc;
extern char DAT_00b4bc5c;
struct cSTETerrainView3D_0075BFD0 {
    char pad_0xad[0x20];
    G165_F_0075BFD0 *f20;
    char pad_0x24[0x64 - 0x24];
    float f64, f68;
    void A(G165_R_0075BFD0 *r, G165_X_0075BFD0 *x);
    void B(G165_R_0075BFD0 *r, G165_X_0075BFD0 *x);
    void C(G165_R_0075BFD0 *r);
    bool Update(G165_R_0075BFD0 *r);
};
#pragma code_seg(".text$0075BFD0")
bool cSTETerrainView3D_0075BFD0::Update(G165_R_0075BFD0 *r)
{
    if (r->f38->c->en) {
        if (f20) {
            f64 = f20->G58();
            f68 = f20->G54();
        }
        G165_X_0075BFD0 *x = (G165_X_0075BFD0 *)G165_Mk_0075BFD0(r->f30);
        int saved = r->fbc;
        r->SetA(-3);
        if (!DAT_00b4c7bc) {
            DAT_00b4c800.Init(1, 1, 1, 0, 0, 1, 1, 3, 1, 1, 0, 0, -1, -1);
            DAT_00b4c7bc = 1;
        }
        r->SetB(&DAT_00b4c800);
        r->Fin();
        if (r->f50 == 0) A(r, x); else B(r, x);
        if (x) x->Rel();
        r->SetA(saved);
        if (r->f50 == 0 && DAT_00b4bc5c) C(r);
    }
    return true;
}
#pragma code_seg()
