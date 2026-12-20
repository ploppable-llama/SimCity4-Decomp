struct IObj418 {
    virtual bool QueryInterface(unsigned id, void** out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct ITgt418 : IObj418 {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Type(int);       // +0x30
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual int Get(int);        // +0x44
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual IObj418* Find(int);  // +0x70
};
struct IMgr418 : IObj418 {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual ITgt418* Cur();      // +0x28
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21();
    virtual int Id(int);         // +0x58
};
struct Ref418 {
    ITgt418* p;
    Ref418() : p(0) {}
    ~Ref418() { if (p) p->Release(); }
    ITgt418* operator->() const { return p; }
    operator ITgt418*() const { return p; }
};
extern IMgr418* DAT_00b207c0;
#pragma code_seg(".text$00418B50")
unsigned FUN_00418b50(IObj418** h)
{
    Ref418 ref;
    if (h[-1]) h[-1]->QueryInterface(0xea10c4a2, (void**)&ref.p);
    IMgr418* g = DAT_00b207c0;
    if (g) {
        if (g->Cur() == ref && ref->Type(-1) == 7) {
            if (g->Id(0) == ref->Get(-1)) {
                IObj418* o = ref->Find(-1);
                if (o) o->Release();
            } else if (g->Id(1) == ref->Get(-1)) {
                IObj418* o = ref->Find(-1);
                if (o) o->Release();
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00418B50
