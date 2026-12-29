// flags: eh
//@@block 0078D330
typedef unsigned int uint;
extern char PTR_FUN_00a80810_0078D330;
struct SS_0078D330 { char* b; char* e; char* c; int f;
    void FUN_004089b0(const SS_0078D330*, uint, uint, void*);
    void FUN_004425c0_0078D330(uint, uint);
    int FUN_0044aa00_0078D330(char, uint);
};
struct Str_0078D330 { void* vt; SS_0078D330 s;
    char FUN_0090e443(const char*, uint);
    char FUN_0090f39d_0078D330(char, Str_0078D330*);
    void FUN_0090eac5_0078D330();
    void FUN_00578390_0078D330();
};
struct Url_0078D330 { Str_0078D330* FUN_008216c0(); };
struct TC_0078d2b0_0078D330 { char FUN_0078d2b0(uint*, void*); };
void* FUN_0090cf54_0078D330(uint);
void FUN_0090cf63_0078D330(void*);
uint FUN_0090fcef_0078D330(const char*);
char FUN_00418a40_0078D330(SS_0078D330*, const char*);
struct TS_0078D330_0078D330 { char LoadDocument(Url_0078D330* url, void* p2); };
#pragma code_seg(".text$0078D330")
char TS_0078D330_0078D330::LoadDocument(Url_0078D330* url, void* p2)
{
    Str_0078D330 s, t, u;
    uint key[3];
    char r;
    Str_0078D330* full = url->FUN_008216c0();
    SS_0078D330* sp = full ? &full->s : 0;
    { char tg; s.s.FUN_004089b0(sp, 0, (uint)-1, &tg); }
    s.vt = &PTR_FUN_00a80810_0078D330;
    s.s.f = 0;
    if (s.FUN_0090e443("sc4://", 6))
    {
        s.s.FUN_004425c0_0078D330(0, 6);
        t.s.b = 0;
        t.s.e = 0;
        t.s.c = 0;
        char* m = (char*)FUN_0090cf54_0078D330(8);
        t.s.b = m;
        t.s.e = m;
        t.s.c = m + 8;
        *m = 0;
        t.vt = &PTR_FUN_00a80810_0078D330;
        t.s.f = 0;
        if (!(s.FUN_0090f39d_0078D330('/', &t)))
        {
            t.vt = &PTR_FUN_00a80810_0078D330;
            if (t.s.b)
            {
                FUN_0090cf63_0078D330(t.s.b);
            }
        }
        else
        {
            goto ok;
        }
    }
    s.vt = &PTR_FUN_00a80810_0078D330;
    if (s.s.b)
    {
        FUN_0090cf63_0078D330(s.s.b);
    }
    return 0;
    ok:
    {
        bool found = s.s.FUN_0044aa00_0078D330('/', 0) != -1;
        key[0] = 0x856ddbac;
        key[1] = 0;
        key[2] = 0;
        if (found)
        {
            u.FUN_00578390_0078D330();
            s.FUN_0090f39d_0078D330('/', &u);
            key[1] = FUN_0090fcef_0078D330(u.s.b);
            u.vt = &PTR_FUN_00a80810_0078D330;
            if (u.s.b)
            {
                FUN_0090cf63_0078D330(u.s.b);
            }
        }
        else
        {
            t.FUN_0090eac5_0078D330();
            if (FUN_00418a40_0078D330(&t.s, "html"))
            {
                key[1] = 0xa133fc0;
            }
            else
            {
                if (FUN_00418a40_0078D330(&t.s, "image"))
                {
                    key[1] = 0xca133ecb;
                }
            }
        }
    }
    if ((uint)(s.s.e - s.s.b) >= 8)
    {
        key[2] = FUN_0090fcef_0078D330(s.s.b);
    }
    r = ((TC_0078d2b0_0078D330*)((char*)this - 8))->FUN_0078d2b0(key, p2);
    t.vt = &PTR_FUN_00a80810_0078D330;
    if (t.s.b)
    {
        FUN_0090cf63_0078D330(t.s.b);
    }
    s.vt = &PTR_FUN_00a80810_0078D330;
    if (s.s.b)
    {
        FUN_0090cf63_0078D330(s.s.b);
    }
    return r;
}
#pragma code_seg()
