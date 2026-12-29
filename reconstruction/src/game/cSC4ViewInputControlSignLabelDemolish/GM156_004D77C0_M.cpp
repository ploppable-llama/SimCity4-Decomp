struct G156O_004D77C0 {
    virtual void d0();
    virtual void d1();
    virtual void Release();
    virtual void *Id();
};
struct G156A_004D77C0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void Rem(void *id);
};
struct G156B_004D77C0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void Post(unsigned a, unsigned b, int c, int d, int e);
};
struct cSC4ViewInputControlSignLabelDemolish_004D77C0 {
    char pad_0xad[0x2c];
    G156O_004D77C0 *o;
    bool OnMouseUpL(int a, int b, int c);
};
extern G156A_004D77C0 *DAT_00b43d10;
extern G156B_004D77C0 *DAT_00b43cb8;
#pragma code_seg(".text$004D77C0")
bool cSC4ViewInputControlSignLabelDemolish_004D77C0::OnMouseUpL(int a, int b, int c)
{
    if (o) {
        G156A_004D77C0 *s = DAT_00b43d10;
        s->Rem(o->Id());
        if (o) { G156O_004D77C0 *t = o; o = 0; t->Release(); }
        if (DAT_00b43cb8) DAT_00b43cb8->Post(0xea451903, 0x8a5ec047, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()
