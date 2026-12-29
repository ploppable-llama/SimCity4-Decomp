struct G226_Sub54_0054A660 { void Get_00890377(float* out); void Begin_008905F0(); void End_0089058F(); };
extern const float DAT_00a9b754;
struct G226_Win54_0054A660 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); 
    virtual void v13(float f);
    char pad_0x4[0xf8 - 4];
    G226_Sub54_0054A660 sub;
    void Update_004209D0();
    void DoPaint();
};
#pragma code_seg(".text$0054A660")
void G226_Win54_0054A660::DoPaint()
{
    float f;
    sub.Get_00890377(&f);
    if (f >= DAT_00a9b754) {
        sub.Begin_008905F0();
        v13(f);
        Update_004209D0();
        sub.End_0089058F();
    } else {
        Update_004209D0();
    }
}
#pragma code_seg()
