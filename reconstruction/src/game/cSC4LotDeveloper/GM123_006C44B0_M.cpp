struct G123_Ifc_006C44B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int M24(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);
};
struct G123_Dev_006C44B0 {
    char pad_0xad[0x20];
    G123_Ifc_006C44B0 *p20;
    int LevelBorderingVertices(int *r, int a2, int a3, int a4);
};
#pragma code_seg(".text$006C44B0")
int G123_Dev_006C44B0::LevelBorderingVertices(int *r, int a2, int a3, int a4)
{
    return p20->M24(1, 1, r[0], r[1], r[2] + 1, r[3] + 1, a2, a4, 5, 0);
}
#pragma code_seg()
