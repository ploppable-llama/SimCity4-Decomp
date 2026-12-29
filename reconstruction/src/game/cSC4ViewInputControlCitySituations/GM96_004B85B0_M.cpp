struct G96M_004B85B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned Type(); };
struct G96T_004B85B0 { void A(void *p, int a); void B(int a, int b); };
struct G96H_004B85B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual G96T_004B85B0 *Get(); };
struct G96V_004B85B0 { char pad_0xad[8]; G96H_004B85B0 *h; void *f; void *g; bool DoMessage(G96M_004B85B0 *m); };
#pragma code_seg(".text$004B85B0")
bool G96V_004B85B0::DoMessage(G96M_004B85B0 *m)
{
    unsigned t = m->Type();
    if (t == 0x6cdb65b || t == 0xa6b79602 || t == 0xa6b79612) {
        G96T_004B85B0 *x = h->Get();
        if (f && x) {
            x->A(f, 0);
            x->B(0, 1);
        }
        f = 0;
        g = 0;
    }
    return true;
}
#pragma code_seg()
