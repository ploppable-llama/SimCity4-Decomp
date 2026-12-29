struct G159_Sv_00567B90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Do(void *, unsigned); };
extern G159_Sv_00567B90 *DAT_00b43ccc;
extern char DAT_00b22a78[];
struct cSC4WatercraftManager_00567B90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();  virtual void A5C(int); virtual void A60();
    virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44();  virtual void AB4();
    int pad[2]; int f0c[1]; char b10; char pad_0xad2[0x23]; char b34; char pad_0xad3[0x1b]; int f50;
    void Base5066b0_159();
    bool Init();
};
#pragma code_seg(".text$00567B90")
bool cSC4WatercraftManager_00567B90::Init()
{
    if (b34 == 0) {
        Base5066b0_159();
        if (DAT_00b43ccc) DAT_00b43ccc->Do(&f0c, 0x2c06ba82);
        *(int**)DAT_00b22a78 = &f50;
        if (b10) AB4();
        A5C(500);
        A60();
        b34 = 1;
    }
    return true;
}
#pragma code_seg()
