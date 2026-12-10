//@@block 00493750
struct G165_Obj_00493750 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G165_Ref_00493750 {
    G165_Obj_00493750 *p;
    G165_Ref_00493750(G165_Obj_00493750 *o) : p(0)
    {
        if (o)
        {
            o->AddRef();
            p = o;
        }
    }
    ~G165_Ref_00493750() { if (p) p->Release(); }
};
struct G165_D_00493750 { G165_Ref_00493750 occ; char op; G165_D_00493750(G165_Obj_00493750 *o, char k) : occ(o), op(k) {} };
struct G165_Q_00493750 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Chk(int a); };
struct G165_C_00493750 { void Push_004936A0(const G165_D_00493750 *r); };
struct G165_M_00493750 {
    char pad[0x5c];
    G165_Q_00493750 *q;
    char pad2[0xe4-0x60];
    G165_C_00493750 coll;
    char pad3[0xf0-0xe4-1];
    unsigned flag;
    bool Other(int a, int b);
    void Destroyed(int a, G165_Obj_00493750 *o, int b);
};
#pragma code_seg(".text$00493750")
void G165_M_00493750::Destroyed(int a, G165_Obj_00493750 *o, int b)
{
    if (q->Chk(b))
    {
        if (flag)
        {
            G165_D_00493750 d(o, 2);
            coll.Push_004936A0(&d);
        }
        else
        {
            Other(a, b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft passes an uninitialised pointer to Push (the &d assignment comes after the call)
// improves: 00493750
