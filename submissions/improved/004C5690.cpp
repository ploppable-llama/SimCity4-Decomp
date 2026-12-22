struct G134Rel_004C5690 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G134A_004C5690 { virtual void v0(); virtual void v1(); virtual void Release(); virtual unsigned S0C(unsigned); };
struct G134S_004C5690 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void S24(unsigned, unsigned);
};
G134S_004C5690 *G134Get_004C5690();
struct G134C_004C5690 {
    int pad[4];
    G134A_004C5690 *a;
    G134Rel_004C5690 *b;
    void F(unsigned x);
};
#pragma code_seg(".text$004C5690")
void G134C_004C5690::F(unsigned x)
{
    G134A_004C5690 *p = a;
    G134S_004C5690 *s = G134Get_004C5690();
    unsigned value = p->S0C(x);
    s->S24(15, value);
    a->Release();
    if (a)
    {
        G134A_004C5690 *q = a;
        a = 0;
        q->Release();
    }
    if (b)
    {
        b->Release();
        b = 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 004C5690
