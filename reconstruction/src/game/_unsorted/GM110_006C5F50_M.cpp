struct G110R_006C5F50 { int a, b, c, d; };
struct G110_006C5F50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void S58(int a, G110R_006C5F50 *r);
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28();
    virtual void S74(G110R_006C5F50 *r, int b);
    void GetOccupantSlope(int a, int b);
};
#pragma code_seg(".text$006C5F50")
void G110_006C5F50::GetOccupantSlope(int a, int b)
{
    G110R_006C5F50 r;
    S58(a, &r);
    S74(&r, b);
}
#pragma code_seg()
