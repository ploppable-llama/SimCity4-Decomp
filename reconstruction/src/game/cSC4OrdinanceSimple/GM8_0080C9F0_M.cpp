struct cSC4OrdinanceSimple {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void ForceAvailable(int a);
    char pad_0x4[0x98 - 4]; int f98; int f9c;
    bool SetAvailable(int a);
};
#pragma code_seg(".text$0080C9F0")
bool cSC4OrdinanceSimple::SetAvailable(int a)
{
    ForceAvailable(a);
    f98 = 0;
    f9c = 0;
    return true;
}
#pragma code_seg()
