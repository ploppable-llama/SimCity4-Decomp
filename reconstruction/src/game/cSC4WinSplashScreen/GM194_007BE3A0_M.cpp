struct G194W_007BE3A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void S2c(int a);
    virtual void S30(int a,int b,int c,int d);
    virtual void v13();
    virtual void v14();
    virtual void S3c(int a);
};
struct G194R_007BE3A0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual G194W_007BE3A0 *S0c();
};
struct G194S_007BE3A0 {
    virtual bool QI(unsigned id, G194R_007BE3A0 **out);
};
struct G194M_007BE3A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void S18(int a, void *b);
};
G194S_007BE3A0 *__cdecl FUN_00913c1a();
struct cSC4WinSplashScreen {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void S16c();
    char pad[0xe8-4-0];
    G194M_007BE3A0 m;
    char pad_0xec[0x110 - 0xec];
    char f110; char pad_0xad4[3]; int f114;
    bool GZPaint();
};
#pragma code_seg(".text$007BE3A0")
bool cSC4WinSplashScreen::GZPaint()
{
    G194R_007BE3A0 *ref;
    if (!f110) {
        f110 = 1;
        m.S18(0xbb8, &pad[0xd8 - 4]);
    }
    ref = 0;
    G194S_007BE3A0 *s = FUN_00913c1a();
    if (ref) { G194R_007BE3A0 *t = ref; ref = 0; t->Release(); }
    if (s->QI(0xc47b747c, &ref)) {
        G194W_007BE3A0 *w = ref->S0c();
        if (w) {
            w->S30(0, 0, 0, 0);
            w->S3c(1);
            w->S2c(0x4000);
        }
    }
    if (f114 == 0) f114 = 2;
    if (--f114 != 0) S16c();
    if (ref) ref->Release();
    return 1;
}
#pragma code_seg()
