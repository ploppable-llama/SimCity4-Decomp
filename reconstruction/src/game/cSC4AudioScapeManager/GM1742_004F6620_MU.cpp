//@@block 004F6620
void __cdecl Free_004F6620_004F6620(void* p);
struct LN_004F6620_004F6620 { LN_004F6620_004F6620* next; LN_004F6620_004F6620* prev; };
struct Lst_004F6620_004F6620 {
    LN_004F6620_004F6620* node;
    ~Lst_004F6620_004F6620()
    {
        LN_004F6620_004F6620* c = node->next;
        while (c != node)
        {
            LN_004F6620_004F6620* t = c;
            c = c->next;
            Free_004F6620_004F6620(t);
        }
        node->next = node;
        node->prev = node;
        if (node)
            Free_004F6620_004F6620(node);
    }
};
struct Pool_004F6620_004F6620 { void Release(unsigned blk); void Compact(unsigned blk); };
extern Pool_004F6620_004F6620 g_pool_004F6620_004F6620;
struct V_004F6620_004F6620 {
    void* link;
    char pad_0xad[0x20];
    Lst_004F6620_004F6620 l24;
    Lst_004F6620_004F6620 l28;
    bool A();
    bool B();
    ~V_004F6620_004F6620() { B(); }
    void operator delete(void* p)
    {
        unsigned blk = (unsigned)p & 0xffffe000;
        *(void**)p = *(void**)(blk + 8);
        int c = *(int*)(blk + 0xc) - 1;
        *(void**)(blk + 8) = p;
        *(int*)(blk + 0xc) = c;
        if (c == 0)
            g_pool_004F6620_004F6620.Release(blk);
        else if (c == 0x40000050)
            g_pool_004F6620_004F6620.Compact(blk);
    }
};
struct PN_004F6620_004F6620 { PN_004F6620_004F6620* next; PN_004F6620_004F6620* prev; V_004F6620_004F6620* val; };
struct G_004F6620_004F6620 { char pad_0xad[0x1c]; PN_004F6620_004F6620* lst; int cnt; unsigned flags; };
struct GN_004F6620_004F6620 { GN_004F6620_004F6620* next; GN_004F6620_004F6620* prev; G_004F6620_004F6620* val; };
struct Lk_004F6620_004F6620 { virtual void s0_004F6620(); virtual void Lock(); virtual void Unlock(); };
struct Gd_004F6620_004F6620 { int z; Lk_004F6620_004F6620 *l; Gd_004F6620_004F6620(Lk_004F6620_004F6620 *x) : l(x) { l->Lock(); } ~Gd_004F6620_004F6620() { l->Unlock(); } };
struct cSC4AudioScapeManager_004F6620 {
    char pad_0xad[0xc]; int fc; char pad_0x10[0x44 - 0x10];
    Lk_004F6620_004F6620 lk;
    char pad_0x48[0x54 - 0x48];
    GN_004F6620_004F6620* groups;
    bool ClearAllLayers(unsigned mask, bool flag);
};
#pragma code_seg(".text$004F6620")
bool cSC4AudioScapeManager_004F6620::ClearAllLayers(unsigned mask, bool flag)
{
    Gd_004F6620_004F6620 gd_004F6620(&lk);
    GN_004F6620_004F6620* L = groups;
    for (GN_004F6620_004F6620* it = L->next; it != L; it = it->next)
    {
        G_004F6620_004F6620* g = it->val;
        if ((g->flags & mask) == mask)
        {
            PN_004F6620_004F6620* L2 = g->lst;
            PN_004F6620_004F6620* p = L2->next;
            while (p != L2)
            {
                p->val->A();
                V_004F6620_004F6620* v;
                if (!flag)
                {
                if ((v = p->val) != 0 && fc != 0)
                {
                    delete v;
                    PN_004F6620_004F6620* nx = p->next;
                    PN_004F6620_004F6620* pv = p->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    Free_004F6620_004F6620(p);
                    p = nx;
                    g->cnt--;
                }
                }
                else
                    p = p->next;
            }
        }
    }
    return true;
}
#pragma code_seg()



