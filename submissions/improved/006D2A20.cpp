//@@block 006D2A20
typedef unsigned int uint; typedef unsigned unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Stat {
    V1 V1 virtual void Release();
    V16 V16 V16
    virtual void SetA(double); V1 virtual void SetB(double);
    virtual double GetC(int); virtual void SetD(int, double);
    virtual double GetD(int); virtual void SetE(int, double);
    V1 virtual void SetF(int, double); V1 virtual void SetG(int, double);
    V1 virtual void SetH(int, double);
    V4 V1 virtual void Attach(void*); V1 virtual void Refresh();
};
struct StatMgr { V16 V16 V4 virtual Stat* Get(); };
struct Info { V4 V1 V1 virtual long long A(); V4 V4 V1 virtual long long B(); };
struct Holder {
    V4 V4 V1 virtual void* Get(uint);
};
struct Owner { V4 V1 V1 virtual Holder* Props(); };
struct Sim {
    V16 V16 virtual void* GetCity();
    V16 V1 V1 V1 virtual Info* GetInfo();
};
struct CityNbr { V4 V4 V4 virtual void Set(uint, int); };
struct Clock { V4 V1 V1 V1 virtual uint Date(); };
struct DateV { V16 V16 V4 V4 virtual void Add(int); };
struct Date {
    int a, b, v, c;
    void FUN_00912dfa(uint);
    void FUN_00912e24(const Date*);
    void FUN_009128bf();
};
struct Item { V4 V4 virtual int Type(); V4 V4 V4 V1 virtual long long Value(); };
struct Node { Node* next; Node* prev; Stat* val; };
struct NList { Node* head; unsigned char FUN_00411fe0(); };
struct Alloc { V1 V1 V1 virtual void* New(int); virtual void Free(void*); };
struct Com { V4 V1 virtual void Query(uint, uint, Alloc**); };
struct AllocRef { Alloc* p; void FUN_00411870(); };
struct Sub { V4 V4 V1 V1 virtual long long Value(); };
struct Stats { V4 V4 V4 V1 V1 V1 virtual long long Value(); V4 virtual Sub* Find(uint); };
struct Top { V16 V4 V4 V4 virtual Stats* Find(uint); };
struct Res {
    V4 V4 V1 V1 V1 virtual int B(); virtual int A();
};
struct Com2 { V4 V4 V4 V1 V1 virtual int A(); V4 V4 virtual int B(); };
struct Pop { V4 V4 V1 V1 virtual void Get(int*, int*); };
struct Curve { short FUN_005f4620(void*); double FUN_005f4250(float); };
struct NSim {
    V16 V4 virtual void GetList(NList*, int);
    V16 virtual Owner* Own();
    char p4[0x1c]; Node* head; char p24[8]; Curve curve; char p2d[0xf]; uchar f3c; uchar f3d;
    void FUN_006d2a20(Sim*);
};
extern StatMgr* DAT_00b43c94;
extern Sim* DAT_00b43cec;
extern Clock* DAT_00b43d5c;
extern Alloc* DAT_00b207e0;
extern Res* DAT_00b43da0;
extern Com2* DAT_00b43d94;
extern Top* DAT_00b43d64;
extern Pop* DAT_00b43d28;
struct IndAll {
    V16 V4 V4 V4 V1 V1 V1
    virtual uint C7c(); virtual uint C80(); V1 virtual long long L88();
    virtual long long L8c(); V1 V1 virtual long long L98();
};
extern IndAll* DAT_00b43d9c;
Com* FUN_008793ec();
char FUN_005fd4f0(void*, uint, float*);
__forceinline Alloc* GetAlloc()
{
    Alloc* a = DAT_00b207e0;
    if (!a) {
        AllocRef tmp;
        tmp.p = 0;
        Com* c = FUN_008793ec();
        if (c) c->Query(0x3ae4bea3, 0x3ae4beab, &tmp.p);
        DAT_00b207e0 = tmp.p;
        tmp.FUN_00411870();
        a = DAT_00b207e0;
    }
    return a;
}
#pragma code_seg(".text$006D2A20")
void NSim::FUN_006d2a20(Sim* sim)
{
    Stat *q;
    if (sim == 0)
    {
        return;
    }
    if (sim != DAT_00b43cec)
    {
        return;
    }
    Stat* st = DAT_00b43c94->Get();
    st->SetA((double)DAT_00b43cec->GetInfo()->A());
    st->SetB((double)DAT_00b43cec->GetInfo()->B());
    Holder* prop = Own()->Props();
    CityNbr* city = (CityNbr*)DAT_00b43cec->GetCity();
    float days;
    FUN_005fd4f0(prop, 0xea46934f, &days);
    days = days * 12.0f;
    Date d1;
    d1.FUN_00912dfa(DAT_00b43d5c->Date());
    Date d2;
    d2.FUN_00912e24(&d1);
    ((DateV*)&d2.v)->Add(0x5b);
    double s0 = 0.0f;
    double s1 = 0.0f;
    double s2 = 0.0f;
    for (Node* n = head->next; n != head;)
    {
        Stat* c_415 = n->val;
        n = n->next;
        float v = (float)((Item*)c_415)->Value();
        switch (((Item*)c_415)->Type())
        {
            case 0x4773ffe4:
            s0 = v + s0;
            break;
            case 0x4773ffe2:
            s1 = v + s1;
            break;
            case 0x4773ffe0:
            s2 = v + s2;
            break;
        }
    }
    NList list;
    list.head = 0;
    Node* h = (Node*)GetAlloc()->New(0xc);
    h->next = h;
    h->prev = h;
    list.head = h;
    GetList(&list, 0);
    Stat* s = DAT_00b43c94->Get();
    while (list.head->next != list.head)
    {
        q = list.head->prev->val;
        if (q)
        {
            q->Attach(&head);
            q->Refresh();
        }
        Node* t = list.head->prev;
        Node* tn = t->next;
        Node* tp = t->prev;
        Node* *ps_next = &tp->next;
        *ps_next = tn;
        tn->prev = tp;
        Stat* c_106 = t->val;
        if (c_106)
        {
            c_106->Release();
        }
        GetAlloc()->Free(t);
    }
    s->Attach(&head);
    s->Refresh();
    f3c = 0;
    f3d = 0;
    list.FUN_00411fe0();
    Res* res = DAT_00b43da0;
    double a = (double)res->A();
    double b = (double)res->B();
    double c = st->GetD(1);
    double d = st->GetC(1);
    double e = 1e-05f;
    Top* c_59 = DAT_00b43d64;
    Stats* x = c_59->Find(0x8910bc8a);
    if (x != 0)
    {
        e = ((double)x->Value() + s2) / (c + a + 1.0f);
    }
    st->SetF(1, a);
    st->SetG(1, b);
    st->SetD(1, d);
    st->SetE(1, c);
    st->SetH(1, e);
    city->Set(0xaa11f837, (int)c);
    CityNbr* c_91 = city;
    c_91->Set(0xaa11f83a, (int)d);
    Sub* sb = x->Find(0x1f470000);
    double h68 = 0.0f;
    if (sb)
    {
        h68 = (double)sb->Value();
    }
    Com2* com = DAT_00b43d94;
    a = (double)com->A();
    b = (double)com->B();
    double c_s1 = st->GetD(2);
    d = st->GetC(2);
    e = 1e-05f;
    Stats* y = c_59->Find(0xaa4014b4);
    if (y)
    {
        e = ((double)y->Value() + s1) / (c_s1 + a + 1.0f);
    }
    st->SetF(2, a);
    st->SetG(2, b);
    st->SetD(2, d);
    st->SetE(2, c_s1);
    st->SetH(2, e);
    city->Set(0x0a14ebb5, (int)c_s1);
    city->Set(0xca14ebc6, (int)d);
    int p24 = 0, p20 = 0;
    DAT_00b43d28->Get(&p24, &p20);
    uint diff = p20 - p24;
    IndAll* ind = DAT_00b43d9c;
    float t = (float)ind->L98();
    t = (float)ind->L88() + t;
    t = (float)ind->C80() + t;
    t = (float)ind->C7c() + t;
    a = t + (float)diff / days;
    b = (double)ind->L8c();
    c_s1 = st->GetD(3);
    d = st->GetC(3);
    double e_s1 = 1e-05f;
    Stats* z = c_59->Find(0x6a42a8f5);
    if (z != 0)
    {
        e_s1 = ((double)z->Value() + h68 + s0) / (c_s1 + a + 1.0f);
        void* r = prop->Get(0x4b61ffc9);
        if (r)
        {
            curve.FUN_005f4620(r);
        }
        e_s1 = curve.FUN_005f4250((float)e_s1);
    }
    st->SetF(3, a);
    st->SetG(3, b);
    st->SetD(3, d);
    st->SetE(3, c_s1);
    st->SetH(3, e_s1);
    city->Set(0xea11017b, (int)d);
    city->Set(0xea11017e, (int)c_s1);
    city->Set(0xeb54f32e, (int)b);
    city->Set(0x4b54f333, (int)a);
    d2.FUN_009128bf();
    d1.FUN_009128bf();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: IndAll had one vtable slot too many (called 36/37/40 instead of 34/35/38); the commodity loop advanced n before reading n->val; 0x4773ffe4 went into s1 instead of s0
// improves: 006D2A20
