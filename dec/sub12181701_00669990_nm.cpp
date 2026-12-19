// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCExemplarResourceView_00aada9c_VT {        // vtable 00aada9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetKeyToView();   // +0x10
    virtual int PromptToSave();   // +0x14
    virtual int SetReadOnly(int);   // +0x18
};
// ---- end generated types ----
//@@block 00669990
struct Item745 { virtual void v0(); virtual void v1(); virtual void f2(); };
struct List745 {
    virtual void v0(); virtual void v1(); virtual void f2(); virtual int f3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual char f12(unsigned, Item745 **);
};
struct Sub745 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual char f4(List745 **);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void f15(Item745 *, int);
    virtual void v16(); virtual void v17();
    virtual void f18(int);
};
struct O1745 {
    virtual void v0(); virtual void v1(); virtual void f2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int f6(); virtual void f7(int, int); virtual void v8(); virtual Sub745 *f9();
};
struct O2745 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual Sub745 *f7(); virtual void v8(); virtual int f9(); virtual void f10(int, int);
};
struct Key745 { unsigned type; };
struct Res745 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual char f3(Key745 *, unsigned, O1745 **, int, int);
    virtual char f4(Key745 *, unsigned, O1745 **, int, int);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual char f14(Key745 *);
};
extern Res745 *DAT_00b43ca8;
template <class T> struct Hold745 {
    T *p;
    Hold745() : p(0) {}
    __forceinline ~Hold745() { if (p) { p->f2(); p = 0; } }
    T *operator->() const { return p; }
    T **operator&() { return &p; }
};
struct View745 { char pad[0xf0]; Key745 key; void F(); };
#pragma code_seg(".text$00669990")
void View745::F()
{
    Res745 *res = DAT_00b43ca8;
    Key745 *k = &key;
    if (!res->f14(k))
        return;
    Hold745<O1745> B;
    Hold745<O1745> A;
    List745 *list;
    Item745 *item;
    if (k->type == 0x5342861)
    {
        if (!res->f4(k, 0x452160fb, &A, 0, 0)) return;
        if (!res->f3(k, 0x452160fb, &B, 0, 0)) return;
        B.p->f9()->f18(0);
        B.p->f7(A.p->f6(), 0);
        if (!A.p->f9()->f4(&list)) return;
        for (long n = list->f3(); n > 0; n--)
        {
            if (list->f12(0x452160ec, &item))
            {
                B.p->f9()->f15(item, 0);
                item->f2();
            }
        }
    }
    else
    {
        if (!res->f4(k, 0xa52160f5, &A, 0, 0)) return;
        if (!res->f3(k, 0xa52160f5, &B, 0, 0)) return;
        ((O2745 *)B.p)->f7()->f18(0);
        ((O2745 *)B.p)->f10(((O2745 *)A.p)->f9(), 0);
        if (!((O2745 *)A.p)->f7()->f4(&list)) return;
        for (long n = list->f3(); n > 0; n--)
        {
            if (list->f12(0x452160ec, &item))
            {
                ((O2745 *)B.p)->f7()->f15(item, 0);
                item->f2();
            }
        }
    }
    list->f2();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft's 'goto out' jumps back to the top (infinite loop on failure) and releases B before A; this version returns early with holder dtors (A released and zeroed first, then B)
// improves: 00669990
