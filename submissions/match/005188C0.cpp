struct C_5188C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void V6c();
};
struct LN_5188C0 { LN_5188C0 *next; LN_5188C0 *prev; C_5188C0 *data; };
struct HN_5188C0 { HN_5188C0 *next; unsigned key; LN_5188C0 *list; };
struct Sub_5188C0 { void Do_00517B70(C_5188C0 *c); };
struct M_5188C0 {
    char pad[0x1c];
    Sub_5188C0 sub;
    char pad2[0x5c - 0x1d];
    struct Bkts
    {
        HN_5188C0 **b, **e;
        unsigned size() const { return e - b; }
        HN_5188C0 *&operator[](unsigned i) { return b[i]; }
    } bk;
    bool Run(unsigned k);
};
#pragma code_seg(".text$005188C0")
struct It_5188C0 { HN_5188C0 *n; It_5188C0(HN_5188C0 *p) : n(p) {} bool operator!=(const It_5188C0 &o) const { return n != o.n; } };
bool M_5188C0::Run(unsigned k)
{
    HN_5188C0 *f = bk[k % bk.size()];
    while (f && f->key != k)
        f = f->next;
    It_5188C0 it(f);
    if (it != It_5188C0(0))
    {
        HN_5188C0 *n = it.n;
        for (LN_5188C0 *p = n->list->next; p != n->list; p = p->next)
        {
            C_5188C0 *c = p->data;
            sub.Do_00517B70(c);
            c->V6c();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
