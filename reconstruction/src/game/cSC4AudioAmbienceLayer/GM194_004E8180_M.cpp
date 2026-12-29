struct G194R_004E8180 {
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual void r4();
    virtual void S14(void *a, unsigned id);
};
struct G194S_004E8180 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void S14(unsigned a, unsigned b, void *out);
};
struct G194H_004E8180 { G194R_004E8180 *p; ~G194H_004E8180(); };
extern int DAT_00b21944;
G194S_004E8180 *__cdecl FUN_008793ec();
struct cSC4AudioAmbienceLayer_004E8180 {
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual void t5();
    virtual void t6();
    virtual void t7();
    virtual void t8();
    virtual void t9();
    virtual void t10();
    virtual void t11();
    virtual void S30(int a);
    virtual void t13();
    virtual void S38();
    char b4; char pad_0x5[0x1d0-5];
    int f1d0; char pad_0x1d4[0x1f8-0x1d4];
    int f1f8;
    bool F_004e4eb0();
    void F_004e7a90(int a);
    void F_004e78e0();
    void F_004e4f60();
    bool Init();
};
#pragma code_seg(".text$004E8180")
bool cSC4AudioAmbienceLayer_004E8180::Init()
{
    if (!b4) {
        b4 = 1;
        if (DAT_00b21944++ == 0) {
            if (!F_004e4eb0()) return 0;
        }
        F_004e7a90(f1f8);
        G194H_004E8180 h;
        h.p = 0;
        G194S_004E8180 *s = FUN_008793ec();
        if (s) s->S14(0x4fa845b, 0x652294c7, &h);
        h.p->S14(this, 0xc53d10aa);
        F_004e78e0();
        F_004e4f60();
        S38();
        S30(f1d0);
    }
    return 1;
}
#pragma code_seg()
