struct Fl227_006B23A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Test(unsigned k); };
struct Pr227_006B23A0 { int a, b; char c; };
struct Hs227_006B23A0 {
    char pad_0xad[0x10]; int cnt;
    void Resize(int n);
    void Ins(Pr227_006B23A0* out, unsigned* k);
};
struct Rb227_006B23A0 {
    int color; Rb227_006B23A0* parent; Rb227_006B23A0* left; Rb227_006B23A0* right; unsigned val;
    Rb227_006B23A0* Next()
    {
        Rb227_006B23A0* x = this;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            Rb227_006B23A0* y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
extern Rb227_006B23A0* DAT_00b49050;
struct cSC4FloraSimulator_006B23A0 { int GetFloraTypesByFilter(Hs227_006B23A0* s, Fl227_006B23A0* f); };
#pragma code_seg(".text$006B23A0")
int cSC4FloraSimulator_006B23A0::GetFloraTypesByFilter(Hs227_006B23A0* s, Fl227_006B23A0* f)
{
    int n = 0;
    Rb227_006B23A0* p = DAT_00b49050->left;
    Rb227_006B23A0* h = DAT_00b49050;
    for (; p != h; p = p->Next()) {
        unsigned k = p->val;
        if (!f || f->Test(k)) {
            s->Resize(s->cnt + 1);
            Pr227_006B23A0 r;
            s->Ins(&r, &k);
            n++;
        }
    }
    return n;
}
#pragma code_seg()
