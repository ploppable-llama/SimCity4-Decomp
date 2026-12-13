#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
struct VB_5CA960 { virtual void v0(); };
struct If8_5CA960 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D1(h) virtual void Show(int); D1(i) virtual void Hide(int); char pad[0x34]; };
struct Sel_5CA960 { D1(a) D1(b) virtual void Release(); virtual bool Test(If8_5CA960 *p); };
struct Reg_5CA960 { D4(a) D4(b) D4(c) D4(f) D1(d) D1(e) virtual void Find(Sel_5CA960 **out); };
struct Mgr_5CA960 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D1(g) D1(h) D1(i) virtual bool Has(VB_5CA960 *v); virtual void Add(VB_5CA960 *v); virtual void Remove(VB_5CA960 *v); };
struct B0_5CA960 { virtual void b0(); int x; };
struct P_5CA960 : B0_5CA960, If8_5CA960, virtual VB_5CA960 {
    void AddToRenderer();
};
extern Reg_5CA960 *DAT_00b43dc4;
extern Mgr_5CA960 *DAT_00b43dd0;
#pragma code_seg(".text$005CA960")
void P_5CA960::AddToRenderer()
{
    Sel_5CA960 *sel = 0;
    DAT_00b43dc4->Find(&sel);
    bool ok = true;
    if (sel)
    {
        ok = sel->Test(this);
        if (sel)
        {
            sel->Release();
            sel = 0;
        }
    }
    Mgr_5CA960 *m = DAT_00b43dd0;
    if (ok)
    {
        Show(2);
        if (!m->Has(this))
            m->Add(this);
    }
    else
    {
        Hide(2);
        if (m->Has(this))
            m->Remove(this);
    }
}
#pragma code_seg()
// submitted: noratheexplora
