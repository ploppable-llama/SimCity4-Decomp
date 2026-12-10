struct G177_O_005E8F70;
struct G177_E_005E8F70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual unsigned Count();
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
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual unsigned *GetArr();
};
struct G177_D_005E8F70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual G177_E_005E8F70 *Get();
};
struct G177_C_005E8F70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual G177_D_005E8F70 *Qry(unsigned id);
};
struct G177_B_005E8F70 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual G177_C_005E8F70 *Get();
};
struct G177_M_005E8F70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool Lookup(unsigned a, unsigned id, G177_B_005E8F70 **out, int z, int y);
};
extern G177_M_005E8F70 *DAT_00b43ca8;
#pragma code_seg(".text$005E8F70")
bool __cdecl F_005E8F70(unsigned g, unsigned id)
{
    G177_B_005E8F70 *b = 0;
    bool r = false;
    if (DAT_00b43ca8->Lookup(g, 0xa52160f5, &b, 0, 0))
    {
        G177_D_005E8F70 *d = b->Get()->Qry(0xaa1dd396);
        if (d)
        {
            G177_E_005E8F70 *e = d->Get();
            unsigned *a = e->GetArr();
            unsigned n = e->Count();
            for (unsigned i = 0; i < n; i++)
            {
                if (a[i] == id)
                {
                    r = true;
                    break;
                }
            }
        }
    }
    if (b)
    {
        b->Release();
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft never sets r (r = true after break is dead) so it always returns false, and it compares the array against the first argument; the original takes a second argument (the id searched for)
