struct G146R_00725940 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G146Q_00725940 {
    virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void Unreg(void *p);
};
struct G146S_00725940 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Rem(void *p, unsigned id); };
extern G146S_00725940 *DAT_00b43ccc;
struct G146T_00725940 {
    char pad_0xad0[8]; char buf[8]; char on; char pad_0x11[0x1c - 0x11];
    G146R_00725940 *o1c; G146Q_00725940 *o20; char pad_0xad2[4]; G146R_00725940 *o28;
    bool Shutdown();
};
#pragma code_seg(".text$00725940")
bool G146T_00725940::Shutdown()
{
    if (on) {
        if (o28) { o28->Release(); o28 = 0; }
        if (o20) { o20->Unreg(buf); o20->Release(); o20 = 0; }
        if (o1c) { o1c->Release(); o1c = 0; }
        if (DAT_00b43ccc) DAT_00b43ccc->Rem(buf, 0x26d31ec1);
        on = 0;
    }
    return true;
}
#pragma code_seg()
