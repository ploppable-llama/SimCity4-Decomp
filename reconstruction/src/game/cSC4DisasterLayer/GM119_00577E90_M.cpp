#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_A_00577E90 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n) D4(o) D4(p) D4(q) D4(r) D4(s) D4(t) D4(u) D4(v) D4(w) D4(x) D4(y)
   virtual void e1(); virtual void e2(); virtual void e3();
   virtual void M19C(); };
struct G119_B_00577E90 { D4(a) D4(b) D4(c) virtual void e1(); virtual void e2(); virtual void M38(); };
struct G119_P_00577E90 { int vp; void F_00577CA0(); void F_005774C0(unsigned a, int b, int c, int d); };
extern G119_A_00577E90 *DAT_00b43cec;
extern G119_B_00577E90 *DAT_00b43d5c;
struct G119_S_00577E90 {
    int vp; char pad_0x4[0x3c - 4]; bool on; char pad_u1[3]; unsigned cnt;
    void DisasterHasEnded();
};
#pragma code_seg(".text$00577E90")
void G119_S_00577E90::DisasterHasEnded()
{
    if (on) {
        if (cnt >= 1) {
            cnt--;
            if (cnt == 0) {
                if (DAT_00b43cec) DAT_00b43cec->M19C();
                if (DAT_00b43d5c) DAT_00b43d5c->M38();
                G119_P_00577E90 *p = (G119_P_00577E90 *)((char *)this - 8);
                p->F_00577CA0();
                p->F_005774C0(0xaa1b2002, 0, 0, 0);
            }
        }
    }
}
#pragma code_seg()
