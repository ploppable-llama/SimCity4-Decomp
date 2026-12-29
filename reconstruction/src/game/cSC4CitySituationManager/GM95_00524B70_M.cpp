struct G95O_00524B70 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual void d0_19(); virtual void d0_20(); virtual void d0_21(); virtual void d0_22(); virtual void d0_23(); virtual void d0_24(); virtual void d0_25(); virtual void d0_26(); virtual void d0_27(); virtual void d0_28(); virtual void d0_29(); virtual void d0_30(); virtual void d0_31(); virtual void d0_32(); virtual void d0_33(); virtual void d0_34(); virtual void d0_35(); virtual void d0_36(); virtual void d0_37(); virtual void d0_38(); virtual void d0_39(); virtual void d0_40(); virtual void d0_41(); virtual void d0_42(); virtual void d0_43(); virtual void d0_44(); virtual void d0_45(); virtual void A(int a, int b); virtual void d46_0(); virtual void d46_1(); virtual void B(int a, int b); };
struct cSC4CitySituationManager_00524B70 {
    char pad_0xad[0x9f4]; G95O_00524B70 *o; char pad_0x9f8[0xa48 - 0x9f8]; int mode;
    bool GetSituationAura(int a, int b);
};
#pragma code_seg(".text$00524B70")
bool cSC4CitySituationManager_00524B70::GetSituationAura(int a, int b)
{
    bool r = 0;
    G95O_00524B70 *p = o;
    if (p) {
        int m = mode;
        if (m == 2) p->B(a, b);
        else p->A(a, b);
        r = 1;
    }
    return r;
}
#pragma code_seg()
