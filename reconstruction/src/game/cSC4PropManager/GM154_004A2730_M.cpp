struct G154_O_004A2730 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void SetId(unsigned id);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void SetP(void *p);
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual void SetG(int g);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32();
    virtual void SetQ(void *p);
    G154_O_004A2730 *Ctor_009134d6();
};
struct G154_Dst_004A2730 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Add(G154_O_004A2730 *o, int f); };
extern G154_Dst_004A2730 *DAT_00b43ccc;
extern int DAT_00b21770;
void *__cdecl G154_New_009133da(unsigned n);
struct cSC4PropManager_004A2730 { void PostPropExemplarDataUpdatedMessage(); };
#pragma code_seg(".text$004A2730")
void cSC4PropManager_004A2730::PostPropExemplarDataUpdatedMessage()
{
    G154_Dst_004A2730 *d = DAT_00b43ccc;
    if (d) {
        G154_O_004A2730 *o = (G154_O_004A2730 *)G154_New_009133da(0x2c);
        o = o ? o->Ctor_009134d6() : 0;
        o->AddRef();
        o->SetId(0x896fdc70);
        o->SetP(this);
        o->SetQ(this);
        o->SetG(DAT_00b21770);
        d->Add(o, 0);
        o->Release();
    }
}
#pragma code_seg()
