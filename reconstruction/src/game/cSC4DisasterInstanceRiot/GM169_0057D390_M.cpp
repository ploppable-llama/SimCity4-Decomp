struct G169O_0057D390;
struct G169O_0057D390 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f20(void*); virtual void f24(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f38(void*); };
struct G169S_0057D390 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual struct G169O_0057D390 *f120(); };
struct G169G_0057D390 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void f30(unsigned,int); };
struct G169N_0057D390 { G169N_0057D390 *next; };
extern G169S_0057D390 *DAT_00b43cec;
extern G169G_0057D390 *DAT_00b43dc0;
struct cSC4DisasterInstanceRiot_0057D390 {
    char pad_0xad[8]; int a8; char pad_0xc[0x1c - 12]; G169N_0057D390 *l; char pad_0x20[0x28 - 0x20]; int st;
    void UpdatePhase();
};
#pragma code_seg(".text$0057D390")
void cSC4DisasterInstanceRiot_0057D390::UpdatePhase()
{
    switch (st) {
    case 0:
        if (l->next != l) {
            st = 1;
            G169O_0057D390 *o = DAT_00b43cec->f120();
            if (o) o->f20(&a8);
            DAT_00b43dc0->f30(0xaa8c87c7, 1);
        }
        break;
    case 1:
        if (l->next == l) {
            st = 3;
            G169O_0057D390 *o = DAT_00b43cec->f120();
            if (o) { o->f38(&a8); o->f24(); }
        }
        break;
    }
}
#pragma code_seg()
