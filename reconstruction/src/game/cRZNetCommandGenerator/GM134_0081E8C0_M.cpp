struct G134Sub_0081E8C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void S0C(); virtual void S10(int); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void SEC(); virtual void v60(); virtual void v61(); virtual int SF8(); };
struct G134Rel_0081E8C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G134Mgr_0081E8C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void S18(void *p, unsigned id); };
struct G134C_0081E8C0 {
    char pad_0xad0[4];
    char f4[4];
    char f8;
    char pad_0xad1[7];
    G134Sub_0081E8C0 sub;
    char pad_0xad2[0x74];
    G134Mgr_0081E8C0 *m88;
    bool Shutdown();
};
#pragma code_seg(".text$0081E8C0")
bool G134C_0081E8C0::Shutdown()
{
    if (f8) {
        G134Mgr_0081E8C0 *m = m88;
        f8 = 0;
        if (m) {
            m->S18(f4, 0xbbd947b);
            G134Mgr_0081E8C0 *t = m88;
            if (t) { m88 = 0; ((G134Rel_0081E8C0 *)t)->Release(); }
        }
        if (sub.SF8() == 3) {
            sub.SEC();
            sub.S10(2);
            sub.S0C();
        }
    }
    return true;
}
#pragma code_seg()
