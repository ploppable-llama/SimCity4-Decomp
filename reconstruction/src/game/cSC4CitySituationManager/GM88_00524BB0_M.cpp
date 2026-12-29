struct G88M_00524BB0 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void A(int v); virtual void v49(); virtual void v50(); virtual void B(int v); };
struct G88X_00524BB0 { char pad_0xad[0x9f4]; G88M_00524BB0 *m; char pad_0xad2[0x50]; int mode;
  bool GetSituationMoney(int v); };
#pragma code_seg(".text$00524BB0")
bool G88X_00524BB0::GetSituationMoney(int v)
{
    G88M_00524BB0 *p = m;
    bool r = false;
    if (p) {
        int md = mode;
        if (md == 2) p->B(v);
        else p->A(v);
        r = true;
    }
    return r;
}
#pragma code_seg()
