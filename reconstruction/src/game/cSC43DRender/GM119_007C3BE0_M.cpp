#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_G_007C3BE0 { D4(a) D4(b) virtual void z0(); virtual bool M24(); };
struct G119_R_007C3BE0 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n) D4(o) D4(p)
  virtual void M100(void *buf); };
struct G119_X_007C3BE0 { char p[0xc]; G119_X_007C3BE0 *q; char pad_0x10[0x3dc - 0x10]; bool f3dc; };
struct G119_Y_007C3BE0 { int pad[3]; G119_X_007C3BE0 *x; };
struct G119_O_007C3BE0 { void F_007FF070(float f); };
extern G119_G_007C3BE0 *DAT_00b4e1f0;
extern G119_R_007C3BE0 *DAT_00b4e1ec;
extern G119_Y_007C3BE0 *DAT_00b43cc4;
void __cdecl G119_F_007C3810(void *drv);
struct G119_D_007C3BE0 {
    char p[0x63]; bool f63; bool f64; char pad_0x65[0x88 - 0x65]; G119_O_007C3BE0 *f88;
    void SetGDriver(void *drv);
};
#pragma code_seg(".text$007C3BE0")
void G119_D_007C3BE0::SetGDriver(void *drv)
{
    char buf[0x34];
    G119_F_007C3810(drv);
    if (DAT_00b4e1f0) {
        f63 = DAT_00b4e1f0->M24();
        f64 = f63 && !DAT_00b43cc4->x->f3dc;
    }
    if (f88) {
        DAT_00b4e1ec->M100(buf);
        f88->F_007FF070(65536.0f);
    }
}
#pragma code_seg()
