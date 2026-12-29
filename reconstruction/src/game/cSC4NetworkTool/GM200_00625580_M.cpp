struct G200E_00625580 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G200N_00625580 { int color; G200N_00625580 *parent, *left, *right; G200E_00625580 *val; };
struct G200T_00625580 {
    G200N_00625580 *header; unsigned count;
    void Erase_004676A0(G200N_00625580 *n);
};
struct G200M_00625580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Rm(G200E_00625580 *e, int a, int b); };
struct G200S_00625580 { void Fn_006208D0(); };
extern G200M_00625580 *DAT_00b43d0c;
struct G200I_00625580 {
    G200N_00625580 *node;
    G200I_00625580() {}
    G200I_00625580(const G200I_00625580 &o) : node(o.node) {}
    void Inc() {
        G200N_00625580 *n = node;
        if (n->right) { n = n->right; while (n->left) n = n->left; }
        else { G200N_00625580 *p = n->parent; while (n == p->right) { n = p; p = p->parent; } if (n->right != p) n = p; }
        node = n;
    }
};
struct G200_00625580 {
    char pad_0xad[0x1f0]; G200S_00625580 *sub; char pad_0x1f4[0x228 - 0x1f4]; G200T_00625580 tree;
    void ClearCellPreviews();
};
#pragma code_seg(".text$00625580")
void G200_00625580::ClearCellPreviews()
{
    sub->Fn_006208D0();
    G200M_00625580 *m = DAT_00b43d0c;
    G200T_00625580 *t = &tree;
    G200N_00625580 *h = t->header;
    G200I_00625580 it; it.node = h->left;
    while (it.node != h) { G200E_00625580 *e = it.node->val; m->Rm(e,1,0); e->Release(); it.Inc(); }
    if (t->count != 0) {
        t->Erase_004676A0(t->header->parent);
        t->header->left = t->header;
        t->header->parent = 0;
        t->header->right = t->header;
        t->count = 0;
    }
}
#pragma code_seg()
