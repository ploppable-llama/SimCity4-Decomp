#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str8 { V4 V1 virtual char *Chars(); };
struct Kd8 { int m0, m4, m8; };
struct Msg8 { unsigned id; unsigned a; unsigned b; long c; };
extern "C" bool FUN_0043f530(Msg8 *m);
struct Var8 { int p[5]; Var8(int v); ~Var8(); };
struct Cmd8 { int p[16]; Cmd8(const char *s); ~Cmd8(); };
struct Lh8 { bool c; Lh8() : c(false) {} bool Launch(unsigned url, bool f); };
struct Pp8 {
    V1 V1
    virtual void Release();
    V4 V1
    virtual void Add(const Var8 &v);
};
struct Ref8 { Pp8 *p; Ref8() : p(0) {} ~Ref8() { if (p) p->Release(); } Pp8 *operator->() const { return p; } operator Pp8 *() const { return p; } void **AsPPVoid(); };
struct Gm8 {
    V4 V1
    virtual void Make(void **o);
    V4 V4 V4 V1 V1
    virtual void Run(int a, Pp8 *p, int f);
};
extern "C" Gm8 *DAT_00b43cb0;
struct Tr8 { V4 V4 V1 virtual bool Tr(int a, int b, bool d, int *o); };
extern "C" void *DAT_00b43cec;
struct Vw8 {
    V16 V16 V1 V1
    virtual void Refresh();
    void FUN_007e9fa0(unsigned a, unsigned b, int f);
    bool FUN_007e66d0(int a, int b);
    bool FUN_007e67d0(int a, int b);
    void FUN_007ea810();
    void FUN_007e6c60();
    bool FUN_007f3510(unsigned a, Cmd8 &c);
    void FUN_007e7830(Msg8 *m);
};
struct Wn8 {
    V64 V64 V4 V4 V4 V1 V1
    virtual void Poke(int f);
    char p0[0x10c - 4];
    char m10c; char p1[7];
    Tr8 *m114;
    char p2[0x33c - 0x118];
    int m33c, m340, m344, m348;
    __forceinline Vw8 *V() { return (Vw8 *)((char *)this - 0xc); }
    void FUN_0099bde4();
    bool FUN_0099ccf0(Msg8 *m);
    bool FUN_007f3e50(Msg8 *m);
};
#pragma code_seg(".text$007F3E50")
bool Wn8::FUN_007f3e50(Msg8 *m)
{
    FUN_0043f530(m);
    switch (m->id)
    {
    case 3:
        if (m->a == 0x287259f6)
            break;
        if (m->a == 0x49d993d4)
        {
            FUN_0099bde4();
            V()->FUN_007e9fa0(m->b, m->c, 1);
            return true;
        }
        break;
    case 0x1b:
    {
        unsigned t = m->b;
        if (t == 5 || t == 6)
        {
            Kd8 *k = (Kd8 *)m->c;
            int ka = k->m4;
            int kb = k->m8;
            int q[4];
            q[0] = 0;
            q[1] = 0;
            q[2] = 0;
            q[3] = 0;
            bool down = t == 5;
            if (down)
            {
                if (V()->FUN_007e66d0(ka, kb))
                    return true;
            }
            else if (V()->FUN_007e67d0(ka, kb))
                return true;
            if (m114->Tr(ka, kb, down, q))
            {
                Ref8 p;
                Gm8 *gm = DAT_00b43cb0;
                gm->Make(p.AsPPVoid());
                p->Add(Var8(q[1]));
                p->Add(Var8(q[2]));
                p->Add(Var8(q[3]));
                DAT_00b43cb0->Run(q[0], p, 0);
                return true;
            }
            return false;
        }
        break;
    }
    case 0xd:
    case 0x13:
    case 0x14:
        if (m->id == 0x13)
        {
            m10c = 1;
            V()->FUN_007ea810();
            return FUN_0099ccf0(m);
        }
        if (m->id == 0x14)
            m10c = 0;
        V()->FUN_007ea810();
        break;
    case 0x10:
        if (DAT_00b43cec)
        {
            Vw8 *v = V();
            m33c = 0;
            m340 = 0;
            m344 = 0;
            m348 = 0;
            v->FUN_007e6c60();
            v->Refresh();
            Poke(0);
        }
        return true;
    case 0x230e27ac:
    {
        Cmd8 cl(((Str8 *)m->b)->Chars());
        return V()->FUN_007f3510(m->a, cl);
    }
    case 0xe4a85d91:
    {
        Lh8 h;
        return !h.Launch(m->b, false);
    }
    case 0x6a5bdfcd:
    case 0x6a720993:
    case 0xea5bdfbc:
        V()->FUN_007e7830(m);
        break;
    case 0x30:
        break;
    }
    return FUN_0099ccf0(m);
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5
// fixes-bug: drafts ignore the bool result of FUN_007e67d0 (key-up path); the original returns true when it is set; best draft also relies on volatile
// improves: 007F3E50

// submitted: noratheexplora
// improves: 007F3E50
