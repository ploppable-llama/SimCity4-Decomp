//@@block 006BB830
struct G152X_006BB830 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void Sub(unsigned n); };
struct G152E_006BB830 { char p0[0xc]; char on; char p1[7]; unsigned f14; unsigned f18; char p2[4]; };
struct G152L_006BB830 {
    char pad[0x10]; int n; char p1[0x1c-0x14]; G152E_006BB830 *b; G152E_006BB830 *e; char p2[0x34-0x24]; unsigned f34;
    char p3[0x64-0x38]; G152X_006BB830 *x;
    unsigned Fn_006BB180(int n);
    unsigned Recalc();
};
#pragma code_seg(".text$006BB830")
unsigned G152L_006BB830::Recalc()
{
    unsigned v = 0;
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (b[i].on) cnt++;
    v = Fn_006BB180(cnt);
    for (G152E_006BB830 *p = b; p != e; p++) {
        unsigned w = (p->on ? 0xffffffffu : 0u) & v;
        p->f14 = w;
        if (p->f18 > w) {
            x->Sub(p->f18 - w);
            p->f18 = p->f14;
        }
    }
    return f34 = cnt * v;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006BB830
