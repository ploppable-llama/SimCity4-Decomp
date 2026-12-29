struct G217O_00466A20 { virtual void p0(); virtual void AddRef(); virtual void Release(); };
struct G217S_00466A20 {
    virtual void p0(); virtual void AddRef(); virtual void Release();
    virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10();
    virtual void S11(int a, unsigned b, int c, int d, int e);
};
struct cSC4Demolition_00466A20 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
    virtual G217O_00466A20 *Get();
    void DoDemolishOccupantEffect();
};
bool __cdecl F5fd480_00466A20(void *s, unsigned id, unsigned *out);
extern G217S_00466A20 *DAT_00b43cb8;
#pragma code_seg(".text$00466A20")
void cSC4Demolition_00466A20::DoDemolishOccupantEffect()
{
    G217O_00466A20 *p = Get();
    if (p) p->AddRef();
    unsigned x;
    if (F5fd480_00466A20(p, 0xa93036f, &x)) {
        G217S_00466A20 *s = DAT_00b43cb8;
        if (s) {
            s->AddRef();
            s->S11(1, x, 0, 0, 0);
            s->Release();
        }
    }
    if (p) p->Release();
}
#pragma code_seg()
