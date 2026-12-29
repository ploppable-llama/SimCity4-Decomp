typedef unsigned int u32;
struct Sa_004A3990 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G194W_004A3990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *Alloc(int n);
};
struct Hold_004A3990 { G194W_004A3990 *p; void F00411870(); };
Sa_004A3990 *__cdecl GetSrv_8793EC();
extern G194W_004A3990 *g_B207E4;
struct G194O_004A3990 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
struct G194N_004A3990 { G194N_004A3990 *next, *prev; G194O_004A3990 *val; };
struct G194L_004A3990 { G194N_004A3990 *h; ~G194L_004A3990(); };
struct cSC4PropManager_004A3990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void S7c(void *l, int a, int b);
    void Rm(G194O_004A3990 *p);
    void RemoveStreetPropsFromTile(int a, int b);
};
#pragma code_seg(".text$004A3990")
void cSC4PropManager_004A3990::RemoveStreetPropsFromTile(int a, int b)
{
    G194L_004A3990 l;
    l.h = 0;
    if (g_B207E4 == 0) {
        Hold_004A3990 loc;
        loc.p = 0;
        Sa_004A3990 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E4 = loc.p;
        loc.F00411870();
    }
    G194N_004A3990 *hd = (G194N_004A3990 *)g_B207E4->Alloc(12);
    hd->next = hd;
    hd->prev = hd;
    l.h = hd;
    S7c(&l, a, b);
    G194N_004A3990 *e = l.h;
    G194N_004A3990 *n = e->next;
    if (n != e) {
        do {
            G194O_004A3990 *p = n->val;
            Rm(p);
            p->Release();
            n = n->next;
        } while (n != e);
    }
}
#pragma code_seg()
