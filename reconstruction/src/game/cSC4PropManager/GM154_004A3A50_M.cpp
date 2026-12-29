typedef unsigned int u32;
struct G154_Sa_004A3A50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G154_Sb_004A3A50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G154_Hold_004A3A50 { G154_Sb_004A3A50 *p; void F00411870(); };
G154_Sa_004A3A50 *__cdecl GetSrv_8793EC();
extern G154_Sb_004A3A50 *DAT_00b207e4;
struct G154_Node_004A3A50 { G154_Node_004A3A50 *next, *prev; };
struct G154_List_004A3A50 { G154_Node_004A3A50 *h; ~G154_List_004A3A50(); };
struct G154_Cls_004A3A50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual bool V24(G154_List_004A3A50 *l, int a);
    void F004A28A0(G154_List_004A3A50 *l);
    bool RemoveLotProps(int a);
};
#pragma code_seg(".text$004A3A50")
bool G154_Cls_004A3A50::RemoveLotProps(int a)
{
    G154_List_004A3A50 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G154_Hold_004A3A50 loc;
        loc.p = DAT_00b207e4;
        G154_Sa_004A3A50 *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.F00411870();
    }
    G154_Node_004A3A50 *n = (G154_Node_004A3A50 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    if (V24(&l, a))
        F004A28A0(&l);
    return true;
}
#pragma code_seg()
