struct G91T_00661F50 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void Cancel(int f); virtual void p4(); virtual bool Q(); };
struct G91H_00661F50 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual int Id(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual bool Up(int a, int b, unsigned c); };
struct G91_00661F50 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void Set(int v);
    char pad_0x4[0x40 - 4]; G91T_00661F50 *t; char pad_0x44[0x4c - 0x44]; G91H_00661F50 *h; char pad_0x50[0x54 - 0x50]; bool cap;
    void Release_005FB150();
    bool OnMouseUpL(int a, int b, unsigned c);
};
#pragma code_seg(".text$00661F50")
bool G91_00661F50::OnMouseUpL(int a, int b, unsigned c)
{
    if (cap) {
        Release_005FB150();
        cap = false;
        if (t && !t->Q())
            t->Cancel(0);
        bool r = h->Up(a, b, c);
        Set(h->Id());
        return r;
    }
    return false;
}
#pragma code_seg()
