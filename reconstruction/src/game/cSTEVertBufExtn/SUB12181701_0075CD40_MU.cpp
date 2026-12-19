//@@block 0075CD40
struct G991_Src_0075CD40 { virtual bool QI(unsigned, void*); };
struct G991_VB_0075CD40 { virtual bool QI(unsigned, void*); virtual void v1_0075CD40(); virtual void Release(); virtual int Lock(int); virtual int GetFmt(int); virtual unsigned GetSize(int); };
struct G991_Cfg2_0075CD40 { char pad[0x33c]; bool on; };
struct G991_App_0075CD40 { char pad[0xc]; G991_Cfg2_0075CD40* cfg; };
extern G991_App_0075CD40* g991_app_0075CD40;
struct G991_Terr_0075CD40 {
    virtual void a0_0075CD40(); virtual void a1_0075CD40(); virtual void a2(); virtual void a3_0075CD40(); virtual void a4_0075CD40();
    virtual void a5_0075CD40(); virtual void a6_0075CD40(); virtual int GetX(); virtual int GetY();
};
extern G991_Terr_0075CD40* g991_terr_0075CD40;
struct G991_VecUS_0075CD40 { unsigned short* f; unsigned short* l; unsigned short* e; char resize(int); };
struct G991_Ext_0075CD40 { int m0; G991_VecUS_0075CD40 v; };
extern int g991_884, g991_888, g991_88c, g991_890_0075CD40;
extern unsigned g991_8a4_0075CD40;
extern int g991_8a8, g991_8ac_0075CD40;
extern G991_VB_0075CD40* g991_8b0_0075CD40;
extern G991_Ext_0075CD40 g991_ext_0075CD40;
__forceinline bool G991_Init_0075CD40(G991_Src_0075CD40* src)
{
    g991_8b0_0075CD40 = 0;
    g991_8ac_0075CD40 = 0;
    if (!src->QI(0x9cd86f9, &g991_8b0_0075CD40))
    {
        g991_8b0_0075CD40 = 0;
        return false;
    }
    g991_8a8 = g991_8b0_0075CD40->Lock(0xb);
    if (g991_8b0_0075CD40->GetFmt(g991_8a8) != 0xb)
    {
        g991_8b0_0075CD40->Release();
        g991_8b0_0075CD40 = 0;
        return false;
    }
    G991_Terr_0075CD40* t = g991_terr_0075CD40;
    g991_890_0075CD40 = t->GetX();
    g991_888 = g991_890_0075CD40 + 1;
    g991_88c = t->GetY();
    g991_884 = g991_890_0075CD40 * 6;
    g991_8a4_0075CD40 = g991_8b0_0075CD40->GetSize(g991_8a8);
    if (g991_8a4_0075CD40 < (unsigned)(g991_888 * 2))
    {
        g991_8b0_0075CD40->Release();
        g991_8b0_0075CD40 = 0;
        return false;
    }
    return true;
}
#pragma code_seg(".text$0075CD40")
G991_Ext_0075CD40* GetVertexBufferExtension_0075CD40(G991_Src_0075CD40* src)
{
    // KEEP-WORSE
    if (!g991_app_0075CD40->cfg->on || !G991_Init_0075CD40(src))
    {
        return 0;
    }
    {
        int k = g991_8a4_0075CD40 / g991_888;
        if (k > g991_88c)
        {
            k = g991_88c;
        }
        int need = g991_890_0075CD40 * k * 6;
        if (g991_ext_0075CD40.v.l - g991_ext_0075CD40.v.f < need)
        {
            g991_ext_0075CD40.v.resize(need);
        }
    }
    return &g991_ext_0075CD40;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
