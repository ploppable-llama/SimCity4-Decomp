struct G156_A_006C4310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual float V12(int i);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual float V31(int i);
};
struct G156_B_006C4310 {
    char pad_0xad[0x3c];
    G156_A_006C4310 *obj;
    int stride;
    float GetTerrainAltitudeByVertex(int x, int y, bool flag);
};
#pragma code_seg(".text$006C4310")
float G156_B_006C4310::GetTerrainAltitudeByVertex(int x, int y, bool flag)
{
    int i = stride * y + x;
    float v = obj->V12(i);
    if (flag) {
        float w = obj->V31(i);
        if (w > v) return w;
    }
    return v;
}
#pragma code_seg()
