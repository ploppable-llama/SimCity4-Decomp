// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResExemplarFactory_VT {        // vtable 00aaeef8, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int CreateInstance(int, int, int, int, int);   // +0xc
    virtual int CreateInstance_4(int, int, int, int, int);   // +0x10
    virtual int Read(int, int);   // +0x14
    virtual int Write(int, int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int CreateInstance_8(int, int, int);   // +0x20
    virtual int CreateInstance_9(int, int, int);   // +0x24
    virtual int SerialRead(int, int);   // +0x28
    virtual int SerialWrite(int, int);   // +0x2c
    virtual int SetWriteMode(int);   // +0x30
};
// ---- end generated types ----
//@@block 00680030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void *);
struct G696S { int vt; char *p; int x8[3]; G696S *FUN_00408480(const char *); int FUN_00578390(); void FUN_00424380(G696S *); };
struct G696St2 {
    V16 V4 V4 V4 virtual char f70(const void *, int); virtual char f74(char);
    V4 V1 V1 V1 virtual char f94(int);
    V4 V4 V1 V1 V1 virtual char fc4(int *); virtual char fc8(int);
};
struct G696Rs { V1 V1 virtual void Release(); V1 V1 V1 virtual int *f18(G696S *); };
struct G696Pr { virtual char QI(unsigned, G696Rs **); V1 V1 virtual int fc(); V1 virtual int f14(); };
struct G696K { V4 V4 V1 V1 V1 virtual void f2c(int *); };
struct G696En { int k; G696Pr *p; };
struct G696Ex {
    virtual int f0(); V4 V4 virtual G696K *f24();
    char p4[0x20]; G696En *b; G696En *e;
};
struct G696Base { V4 V1 virtual int f14(); };
char __stdcall FUN_0067c590(G696S *, int *, G696St2 *);
char __fastcall FUN_0067c5e0(int, G696St2 *, G696S *);
char __fastcall FUN_0067cdd0(int, G696S *, G696St2 *, int);
extern const char DAT_00aaf390[];
extern const char DAT_00aaf384[];
extern const char DAT_00aaf360[];
extern const char DAT_00aaf354[];
extern const char DAT_00a8dcd4[];
struct G696F {
    char p0[0x10]; char m10;
    bool FUN_0067fe80(int, G696S *);
    char FUN_00680030(G696Base *a, G696St2 *s);
};
#pragma code_seg(".text$00680030")
char G696F::FUN_00680030(G696Base *a, G696St2 *s)
{
    char r = 0;
    if (a->f14() == 0x6534284a)
    {
        char mode = m10;
        G696St2 *ss;
        G696St2 * c_838 = *(G696St2 * *)&s;
        ss = c_838;
        G696Base * c_72 = a;
        G696Ex *d = (G696Ex *)((char *)c_72 - 4);
        int key[3];
        key[0] = 0;
        key[1] = 0;
        key[2] = 0;
        if (!mode)
        {
            r = s->f70(DAT_00aaf390, 8);
            if (!(!r))
            {
                G696K *o = d->f24();
                if (0 != o)
                {
                    o->f2c(key);
                }
                r = s->fc4(key);
                if (r)
                {
                    int n = d->e - d->b;
                    r = s->f94(n);
                    if (r)
                    {
                        if (n)
                        {
                            G696En * c_258 = *(G696En * *)&d->b;
                            G696En *  it = c_258;
                            G696En *end;
                            end = d->e;
                            for (;;)
                            {
                                G696En *cur = it;
                                if (cur == end)
                                {
                                    break;
                                }
                                G696Pr *p = cur->p;
                                r = s->f94(p->fc());
                                G696Rs *obj;
                                if (p->QI(0xe52184ab, &obj))
                                {
                                    if (r)
                                    {
                                        r = s->f74(1);
                                        if (r)
                                        {
                                            G696S t;
                                            r = s->fc4(obj->f18(&t));
                                        }
                                    }
                                    obj->Release();
                                }
                                else
                                {
                                    if (r)
                                    {
                                        r = s->f74(0);
                                        if (r)
                                        {
                                            r = s->fc8(p->f14());
                                        }
                                    }
                                }
                                ++it;
                                if (!r)
                                {
                                    return r;
                                }
                            }
                        }
                    }
                }
            }
        }
        else
        {
            G696St2 * c_692 = *(G696St2 * *)&s;
            r = c_692->f70(DAT_00aaf384, 10);
            if (r)
            {
                G696K *o = d->f24();
                if (o)
                {
                    o->f2c(key);
                }
                {
                    G696S t;
                    G696S * a_11 = t.FUN_00408480(DAT_00aaf360);
                    r = FUN_0067c590(a_11, key, s);
                    char *tp = t.p;
                    t.vt = 0xa80810;
                    char * c_9 = tp;
                    if (c_9)
                    {
                        FUN_0090cf63(tp);
                    }
                }
                if (r)
                {
                    {
                        G696S t;
                        G696S * a_10 = t.FUN_00408480(DAT_00aaf354);
                        r = FUN_0067c5e0(d->e - d->b, s, a_10);
                        char *tp = t.p;
                        t.vt = 0xa80810;
                        if (tp)
                        {
                            FUN_0090cf63(tp);
                        }
                    }
                    if (r)
                    {
                        G696En *it = d->b;
                        G696En *end = d->e;
                        while (it != end)
                        {
                            G696Pr *p = it->p;
                            G696S nm;
                            nm.FUN_00578390();
                            if (!FUN_0067fe80(p->fc(), &nm))
                            {
                                G696S t;
                                t.FUN_00408480(DAT_00a8dcd4);
                                nm.FUN_00424380(&t);
                                char *tp = t.p;
                                t.vt = 0xa80810;
                                if (tp)
                                {
                                    FUN_0090cf63(tp);
                                }
                            }
                            long val = p->f14();
                            r = FUN_0067cdd0(p->fc(), &nm, s, val);
                            char *np = nm.p;
                            nm.vt = 0xa80810;
                            if (np)
                            {
                                FUN_0090cf63(np);
                            }
                            ++it;
                            if (!r)
                            {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}
#pragma code_seg()











// improves: 00680030
// submitted: noratheexplora
// fixes-bug: best draft keeps looping when a record write fails (continue before the return r, so the early exit is dead code), and in the write-mode branch runs the property loop before the 0067C5E0 count write, tests the end iterator after using it and reads an uninitialised iterator; rewritten in the original order (callees 0067C590/0067C5E0/0067CDD0 are register-convention statics, so no match yet)
// improves: 00680030
