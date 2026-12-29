#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_Q_0061B490 {
    D4(a) D4(b)
    virtual bool M20(int m);
    virtual void e0();
    virtual void M28(int m);
    virtual void M2C(int m);
    D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) virtual void e1(); virtual void e2();
    virtual void M_C8();
    char pad_0x4[0xab - 4];
    unsigned char b_ab;
    char pad_0xac[0xc3 - 0xac];
    unsigned char b_c3;
    char pad_0xc4[0xdb - 0xc4];
    unsigned char b_db;
    char pad_0xdc[0xf3 - 0xdc];
    unsigned char b_f3;
    char pad_0xf4[0xfc - 0xf4];
    int f_fc;
    char pad_0x100[0x104 - 0x100];
    unsigned char f_104;
    void F_00619550(int a);
    void SetQuadDraw(int a, int b);
};
#pragma code_seg(".text$0061B490")
void G119_Q_0061B490::SetQuadDraw(int a, int b)
{
    if (!M20(0x200000)) {
        M28(0x2000000);
        M28(0x4000000);
    }
    M_C8();
    M2C(0x2000);
    f_fc = a;
    f_104 = b;
    F_00619550(b);
    b_ab = 0xff;
    b_c3 = 0xff;
    b_db = 0xff;
    b_f3 = 0xff;
}
#pragma code_seg()
