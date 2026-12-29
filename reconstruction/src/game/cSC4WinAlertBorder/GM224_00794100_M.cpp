struct G224G_A_00794100 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual unsigned W();
    virtual unsigned H();
};
struct G224G_B_00794100 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual bool Test(int);
    virtual void Clr(int);
};
struct G224G_C_00794100 { char pad[0x45c]; char fl; };
struct G224G_D_00794100 { int pad[3]; G224G_C_00794100 *c; };
struct G224G_R_00794100 { int a, b, c, d; };
void __cdecl G224G_Draw(G224G_B_00794100 *, G224G_A_00794100 *, G224G_R_00794100 *, void *, int);
struct G224G_S_00794100 {
    char pad[0x24]; char f24[0x68-0x24]; G224G_B_00794100 *b68; char pad_0x6c[0xe4-0x6c]; G224G_A_00794100 *a; G224G_D_00794100 *d;
    bool GZPaint();
};
#pragma code_seg(".text$00794100")
bool G224G_S_00794100::GZPaint()
{
    if (a && d->c->fl && b68->Test(0x8010)) {
        G224G_R_00794100 r;
        G224G_A_00794100 *x = a;
        unsigned h = x->H() / 3;
        unsigned w = x->W() / 3;
        r.a = 0; r.b = 0; r.c = w; r.d = h;
        G224G_Draw(b68, a, &r, f24, 0);
        b68->Clr(0x8010);
    }
    return true;
}
#pragma code_seg()
