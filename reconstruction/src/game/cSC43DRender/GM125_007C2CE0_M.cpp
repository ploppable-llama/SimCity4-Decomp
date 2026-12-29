struct G125H_007C2CE0 { void Set(int); };
struct G125Z_007C2CE0 { void Fin(); };
struct cSC43DRender_007C2CE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); 
    virtual void A();
    virtual void B();
    virtual void C();
    char pad_0xad0[0x4c - 4 - 0];
    char f4c;
    char pad_0x4d[0x8c - 0x4d];
    G125H_007C2CE0 *h;
    char pad_0x90[0xdc - 0x90];
    int st;
    char pad_0xe0[0x11c - 0xe0];
    G125Z_007C2CE0 *z;
    bool ReturnRenderSystem();
};
#pragma code_seg(".text$007C2CE0")
bool cSC43DRender_007C2CE0::ReturnRenderSystem()
{
    f4c = 0;
    h->Set(5);
    int s = st;
    st = 0;
    switch (s) {
    case 1: B(); break;
    case 2: A(); break;
    case 3: C(); break;
    }
    z->Fin();
    return true;
}
#pragma code_seg()
