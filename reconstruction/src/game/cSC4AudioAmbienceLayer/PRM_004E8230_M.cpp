struct G134M_004E8230 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned GetType(); };
struct cSC4AudioAmbienceLayer_004E8230 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void S2C(bool b);
    char pad_0xad0[8];
    char f0c;
    char pad_0xad1[0x1eb];
    int f1f8;
    void A_004E7A90(int);
    void B_004E6A70();
    void C_004E78E0();
    void D_004E50A0();
    void E_004E4F60();
    bool DoMessage(G134M_004E8230 *m);
};
#pragma code_seg(".text$004E8230")
bool cSC4AudioAmbienceLayer_004E8230::DoMessage(G134M_004E8230 *m)
{
    if (!m)
    {
        return false;
    }
    if (m->GetType() != 0xc53d10aa)
    {
        return false;
    }
    {
        A_004E7A90(f1f8);
        B_004E6A70();
        C_004E78E0();
        D_004E50A0();
        E_004E4F60();
        S2C(!f0c);
        S2C(!f0c);
        return true;
    }
}
#pragma code_seg()
