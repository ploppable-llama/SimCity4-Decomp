struct G82T_00685CF0 { int a, b, c; };
struct G82_00685CF0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual bool Get(G82T_00685CF0 *t);
    void Use(G82T_00685CF0 *t);
    void RefreshKeyList();
};
#pragma code_seg(".text$00685CF0")
void G82_00685CF0::RefreshKeyList()
{
    G82T_00685CF0 t;
    t.a = 0; t.b = 0; t.c = 0;
    if (Get(&t))
        Use(&t);
}
#pragma code_seg()
