void *__cdecl G185_New_005E55E0(unsigned);
struct G185T_0043D520 {
    virtual void v0(); virtual void AddRef(); virtual void Rel();
    G185T_0043D520 *Ctor_0043E760();
    bool F_0043E790(void *a);
};
struct G185S_0043D520 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void S64(G185T_0043D520 *t, int a);
};
extern G185S_0043D520 *DAT_00b43dc4;
struct G185_0043D520 {
    char pad_0xad[0x2b8];
    bool M();
};
#pragma code_seg(".text$0043D520")
bool __fastcall CreateMyStreetSimTool_0043D520(G185_0043D520 *self)
{
    void *m = G185_New_005E55E0(0x30);
    G185T_0043D520 *p = (G185T_0043D520 *)m;
    p = p ? p->Ctor_0043E760() : 0;
    if (p) p->AddRef();
    if (p->F_0043E790((char *)self - 0x2b8)) {
        DAT_00b43dc4->S64(p, 2);
        if (p) p->Rel();
        return true;
    }
    if (p) p->Rel();
    return false;
}
#pragma code_seg()
