struct G89P_M_0043F3C0 { int type; unsigned id; int a; int b; };
struct G89P_T_0043F3C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void V18(int); };
struct G89P_D_0043F3C0 {
    char pad_0xad[0x40];
    G89P_T_0043F3C0 *t;
    bool FilterMessage(G89P_M_0043F3C0 *m);
};
#pragma code_seg(".text$0043F3C0")
bool G89P_D_0043F3C0::FilterMessage(G89P_M_0043F3C0 *m)
{
    if (m->type == 3) {
        unsigned id = m->id;
        if (id == 0x287259f6) goto A;
        if (id == 0x49d993d4) {
            G89P_T_0043F3C0 *p = t;
            if (p) {
                p->V18(m->b);
                return true;
            }
        } else if (id == 0x287259f7) {
A:
            G89P_T_0043F3C0 *p = t;
            if (p)
                p->V18(m->a);
        }
    }
    return true;
}
#pragma code_seg()
