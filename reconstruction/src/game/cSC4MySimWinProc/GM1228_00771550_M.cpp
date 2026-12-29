//@@block 00771550
struct G163_R_00771550 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G163_Z_00771550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();  virtual void Get(unsigned a, unsigned b, G163_R_00771550 **out); };
struct G163_Y_00771550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();  virtual G163_Z_00771550 *Ctl(unsigned id); };
struct G163_X_00771550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();  virtual G163_Y_00771550 *Y(); };
struct G163_Q_00771550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G163_X_00771550 *X(); };
struct G163_M_00771550 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G163_R_00771550 *List(); };
struct G163_SP_00771550 { G163_R_00771550 *p; G163_SP_00771550(G163_R_00771550 *o) { p = o; if (p) p->AddRef(); } G163_SP_00771550(const G163_SP_00771550 &o); };
void __cdecl G163_Set_009AFCFE(G163_Y_00771550 *w, unsigned id, int a, int b);
struct cSC4MySimWinProc_00771550 {
    char pad_0xad[0x10];
    G163_Q_00771550 *q;
    char pad_0xad1[4];
    G163_R_00771550 *sp18;
    G163_M_00771550 *arr[1];
    char pad_0x20[0x48 - 0x20];
    int idx;
    char pad_0x4c[0x50 - 0x4c];
    int f50;
    int f54;
    void A_0076F260(G163_SP_00771550 sp);
    void B_00770740();
    void SetMySimLargeWindow();
};
#pragma code_seg(".text$00771550")
void cSC4MySimWinProc_00771550::SetMySimLargeWindow()
{
    G163_Y_00771550 *a = q->X()->Y();
    G163_Y_00771550 *b = q->X()->Y();
    G163_Set_009AFCFE(b, 0xca1f1d9c, 0, 0);
    G163_Set_009AFCFE(b, 0xea1f1e4d, 0, 0);
    G163_Set_009AFCFE(b, 0xaa1f1ec5, 1, 0);
    G163_Set_009AFCFE(b, 0xea1f1e5e, 0, 0);
    G163_Set_009AFCFE(b, 0x6a61e29f, 0, 0);
    G163_Set_009AFCFE(b, 0xabbaa2d3, 0, 0);
    G163_Z_00771550 *z = a->Ctl(0xaa1f1ec5);
    if (z) {
        G163_R_00771550 *old = sp18;
        if (old) {
            sp18 = 0;
            old->Release();
        }
        z->Get(0x6a1f1f4a, 0xca1492a2, &sp18);
    }
    G163_M_00771550 *ctl = arr[idx];
    A_0076F260(G163_SP_00771550(ctl->List()));
    B_00770740();
    f54 = 1;
    f50 = 1;
}
#pragma code_seg()




