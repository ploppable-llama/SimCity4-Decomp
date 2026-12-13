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
struct View745 { char pad[0xf0]; Key745 key; void F(); };
#define A2 ((O2745 *)A)
#define B2 ((O2745 *)B)
#pragma code_seg(".text$00669990")
void View745::F()
{
    Res745 *res = DAT_00b43ca8;
    Key745 *k = &key;
    if (res->f14(k))
    {
        out:
        O1745 *B = 0;
        O1745 *A = 0;
        List745 *list;
        {
            Item745 *item;
            if (k->type == 0x5342861)
            {
                if (res->f4(k, 0x452160fb, &A, 0, 0) == 0)
                {
                    goto out;
                }
                if (!res->f3(k, 0x452160fb, &B, 0, 0))
                {
                    goto out;
                }
                B->f9()->f18(0);
                B->f7(A->f6(), 0);
                if (!A->f9()->f4(&list))
                {
                    goto out;
                }
                {
                    long n = list->f3();
                    if (n > 0)
                    {
                        {
                            long k_45 = n;
                            do
                            {
                                if (!(!(list->f12(0x452160ec, &item))))
                                {
                                    B->f9()->f15(item, 0);
                                    item->f2();
                                }
                            }
                            while (--k_45);
                        }
                    }
                }
            }
            else
            {
                if (res->f4(k, 0xa52160f5, &A, 0, 0))
                {
                    if (!res->f3(k, 0xa52160f5, &B, 0, 0))
                    {
                        goto out;
                    }
                }
                else
                {
                    goto out;
                }
                B2->f7()->f18(0);
                B2->f10(A2->f9(), 0);
                if (A2->f7()->f4(&list))
                {
                    {
                        List745 *  c_94 = *(List745 * *)&list;
                        long n = c_94->f3();
                        if (n > 0)
                        {
                            {
                                long k_53 = n;
                                do
                                {
                                    if (c_94->f12(0x452160ec, (&item)))
                                    {
                                        B2->f7()->f15(item, 0);
                                        item->f2();
                                    }
                                }
                                while (--k_53);
                            }
                        }
                    }
                }
                else
                {
                    goto out;
                }
            }
            list->f2();
        }
        if (B)
        {
            B->f2();
            B = 0;
        }
        if (A)
        {
            A->f2();
        }
    }
}
#pragma code_seg()
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// improves: 00669990
