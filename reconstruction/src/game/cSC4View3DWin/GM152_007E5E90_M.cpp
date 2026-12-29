struct G152I_007E5E90 { virtual void z0(); virtual void z1(); virtual void Release(); virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual int M24(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual int M44(); };
struct G152M_007E5E90 { virtual void z0(); virtual void z1(); virtual void Release();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual bool Q(unsigned a, unsigned b, G152I_007E5E90 **out); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void M118(); };
struct G152S_007E5E90 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void M40(G152M_007E5E90 *m); };
struct G152W_007E5E90 {
    char pad_0xad[0xc]; G152S_007E5E90 sub; char pad_0x10[0x1fc-0x10]; G152M_007E5E90 *menu; char pad_u1[4]; int f204; int *pos;
    void CloseTertiaryMenu();
};
#pragma code_seg(".text$007E5E90")
void G152W_007E5E90::CloseTertiaryMenu()
{
    if (menu) {
        if (pos) {
            G152I_007E5E90 *i;
            if (menu->Q(0x8a2cad8b, 0x49d98264, &i)) {
                pos[0] = i->M44();
                pos[1] = i->M24();
                i->Release();
            }
        }
        menu->M118();
        menu->Release();
        sub.M40(menu);
        menu = 0;
        f204 = 0;
    }
}
#pragma code_seg()
