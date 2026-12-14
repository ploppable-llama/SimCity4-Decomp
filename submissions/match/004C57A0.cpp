#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
struct Proc5 { V1 virtual void AddRef(); virtual void Release(); };
// member-function proc: vtable 00A90980, {vt, 0, owner}
extern void* PTR_FUN_00a90980;
struct QProc5 { void* vt; int m4; void* owner; __forceinline Proc5* Init(void* o) { vt = &PTR_FUN_00a90980; m4 = 0; owner = o; return (Proc5*)this; } };
struct Hook5 { V2 virtual void Release(); V4 virtual void SetProc(Proc5*); };
struct W5 {
    virtual bool QI(unsigned, Hook5**);               // 0
    V1
    virtual void Release();                           // 2
    V8 V2 V1
    virtual void Add(W5*);                            // 14 (+0x38)
    virtual void Remove(W5*);                         // 15 (+0x3c)
    virtual void Add2(W5*);                           // 16 (+0x40)
    V4 V2
    virtual void Show();                              // 23 (+0x5c)
    V8 V4
    virtual void GetChild(unsigned, unsigned, W5**);  // 36 (+0x90)
    V4
    virtual int Width();                              // 41 (+0xa4)
    V2
    virtual int Left();                               // 44 (+0xb0)
    virtual int Right();                              // 45 (+0xb4)
    V8 V2
    virtual void SetPos(int, int);                    // 56 (+0xe0)
    V8 V4
    virtual void Activate();                          // 69 (+0x114)
    virtual void Refresh();                           // 70 (+0x118)
};
struct WRef5 {
    W5* p;
    __forceinline W5** AsPPVoid() { W5* t = p; if (t) { p = 0; t->Release(); } return &p; }
    __forceinline operator W5*() const { return p; }
    __forceinline W5* operator->() const { return p; }
};
struct Box5 {
    V1
    virtual void AddRef();          // 1
    virtual void Release();         // 2
    virtual W5* Win();              // 3
    V4 V2
    virtual void SetA(unsigned);    // 10 (+0x28)
    virtual void SetB(unsigned);    // 11 (+0x2c)
    V4 V1
    virtual void SetRect(int*);     // 17 (+0x44)
    Box5* FUN_00799dd0();
};
struct Own5 { V2 V1 virtual W5* Win(); V16 V16 V2 V1 virtual char Flag(); };
struct Disp5 { V4 V1 virtual void Add(void*, unsigned); };
struct Timer5 { V8 V1 virtual void Set(void*, void*); };
void* __cdecl FUN_005e55e0(unsigned);
char __cdecl FUN_005f9480(unsigned*, W5*, unsigned, unsigned, W5**);
extern Disp5* DAT_00b43ccc;
void FUN_004c4e70();
struct Query5 {
    void* vt;
    char f4; char p5[7];
    unsigned fc, f10;
    char p14[8];
    Own5* own;
    char p20[8];
    char f28[0x1c];
    Box5* box;
    WRef5 a;
    WRef5 c;
    Timer5 timer;
    char p54[0x24];
    char f78; char p79[0x13];
    int type;
    char p90[4];
    char f94;
    char Init();
    bool FUN_005fb1d0();
};
#pragma code_seg(".text$004C57A0")
char Query5::Init()
{
    if (f4)
        return 1;
    {
        switch (type)
        {
        case 1:
            fc = 0xc7af928f;
            f10 = 0xcb8d5b54;
            break;
        default:
            fc = 0xc7af928e;
            f10 = 0x816d7f74;
            break;
        }
        FUN_005fb1d0();
        Disp5* d = DAT_00b43ccc;
        if (d)
        {
            d->Add(f28, 0xa456d95);
            d->Add(f28, 0xa456d96);
            d->Add(f28, 0x26d31ec2);
            d->Add(f28, 0xa6b79602);
            d->Add(f28, 0x66956814);
            d->Add(f28, 0x69247dc7);
        }
        timer.Set((void*)FUN_004c4e70, this);
        f78 = 1;
        f94 = own->Flag();
        void* mem = FUN_005e55e0(0x1b4);
        Box5* nb = mem ? ((Box5*)mem)->FUN_00799dd0() : 0;
        Box5* ob = box;
        if (nb != ob)
        {
            if (nb)
                nb->AddRef();
            box = nb;
            if (ob)
                ob->Release();
        }
        box->SetB(0xa85f1a83);
        box->SetA(0xa52f5c6);
        {
            int rc[4];
            rc[0] = -40;
            rc[1] = -40;
            rc[2] = 40;
            rc[3] = 40;
            box->SetRect(rc);
        }
        box->Win()->Refresh();
        Box5* b = box;
        own->Win()->Add(b->Win());
        if (type == 1)
        {
            WRef5 root;
            {
                unsigned key[3];
                key[0] = 0;
                key[1] = 0x96a006b0;
                key[2] = 0xabb0120f;
                root.p = 0;
                FUN_005f9480(key, own->Win(), 0x6bb92bcb, 0x22ba0121, &root.p);
            }
            if (root)
            {
                QProc5* qp = (QProc5*)FUN_005e55e0(0xc);
                Proc5* proc = qp ? qp->Init(this) : 0;
                if (proc)
                    proc->AddRef();
                root->GetChild(0xbb0f5e7, 0x22ba0121, a.AsPPVoid());
                root->GetChild(0x6bb92bca, 0x22ba0121, c.AsPPVoid());
                if (a)
                {
                    root->Remove(a);
                    own->Win()->Add(a);
                    W5* ow = own->Win();
                    a->SetPos(-2 - a->Width() + ow->Width(), 2);
                    Hook5* hook = 0;
                    if (a->QI(0x5386d516, &hook))
                        hook->SetProc(proc);
                    a->Show();
                    a->Activate();
                    if (hook)
                        hook->Release();
                }
                if (c)
                {
                    root->Remove(c);
                    own->Win()->Add(c);
                    c->SetPos(a->Right() - c->Width(), a->Left());
                    Hook5* hook = 0;
                    if (c->QI(0x5386d516, &hook))
                        hook->SetProc(proc);
                    c->Show();
                    c->Refresh();
                    if (hook)
                        hook->Release();
                }
                own->Win()->Add2(root);
                if (proc)
                    proc->Release();
                if (root)
                    root->Release();
            }
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
