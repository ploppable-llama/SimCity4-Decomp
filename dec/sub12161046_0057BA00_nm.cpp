inline void *operator new(unsigned, void *p) { return p; }
void *__cdecl G163_New_005E55E0(unsigned n);
struct G163_R_0057BA00 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void Init(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Set(int a, int b);
};
struct G163_N_0057BA00 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    int pad[1];
    G163_R_0057BA00 sub;
    char rest[0x100 - 0xc];
    G163_N_0057BA00();
    static void *operator new(unsigned n) { return G163_New_005E55E0(n); }
};
struct G163_L { G163_L *next; bool empty() const { return next == this; } };
struct G163_Base0 {
    virtual void b0();
    int pad_0x4[4];
    G163_L *pool;   // +0x14
    int pad_0x18[3];
};
struct G163_IFire {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool QuickBurnCell(int a, int b);
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual G163_R_0057BA00 *Get();
};
struct G163_S_0057BA00 : G163_Base0, G163_IFire {
    bool QuickBurnCell(int a, int b);
};
#pragma code_seg(".text$0057BA00")
bool G163_S_0057BA00::QuickBurnCell(int a, int b)
{
    G163_R_0057BA00 *r;
    if (pool->empty())
    {
        G163_N_0057BA00 *n = new G163_N_0057BA00;
        r = &n->sub;
        r->Init();
        n->AddRef();
    }
    else
        r = Get();
    if (r)
    {
        r->Set(a, b);
        r->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0057BA00
// cleaner: real MI override (cSC4DisasterManagerFire-like : Base0, IFire at +0x24) with a named pool member instead of the (char*)this-0x10 macro
