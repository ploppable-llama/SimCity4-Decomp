void *__cdecl G218_New_005E55E0(unsigned);
struct G218Q_0057B8C0 {
    virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual int Get();
};
struct G218X_0057B8C0 {
    virtual void v0(); virtual void v1();
    char pad_0x4[0x8 - 4];
    G218Q_0057B8C0 q;
    G218X_0057B8C0 *Ctor_0057AD90();
};
struct G218S_0057B8C0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual G218Q_0057B8C0 *Get();
    int GetCause();
};
#pragma code_seg(".text$0057B8C0")
int G218S_0057B8C0::GetCause()
{
    int **L = *(int ***)((char *)this - 0x10);
    G218Q_0057B8C0 *q;
    int r = 0;
    if (*L == (int *)L) {
        void *m = G218_New_005E55E0(0x100);
        G218X_0057B8C0 *x = m ? ((G218X_0057B8C0 *)m)->Ctor_0057AD90() : 0;
        q = &x->q;
        q->a3();
        x->v1();
    } else {
        q = Get();
    }
    if (q) {
        r = q->Get();
        q->Release();
    }
    return r;
}
#pragma code_seg()
