struct G169S_006D78B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual int f174(); virtual int f178(); };
extern G169S_006D78B0 *DAT_00b43cec;
struct G169V_006D78B0 { int begin; void Resize(int n, int *fill); };
struct cSC4PathFinder_006D78B0 {
    char pad_0xad[4]; char a4; char pad_0x5[0xb8 - 5]; int b8, bc; char pad_0xc0[0xf4 - 0xc0];
    G169V_006D78B0 v1; char pad_0xf8[0x100 - 0xf8]; G169V_006D78B0 v2; char pad_0x104[0x10c - 0x104]; int c10c, c110;
    bool Init();
};
#pragma code_seg(".text$006D78B0")
bool cSC4PathFinder_006D78B0::Init()
{
    if (a4 == 0) {
        a4 = 1;
        b8 = DAT_00b43cec->f174();
        bc = DAT_00b43cec->f178();
        int z = 0;
        v1.Resize(b8 + 2, &z);
        z = 0;
        v2.Resize(bc + 2, &z);
        c10c = v1.begin + 4;
        c110 = v2.begin + 4;
        return true;
    }
    return false;
}
#pragma code_seg()
