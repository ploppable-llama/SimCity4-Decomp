struct G110V_00695980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void S44(float f);
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void S78();
};
struct G110_00695980 {
    char pad_0xad[0x70];
    G110V_00695980 *p;
    void ReleaseConstructionResources(unsigned short a);
};
#pragma code_seg(".text$00695980")
void G110_00695980::ReleaseConstructionResources(unsigned short a)
{
    p->S44((float)-(int)a);
    p->S78();
}
#pragma code_seg()
