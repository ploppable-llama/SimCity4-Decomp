#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct G152W_00764AD0 { D16(a) D16(b) D16(c) D16(d) D4(e)
    virtual void Act(int a, int b); };
struct G152V_00764AD0 { D16(a) D16(b) virtual void a0(); virtual void a1(); virtual void a2();
    virtual G152W_00764AD0 *Find(unsigned id); };
struct G152U_00764AD0 { D4(a) D4(b) virtual void a0(); virtual void a1(); virtual void a2();
    virtual G152V_00764AD0 *Get(); };
struct G152T_00764AD0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G152U_00764AD0 *Get(); };
struct cSC4BudgetUIWinProc_00764AD0 {
    char pad_0xad[0x10]; G152T_00764AD0 *t; char pad_0x14[0x19d-0x14]; char f19d;
    void HideWindow();
};
#pragma code_seg(".text$00764AD0")
void cSC4BudgetUIWinProc_00764AD0::HideWindow()
{
    G152V_00764AD0 *v = t->Get()->Get();
    v->Find(0xaa3ac001)->Act(1, 0);
    v->Find(0xaa3ac000)->Act(1, 0);
    v->Find(0xaa3ac002)->Act(1, 0);
    v->Find(0xca4c332d)->Act(1, 0);
    f19d = 0;
}
#pragma code_seg()
