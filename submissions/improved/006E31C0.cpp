struct G217P_006E31C0 { virtual void pp_0(); virtual void pp_1(); virtual void pp_2(); virtual void pp_3(); virtual void pp_4(); virtual void pp_5(); virtual void pp_6(); virtual void pp_7(); virtual void pp_8(); virtual void pp_9(); virtual void pp_10(); virtual void pp_11(); virtual int S12(int a,int b); };
struct G217Q_006E31C0 { virtual void pq_0(); virtual void pq_1(); virtual void pq_2(); virtual void pq_3(); virtual void pq_4(); virtual void pq_5(); virtual void pq_6(); virtual unsigned S7(int a,int b); virtual void pr_0(); virtual void pr_1(); virtual void pr_2(); virtual void pr_3(); virtual void pr_4(); virtual void pr_5(); virtual void pr_6(); virtual void pr_7(); virtual void pr_8(); virtual void pr_9(); virtual void pr_10(); virtual void pr_11(); virtual void pr_12(); virtual void pr_13(); virtual void pr_14(); virtual void pr_15(); virtual void pr_16(); virtual void pr_17(); virtual void S26(int a,int b,unsigned v); };
struct G217M_006E31C0 {
    virtual void pm_0(); virtual void pm_1(); virtual void pm_2(); virtual void pm_3(); virtual void pm_4(); virtual void pm_5(); virtual void pm_6(); virtual void pm_7(); virtual void pm_8(); virtual void pm_9(); virtual void pm_10(); virtual void pm_11(); virtual void pm_12(); virtual void pm_13(); virtual void pm_14(); virtual void pm_15(); virtual void pm_16(); virtual void pm_17(); virtual void pm_18(); virtual void pm_19(); virtual void pm_20(); virtual void pm_21(); virtual void pm_22(); virtual void pm_23(); virtual void pm_24(); virtual void pm_25(); virtual void pm_26(); virtual void pm_27(); virtual void pm_28(); virtual void pm_29(); virtual void pm_30(); virtual void pm_31(); virtual void pm_32(); virtual void pm_33(); virtual void pm_34(); virtual void pm_35(); virtual void pm_36(); virtual void pm_37(); virtual void pm_38(); virtual void pm_39(); virtual void pm_40(); virtual void pm_41(); virtual void pm_42(); virtual void pm_43(); virtual void pm_44(); virtual void pm_45(); virtual void pm_46(); virtual void pm_47(); virtual void pm_48(); virtual bool S49(int a,int b);
    int pad1[8]; G217P_006E31C0 *p24; int pad2[12]; G217Q_006E31C0 *p58;
    char pad3[0x1bc-0x5c]; unsigned cnt; char pad4[0x20b-0x1c0]; char dirty;
    void M(int a, int b, bool f);
};
#pragma code_seg(".text$006E31C0")
void G217M_006E31C0::M(int a, int b, bool f)
{
    int r = p24->S12(a, b);
    if (f && r != 14) return;
    bool c = S49(a, b);
    unsigned v;
    if (f) {
        if (c) return;
        v = p58->S7(a, b) | 0x8000;
        cnt++;
    } else {
        if (!c) return;
        v = p58->S7(a, b) & 0x7fff;
        if (cnt > 0u) cnt--;
    }
    p58->S26(a, b, v);
    dirty = 1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006E31C0
// cleaner: clean rewrite without the volatile pointer casts of the best draft; only the else-branch S7 vptr register (edx vs eax) differs
