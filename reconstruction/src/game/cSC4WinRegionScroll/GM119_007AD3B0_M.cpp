#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_P_007AD3B0 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) virtual void z0();
  virtual void M74(void *w); };
struct G119_W_007AD3B0 {
    D4(a) D4(b) D4(c) D4(d)
    virtual void M40(void *p);
    virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8();
    virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17();
    virtual void *M88(unsigned id);
    D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) virtual void z1();
    virtual void M110(int a, int b);
    G119_P_007AD3B0 *parent;
    void F_007AC620(int a, int b);
    bool GZOnMouseDownR(int a, int b, int c);
};
#pragma code_seg(".text$007AD3B0")
bool G119_W_007AD3B0::GZOnMouseDownR(int a, int b, int c)
{
    void *p = M88(0x48e945b4);
    if (p) M40(p);
    M110(0x200000, 0);
    parent->M74(this);
    F_007AC620(a, b);
    return true;
}
#pragma code_seg()
