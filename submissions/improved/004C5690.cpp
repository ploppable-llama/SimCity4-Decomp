// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4QueryDialogWinProc_VT {        // vtable 00a90b58, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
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
    s->S24(15, p->S0C(x));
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

// submitted: noratheexplora
// fixes-bug: best draft calls a->Release() before S0C/S24; the original calls Get, p->S0C(x), S24(15, ..) first and only then a->Release()
// improves: 004C5690
