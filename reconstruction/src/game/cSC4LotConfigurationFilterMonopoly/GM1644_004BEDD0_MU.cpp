// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfigurationFilterMonopoly_00a906c0_VT_004BEDD0 {        // vtable 00a906c0, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int IsLotConfigurationIncluded_004BEDD0(int);   // +0xc
    virtual int slot4_004BEDD0(int);   // +0x10
};
struct cSC4LotConfigurationFilterMonopoly_00a906d4_VT_004BEDD0 {        // vtable 00a906d4, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_004BEDD0(int);   // +0xc
    virtual int slot4_004BEDD0(int);   // +0x10
};
struct cSC4LotConfigurationFilterMonopoly_00ab36fc_VT_004BEDD0 {        // vtable 00ab36fc, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_004BEDD0(int);   // +0xc
    virtual int slot4_004BEDD0(int);   // +0x10
};
// ---- end generated types ----
//@@block 004BEDD0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Vec_4BEDD0_004BEDD0 { unsigned *b; unsigned *e; unsigned *c; };
struct K_4BEDD0_004BEDD0 { int a, b, c; };
struct Ob_4BEDD0_004BEDD0 { V1 V1 virtual void Release(); V4 virtual void *props(); };
struct Cfg_4BEDD0_004BEDD0 { V16 V4 V4 virtual int f24(); };
struct M10_4BEDD0_004BEDD0 { V16 V4 V4 V1 V1 V1 virtual void f27(int, Vec_4BEDD0_004BEDD0 *); };
struct M14_4BEDD0_004BEDD0 { V1 V1 V1 virtual bool f3(K_4BEDD0_004BEDD0 *, unsigned, Ob_4BEDD0_004BEDD0 **, int, int); };
struct M18_4BEDD0_004BEDD0 { V4 V4 V4 V1 V1 virtual bool f14(unsigned, K_4BEDD0_004BEDD0 *); };
char FUN_005fd390_004BEDD0(void *, unsigned, bool *);
void FUN_0090cf63_004BEDD0(void *);
struct cSC4LotConfigurationFilterMonopoly {
    char pad_u1[0xc];
    char off;
    char pad_u2[3];
    M10_4BEDD0_004BEDD0 *m10;
    M14_4BEDD0_004BEDD0 *m14;
    M18_4BEDD0_004BEDD0 *m18;
    bool IsLotConfigurationIncluded(Cfg_4BEDD0_004BEDD0 *cfg);
};
#pragma code_seg(".text$004BEDD0")
bool cSC4LotConfigurationFilterMonopoly::IsLotConfigurationIncluded(Cfg_4BEDD0_004BEDD0 *cfg)
{
    int id;
    {
        Ob_4BEDD0_004BEDD0 *ob;
        if (!off)
        {
            id = cfg->f24();
            if (id != 0)
            {
                Vec_4BEDD0_004BEDD0 v;
                v.b = 0;
                v.e = 0;
                v.c = 0;
                m10->f27(id, &v);
                int i = 0;
                int n = v.e - v.b;
                for (; i < n; i++)
                {
                    K_4BEDD0_004BEDD0 k;
                    unsigned a_7 = v.b[i];
                    k.a = 0;
                    k.b = 0;
                    K_4BEDD0_004BEDD0 * a_24 = &k;
                    k.c = 0;
                    K_4BEDD0_004BEDD0 * a_455 = &k;
                    bool found = false;
                    if (m18->f14(a_7, a_24) && m14->f3(a_455, 0xa52160f5, &ob, 0, 0))
                    {
                        bool * a_46 = &found;
                        FUN_005fd390_004BEDD0(ob->props(), 0x2781283f, a_46);
                        ob->Release();
                    }
                    if (found)
                    {
                        if (!v.b)
                        {
                            return false;
                        }
                        FUN_0090cf63_004BEDD0(v.b);
                        return false;
                    }
                }
                if (v.b)
                {
                    FUN_0090cf63_004BEDD0(v.b);
                }
            }
        }
    }
    return true;
}
#pragma code_seg()


