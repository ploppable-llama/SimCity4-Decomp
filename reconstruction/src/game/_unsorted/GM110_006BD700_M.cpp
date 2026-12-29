struct G110I_006BD700 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned char S1C(int a, int b);
};
struct G110_006BD700 {
    char pad_0xad[0x28];
    G110I_006BD700 *p;
    char pad_0x2c[0x7f - 0x2c];
    unsigned char lo;
    unsigned char hi;
    int GetLandValueType(int a, int b);
};
#pragma code_seg(".text$006BD700")
int G110_006BD700::GetLandValueType(int a, int b)
{
    unsigned char v = p->S1C(a, b);
    if (v < lo) return 1;
    return v < hi ? 2 : 3;
}
#pragma code_seg()
