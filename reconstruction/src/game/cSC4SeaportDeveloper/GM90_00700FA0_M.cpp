struct G90P_00700FA0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Set(__int64 v); };
struct G90Sv_00700FA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual G90P_00700FA0 *Get(int i); };
struct G90B_00700FA0 { char pad_0xad[0x30]; G90Sv_00700FA0 *svc; __int64 Value(); void UpdateBudget(); };
#pragma code_seg(".text$00700FA0")
void G90B_00700FA0::UpdateBudget()
{
    G90P_00700FA0 *p = svc->Get(1);
    if (p) {
        p->AddRef();
        p->Set(Value());
        p->Release();
    }
}
#pragma code_seg()
