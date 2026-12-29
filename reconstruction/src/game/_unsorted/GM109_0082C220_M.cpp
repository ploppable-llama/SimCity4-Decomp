struct G109P_0082C220 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual unsigned Map(unsigned r, unsigned g, unsigned b);

};
struct G109Q_0082C220 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Set(int a, int b, unsigned *p);

};
struct G109C_0082C220 {
    unsigned p0; unsigned col[4]; unsigned mapped[4]; G109P_0082C220 *pal; G109Q_0082C220 *dev;
    void SetColor(unsigned i, unsigned c);
};
#pragma code_seg(".text$0082C220")
void G109C_0082C220::SetColor(unsigned i, unsigned c)
{
    col[i] = c;
    mapped[i] = pal->Map(c >> 16, c >> 8, c);
    G109Q_0082C220 *d = dev;
    if (d) d->Set(0, 4, col);
}
#pragma code_seg()
