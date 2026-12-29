struct G201_Sv_0055B7E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Do(void *, unsigned); };
extern G201_Sv_0055B7E0 *DAT_00b43ccc;
struct cSC4VehicleManager_0055B7E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();  virtual void A60();
    virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57();  virtual void AE8();
    int pad[2]; int f0c[10]; char b34;
    void Base54dba0();
    bool Init();
};
#pragma code_seg(".text$0055B7E0")
bool cSC4VehicleManager_0055B7E0::Init()
{
    if (b34 == 0) {
        Base54dba0();
        G201_Sv_0055B7E0 *s = DAT_00b43ccc;
        if (s) {
            s->Do(&f0c, 0xc53d10aa);
            s->Do(&f0c, 0xa6b79601);
            s->Do(&f0c, 0xa6b79611);
            s->Do(&f0c, 0xc9da96e8);
            s->Do(&f0c, 0xc9da96e9);
            s->Do(&f0c, 0x44778234);
            s->Do(&f0c, 0x772fad4);
        }
        A60();
        AE8();
    }
    return true;
}
#pragma code_seg()
