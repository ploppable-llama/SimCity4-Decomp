struct G159_Sub_0055B9B0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool A14(); };
struct G159_Sv_0055B9B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();  virtual bool A24(); };
extern G159_Sv_0055B9B0* DAT_00b43ddc;
extern unsigned char DAT_00b0a0a8;
extern char DAT_00b2296c;
struct cSC4Vehicle_0055B9B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();  virtual void A78(int, unsigned char);
    virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void w104(); virtual void w105(); virtual void w106(); virtual void w107(); virtual void w108(); virtual void w109(); virtual void w110(); virtual void w111(); virtual void w112(); virtual void w113(); virtual void w114(); virtual void w115(); virtual void w116(); virtual void w117(); virtual void w118(); virtual void w119(); virtual void w120(); virtual void w121(); virtual void w122(); virtual void w123(); virtual void w124(); virtual void w125(); virtual void w126(); virtual void w127(); virtual void w128(); virtual void w129(); virtual void w130(); virtual void w131(); virtual void w132(); virtual void w133(); virtual void w134(); virtual void w135(); virtual void w136(); virtual void w137(); virtual void w138(); virtual void w139(); virtual void w140(); virtual void w141(); virtual void w142(); virtual void w143(); virtual void w144(); virtual void w145(); virtual void w146(); virtual void w147(); virtual void w148(); virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152(); virtual void w153(); virtual void w154(); virtual void w155(); virtual void w156(); virtual void w157();  virtual void A278();
    virtual void x159(); virtual void x160(); virtual void x161(); virtual void x162(); virtual void x163(); virtual void x164(); virtual void x165(); virtual void x166(); virtual void x167(); virtual void x168(); virtual void x169(); virtual void x170(); virtual void x171(); virtual void x172(); virtual void x173(); virtual void x174(); virtual void x175();  virtual void A2C0(int, int);
    G159_Sub_0055B9B0 sub;
    bool Base54d790_159();
    bool Init();
};
#pragma code_seg(".text$0055B9B0")
bool cSC4Vehicle_0055B9B0::Init()
{
    bool r = true;
    if (!sub.A14()) {
        A78(8, DAT_00b0a0a8);
        A278();
        r = Base54d790_159();
        if (DAT_00b43ddc->A24() || DAT_00b2296c) A2C0(1, 0);
    }
    return r;
}
#pragma code_seg()
