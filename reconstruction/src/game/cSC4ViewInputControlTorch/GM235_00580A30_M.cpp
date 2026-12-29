struct G235A_00580A30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int a); };
struct G235B_00580A30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual bool Q(int a, int b, int *c, int d);
};
struct G235G_00580A30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool L(const char *s, G235A_00580A30 **o); };
struct G235H_00580A30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void W(int a, int b, int *c, int *d);
};
struct G235Sub_00580A30 { unsigned GetT_00890198(); };
extern G235G_00580A30 *DAT_00b43d1c;
extern G235H_00580A30 *DAT_00b43cec;
struct cSC4ViewInputControlTorch_00580A30 {
    char pad_0xad[0x1c]; G235B_00580A30 *m1c; char pad_0x20[0x30 - 0x20];
    G235A_00580A30 *m30; int m34; char pad_0x38[0x3c - 0x38];
    int m3c, m40, m44; char pad_0x48[0x60 - 0x48];
    char on; char pad_0x61[0x68 - 0x61];
    G235Sub_00580A30 sub;
    void F_00580550(unsigned id, int a, int b, int c);
    void F_005806d0(int a);
    void F_00580760();
    void F_005807f0();
    bool OnMouseMove(int a, int b, unsigned flags);
};
#pragma code_seg(".text$00580A30")
bool cSC4ViewInputControlTorch_00580A30::OnMouseMove(int a, int b, unsigned flags)
{
    unsigned t = sub.GetT_00890198();
    if (m1c->Q(a, b, &m34, 0)) {
        if (m30 == 0) {
            if (DAT_00b43d1c->L("torch_inactive", &m30))
                m30->v3(0);
            on = 0;
        }
        if (!on && (flags & 0x10))
            F_005806d0(1);
        F_00580760();
        if (on)
            DAT_00b43cec->W(m34, m3c, &m40, &m44);
    } else {
        F_005807f0();
    }
    F_00580550(0x4a106126, a, b, t);
    return true;
}
#pragma code_seg()
