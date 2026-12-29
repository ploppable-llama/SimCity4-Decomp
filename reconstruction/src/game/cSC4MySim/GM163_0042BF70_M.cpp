struct G163_O_0042BF70 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3(); virtual void v4(); 
    virtual void M14(unsigned v);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); 
    virtual void M2c(unsigned v);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); 
    virtual void M40(int v);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); 
    virtual void M84(int o);
};
struct G163_L_0042BF70 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0c(G163_O_0042BF70 *o); };
struct G163_Q_0042BF70 { virtual void a0(); virtual void a1(); virtual void a2(); virtual int M0c(); };
struct G163_V_0042BF70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual void M48(unsigned a, int b); };
struct G163_M_0042BF70 { G163_O_0042BF70 *Ctor_009134D6(); };
void *__cdecl G163_New_009133DA(unsigned n);
extern G163_L_0042BF70 *DAT_00b43ccc;
struct G163_P_0042BF70 { void Upd_0042AA40(); };
struct G163_B_0042BF70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); 
    virtual bool M0e0();
    char pad_0x4[0xc - 4];
    G163_Q_0042BF70 *q;
    char pad_0x10[0x54 - 0x10];
    int f54;
    char pad_0x58[0x5b - 0x58];
    unsigned char f5b;
    void AnnounceMoveIn();
};
#pragma code_seg(".text$0042BF70")
void G163_B_0042BF70::AnnounceMoveIn()
{
    if (M0e0()) {
        void *m = G163_New_009133DA(0x2c);
        G163_O_0042BF70 *o = m ? ((G163_M_0042BF70 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(0xea3ada33);
        o->M84(q->M0c());
        o->M2c(f5b);
        o->M40(f54);
        DAT_00b43ccc->M0c(o);
        o->Release();
    }
    ((G163_P_0042BF70 *)((char *)this - 0xb8))->Upd_0042AA40();
    ((G163_V_0042BF70 *)((char *)this - 0xb0))->M48(0xca3e87a8, 0);
}
#pragma code_seg()
