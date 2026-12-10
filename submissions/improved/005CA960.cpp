#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
struct VB_5CA960 { int k; };
struct Sel_5CA960 { D1(a) D1(b) virtual void Release(); virtual bool Test(void *p); };
struct Reg_5CA960 { D4(a) D4(b) D4(c) D4(f) D1(d) D1(e) virtual void Find(Sel_5CA960 **out); };
struct Mgr_5CA960 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D1(g) D1(h) D1(i) virtual bool Has(VB_5CA960 *v); virtual void Add(VB_5CA960 *v); virtual void Remove(VB_5CA960 *v); };
struct If8_5CA960 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D1(h) virtual void Show(int); D1(i) virtual void Hide(int); };
struct P_5CA960 {
    char pad[8];
    If8_5CA960 i8;
    char pad2[0x40 - 0xc];
    int *vbptr;
    VB_5CA960 *vb() { return (VB_5CA960 *)((char *)&vbptr + vbptr[1]); }
};
extern Reg_5CA960 *DAT_00b43dc4;
extern Mgr_5CA960 *DAT_00b43dd0;
#pragma code_seg(".text$005CA960")
void __fastcall FUN_005ca960(P_5CA960 *p)
{
    Sel_5CA960 *sel = 0;
    DAT_00b43dc4->Find(&sel);
    bool ok = true;
    if (sel)
    {
        ok = sel->Test(p ? &p->i8 : 0);
        if (sel)
        {
            sel->Release();
            sel = 0;
        }
    }
    Mgr_5CA960 *m = DAT_00b43dd0;
    if (ok)
    {
        p->i8.Show(2);
        if (!m->Has(p->vb()))
            m->Add(p->vb());
    }
    else
    {
        p->i8.Hide(2);
        if (m->Has(p->vb()))
            m->Remove(p->vb());
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded Ghidra draft skips the Has (+0x6c) test in the selected branch (it is dead code after return) and tests the stale result, so Add is never called; clean rewrite with real interfaces
// improves: 005CA960
