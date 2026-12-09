struct G129_X_00454B20 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual G129_X_00454B20* V3();
    virtual void V4(); virtual void V5(); virtual char V6(int a, int b); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
    virtual void V11(int a);
    virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
};
struct G129_O_00454B20 : G129_X_00454B20 {
    G129_O_00454B20* Ctor();
};
struct G129_R_00454B20 {
    virtual void v0();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void S28(G129_X_00454B20* x);
};
extern G129_R_00454B20* DAT_00b43ca8;
void* __cdecl G129_Alloc_005E55E0(unsigned n);
struct G129_C_00454B20 {
    char pad[0x654];
    G129_X_00454B20* seg;
    void F(int a1);
};
#pragma code_seg(".text$00454B20")
void G129_C_00454B20::F(int a1)
{
    G129_O_00454B20 *p = (G129_O_00454B20 *)G129_Alloc_005E55E0(0x1dc);
    G129_O_00454B20 *o = p ? p->Ctor() : 0;
    G129_X_00454B20 *x = o->V3();
    x->AddRef();
    x->V4();
    x->V11(a1);
    if (x->V6(1, 0))
    {
        seg = x;
        x->AddRef();
        DAT_00b43ca8->S28(x);
    }
    else
        x->V5();
    x->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
