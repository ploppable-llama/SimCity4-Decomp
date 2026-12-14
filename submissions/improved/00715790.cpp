//@@block 00715790
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ {
    V4 V4 V1 virtual bool IsType(int);
    V16 V16 V4 V1 V1 virtual void F48();
    V4 V4 V1 V1 virtual void GetId(int*, int*);
};
struct Msg {
    virtual void QI(); virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(unsigned); V4 V1
    virtual void SetA(int); V4
    virtual void SetB(int); V4
    virtual void SetC(int);
};
struct MsgRaw { Msg* Ctor(); };
void* MsgNew(unsigned);
struct MsgSrv { V4 virtual void Post(Msg*, int); };
struct HIt { void* node; void* tab; };
struct HT {
    char pad[0x10]; unsigned count;
    void resize(unsigned);
    void insert_unique(HIt* out, const int* key);
    HIt* find(HIt* out, const int* key);
    void erase(const HIt*);
};
struct cSC4TrafficSimulator {
    char p0[0x18]; MsgSrv* ms; char p1[0x318 - 0x1c]; short m318; char p2[0x744 - 0x31a];
    unsigned m744; char p3[0x7e0 - 0x748]; int m7e0; int m7e4; char p4[4]; HT a; HT b;
    void UpdateMassTransitBudget();
    void Func(Occ*, bool);
};
#pragma code_seg(".text$00715790")
void cSC4TrafficSimulator::Func(Occ* o, bool add)
{
    o->F48();
    if (add)
    {
        m744 = m744 + 1;
    }
    else
    {
        if (m744 > 0)
        {
            m744 = m744 - 1;
        }
    }
    if (!o->IsType(9))
    {
        int x, y;
        HIt it;
        o->GetId(&x, &y);
        int key = ((unsigned char)x << 8) | y;
        HT* h = &a;
        if (add)
        {
            h->resize(h->count + 1);
            struct { HIt i; bool ok; } rp;
            h->insert_unique(&rp.i, &key);
            m7e0 = m7e0 + 1;
        }
        else
        {
            HIt r;
            HIt* f = h->find(&r, &key);
            if (f->node)
            {
                it = *f;
                h->erase(&it);
            }
            else
            {
                h = &b;
                f = h->find(&r, &key);
                if (f->node)
                {
                    it = *f;
                    h->erase(&it);
                    m7e4 = m7e4 - 1;
                    --m318;
                    void* p = MsgNew(0x2c);
                    Msg* m = p ? ((MsgRaw*)p)->Ctor() : 0;
                    m->AddRef();
                    m->SetType(0x69247dc8);
                    m->SetA(x);
                    m->SetB(y);
                    m->SetC(0);
                    ms->Post(m, 0);
                    m->Release();
                }
            }
            m7e0 = m7e0 - 1;
        }
    }
    UpdateMassTransitBudget();
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 00715790
