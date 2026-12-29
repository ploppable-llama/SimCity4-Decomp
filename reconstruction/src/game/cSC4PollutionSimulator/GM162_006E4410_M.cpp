void __cdecl G162Del_0090cf63(void *p);
extern int DAT_00b0d408;
struct G162PH_006E4410 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void *Get14(unsigned id);
};
struct G162Prop_006E4410 { };
struct G162Occ_006E4410 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G162PH_006E4410 *Holder();
};
struct G162Cv_006E4410 {
    void *b; int x[3];
    void Ctor_007d0410();
    void Set_005f4620(void *p);
    float Out_005f4250(float v);
    void Free() { if (b) G162Del_0090cf63(b); }
};
bool __cdecl G162Prop_005fd4f0(G162PH_006E4410 *ph, unsigned id, float *out);
struct cSC4PollutionSimulator_006E4410 {
    bool GetCurrentOccupantCondition(G162Occ_006E4410 *occ, float *out);
};
#pragma code_seg(".text$006E4410")
bool cSC4PollutionSimulator_006E4410::GetCurrentOccupantCondition(G162Occ_006E4410 *occ, float *out)
{
    *(int *)out = DAT_00b0d408;
    G162PH_006E4410 *ph = occ->Holder();
    void *p = ph->Get14(0x8a1e07ee);
    if (p) {
        G162Cv_006E4410 cv;
        cv.Ctor_007d0410();
        cv.Set_005f4620(p);
        float v = 0;
        G162Prop_005fd4f0(ph, 0xc910b4cf, &v);
        *out = cv.Out_005f4250(v) * *out;
        cv.Free();
        return true;
    }
    return false;
}
#pragma code_seg()
