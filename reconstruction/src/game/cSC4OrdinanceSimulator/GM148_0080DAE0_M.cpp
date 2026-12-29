struct G148_I_0080DAE0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual bool Avail();
};
struct G148_N_0080DAE0 {
    int color;
    G148_N_0080DAE0 *parent, *left, *right;
    int key;
    G148_I_0080DAE0* val;
};
struct G148_C_0080DAE0 {
    char pad_0xad[0x30];
    G148_N_0080DAE0* hdr;
    int GetOrdinanceAvailableCount();
};
#pragma code_seg(".text$0080DAE0")
int G148_C_0080DAE0::GetOrdinanceAvailableCount()
{
    G148_N_0080DAE0* h = hdr;
    G148_N_0080DAE0* n = h->left;
    int c = 0;
    while (n != h) {
        if (n->val->Avail()) c++;
        G148_N_0080DAE0* it = n;
        if (it->right) {
            it = it->right;
            while (it->left) it = it->left;
        } else {
            G148_N_0080DAE0* p = it->parent;
            while (it == p->right) { it = p; p = p->parent; }
            if (it->right != p) it = p;
        }
        n = it;
    }
    return c;
}
#pragma code_seg()
