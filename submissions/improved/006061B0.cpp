// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit();   // +0x18
    virtual int StaticShutdown();   // +0x1c
};
// ---- end generated types ----
struct G177_O_006061B0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G177_Pre_006061B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void v17();
    virtual void Fn48(int a, int b);
};
struct G177_Ctl_006061B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual G177_Pre_006061B0 *Get();
};
struct G177_V_006061B0 { char pad[0x18]; bool f18; char p19[3]; G177_Ctl_006061B0 *f1c; };
struct G177_C_006061B0 {
    char Next_00605BB0(int a, int *b, G177_O_006061B0 **o, char *f);
    void Place_00605F60(int b, G177_O_006061B0 *o, G177_V_006061B0 *v, int d);
    void Lead(int a, int b, G177_V_006061B0 *v, int d);
};
#pragma code_seg(".text$006061B0")
void G177_C_006061B0::Lead(int a, int b, G177_V_006061B0 *v, int d)
{
    G177_O_006061B0 *o = 0;
    char f = 0;
    char r = Next_00605BB0(a, &b, &o, &f);
    G177_O_006061B0 *p;
    if (r && !f)
    {
        p = o;
        if (p)
        {
            p->Release();
            p = 0;
        }
    }
    else
    {
        p = o;
    }
    G177_V_006061B0 *vv = v;
    Place_00605F60(b, p, vv, d);
    G177_Ctl_006061B0 *c = vv->f1c;
    vv->f18 = p == 0;
    if (c)
    {
        c->Get()->Fn48(1, 1);
    }
    if (p)
    {
        p->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft sets p = 0 before calling p->Release() (null dereference); original releases o then clears p
// improves: 006061B0
