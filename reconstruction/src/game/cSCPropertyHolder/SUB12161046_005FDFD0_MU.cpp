//@@block 005FDFD0
struct PoolNode5F_005FDFD0 { PoolNode5F_005FDFD0 *next; };
struct PoolImpl5F_005FDFD0 { int a, b; PoolNode5F_005FDFD0 *free; int count; };
struct Pool5F_005FDFD0 {
    int a;
    PoolImpl5F_005FDFD0 *impl;
    PoolNode5F_005FDFD0 *FUN_0090cf9a();
};
extern Pool5F_005FDFD0 DAT_00b0a9e8_005FDFD0;
struct cRZVariant5F_005FDFD0 {
    virtual void r0_005FDFD0();
    int d[4];
    cRZVariant5F_005FDFD0();
};
struct IP5F_005FDFD0 { virtual void p0_005FDFD0(); virtual int AddRef(); virtual int Release();
    virtual void q3_005FDFD0(); virtual void q4_005FDFD0(); virtual void q5_005FDFD0(); virtual void q6_005FDFD0();
    virtual void SetPropertyValue(const cRZVariant5F_005FDFD0 *v); };
struct ISrc5F_005FDFD0 {
    virtual void s0_005FDFD0(); virtual void s1(); virtual void s2();
    virtual unsigned GetPropertyID();
    virtual void s4_005FDFD0();
    virtual const cRZVariant5F_005FDFD0 *GetPropertyValue();
};
struct cSCProperty5F_005FDFD0 : IP5F_005FDFD0, cRZVariant5F_005FDFD0 {
    unsigned id;
    cSCProperty5F_005FDFD0(unsigned i) : id(i) {}
    virtual void p0_005FDFD0(); virtual int AddRef(); virtual int Release();
    virtual void q3_005FDFD0(); virtual void q4_005FDFD0(); virtual void q5_005FDFD0(); virtual void q6_005FDFD0();
    virtual void SetPropertyValue(const cRZVariant5F_005FDFD0 *v);
    virtual void r0_005FDFD0();
    static void *operator new(unsigned n)
    {
        PoolNode5F_005FDFD0 *p = DAT_00b0a9e8_005FDFD0.impl->free;
        if (p == 0)
            p = DAT_00b0a9e8_005FDFD0.FUN_0090cf9a();
        DAT_00b0a9e8_005FDFD0.impl->free = p->next;
        DAT_00b0a9e8_005FDFD0.impl->count++;
        return p;
    }
};

struct cSCPropertyHolder5F_005FDFD0 {
    virtual void h0_005FDFD0();
    virtual void h1_005FDFD0();
    virtual void h2_005FDFD0();
    virtual void h3_005FDFD0();
    virtual void h4_005FDFD0();
    virtual void h5_005FDFD0();
    virtual void h6_005FDFD0();
    virtual void h7_005FDFD0();
    virtual void h8_005FDFD0();
    virtual void h9_005FDFD0();
    virtual void h10_005FDFD0();
    virtual void h11_005FDFD0();
    virtual void h12_005FDFD0();
    virtual void h13_005FDFD0();
    virtual void h14_005FDFD0();
    virtual bool AddProperty_005FDFD0(cSCProperty5F_005FDFD0 *p, bool b);
    void CopyAddProperty(ISrc5F_005FDFD0 *src, bool b);
};
#pragma code_seg(".text$005FDFD0")
void cSCPropertyHolder5F_005FDFD0::CopyAddProperty(ISrc5F_005FDFD0 *src, bool b)
{
    cSCProperty5F_005FDFD0 *p = new cSCProperty5F_005FDFD0(src->GetPropertyID());
    p->AddRef();
    p->SetPropertyValue(src->GetPropertyValue());
    AddProperty_005FDFD0(p, b);
    p->Release();
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
