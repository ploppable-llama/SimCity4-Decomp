extern const float DAT_00a81054;
struct G136C_005D4CF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();  virtual void V8c(int);
    char pad_0x4[0x14 - 4];
    float f14, f18, f1c, f20;
    bool EndOfCycle();
};
#pragma code_seg(".text$005D4CF0")
bool G136C_005D4CF0::EndOfCycle()
{
    bool r = !(f1c == DAT_00a81054 && f20 == DAT_00a81054);
    f14 = f1c + f14;
    f1c = 0;
    f18 = f20 + f18;
    f20 = 0;
    V8c(0);
    return r;
}
#pragma code_seg()
