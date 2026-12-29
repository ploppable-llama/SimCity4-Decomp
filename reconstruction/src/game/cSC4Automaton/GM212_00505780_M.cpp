struct G212_R_00505780 { int Q_00913a14(int a, int b); float Q_00913a46(double a, double b); };
extern char DAT_00b21d78[];
struct G212_T_00505780 { char pad_0xad[0x30]; float lo, hi; int a, b; int c; };
struct cSC4Automaton_00505780 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void Set(float f, int c);
    char pad_0x4[0x80 - 4];
    float base;
    void SetSpeedFromBehaviorTemplate(G212_T_00505780* t);
};
#pragma code_seg(".text$00505780")
void cSC4Automaton_00505780::SetSpeedFromBehaviorTemplate(G212_T_00505780* t)
{
    float f = base;
    int a = *(int*)((char*)t + 0x38);
    if (a > 0) {
        int b = *(int*)((char*)t + 0x3c);
        if (b > 0) {
            if (a != b) f = (float)((G212_R_00505780*)DAT_00b21d78)->Q_00913a14(a, b) * 0.0002777778f;
            else f = (float)a * 0.0002777778f;
        }
    }
    if (t->lo != t->hi) f = ((G212_R_00505780*)DAT_00b21d78)->Q_00913a46(t->lo, t->hi) * f;
    else f = f * t->lo;
    Set(f, *(int*)((char*)t + 0x40));
}
#pragma code_seg()
