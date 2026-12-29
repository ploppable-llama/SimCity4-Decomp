//@@block 00469680
struct J469_00469680 { virtual void v0_00469680(); virtual void v1_00469680(); virtual void v2_00469680(); virtual void v3(); virtual bool H(int b, int c, bool *t); };
struct C469_00469680 {
    virtual void v0_00469680(); virtual void v1_00469680(); virtual void v2_00469680(); virtual void v3(); virtual void v4(); virtual void v5_00469680(); virtual void v6_00469680(); virtual void v7_00469680();
    virtual void v8_00469680(); virtual void v9_00469680(); virtual void v10_00469680(); virtual void v11_00469680(); virtual void v12_00469680(); virtual void v13_00469680(); virtual void v14_00469680();
    virtual J469_00469680 *G_00469680(int a);
    bool CanDispatch(int a, int b, int c);
};
#pragma code_seg(".text$00469680")
bool C469_00469680::CanDispatch(int a, int b, int c)
{
    bool t = false;
    J469_00469680 *p = G_00469680(a);
    if (!p)
        return false;
    return p->H(b, c, &t);
}
#pragma code_seg()
