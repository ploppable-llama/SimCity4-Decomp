struct G124T_006F7AB0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual unsigned Dim();
    virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual void M58(unsigned a, unsigned b);
};
struct G124_006F7AB0 {
    char pad_0xad[0x88];
    G124T_006F7AB0 *t[4];
    void GetCellHQByWealth(unsigned a, unsigned b, unsigned char w);
};
#pragma code_seg(".text$006F7AB0")
void G124_006F7AB0::GetCellHQByWealth(unsigned a, unsigned b, unsigned char w)
{
    unsigned y = b / t[0]->Dim();
    unsigned x = a / t[0]->Dim();
    unsigned char i = w - 1; t[i]->M58(x, y);
}
#pragma code_seg()
