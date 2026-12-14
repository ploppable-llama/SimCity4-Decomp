// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
    virtual int slot12(int);   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cISC4DemandSimulator_VT {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A8FF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
extern "C" void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
struct IObj {
    V1 virtual void AddRef(); virtual void Release();
    V1 V1 virtual void A5(void*, void*); V1 virtual void A7(void*, void*);
};
struct DemSrc { V16 V16 V4 virtual IObj* Get(); };
extern DemSrc* DAT_00b43c94;
struct VecU {
    int* b; int* e; int* c;
    void FUN_0051ca60(int*, int*, char*, int, int);
};
struct TNode { char color; TNode* p; TNode* l; TNode* r; int key; void* val; };
struct FMap {
    TNode* head; int size; int pad;
    FMap() {}
    FMap(const FMap&);
    int* FUN_006a3170(void*);
    void FUN_006a25c0(TNode*);
};
void FUN_006a8f40(int*, int*, FMap);
struct Dem {
    V4 V1 virtual void A5(void*, void*); V1 virtual void A7(void*, void*);
    V4 V4 virtual float Cap(int);
    V1 virtual int Avail(int); virtual void Give(int, float);
};
struct DMapObj { V16 virtual void Add(float); };
struct DMap { DMapObj** FUN_00497a00(int*); };
struct Range { V4 V4 virtual float Lo(); virtual float Hi(); };
struct Occ {
    V4 V1 virtual int Purpose(); virtual int Id();
    V4 V4 V1 V1  V1 virtual Range* Rng();
};
struct LotMgr {
    V16 V16 V1 V1 virtual TNode** Occs();
    V16 V1 virtual unsigned LastTime(int);
};
struct Clk { V16 V4 V4 V1 V1 virtual unsigned Now(); };
struct ClkH { V4 V1 V1 V1 virtual Clk* Get(); };
extern ClkH* DAT_00b43d5c;
struct Stat { V4 V4 V4 virtual void Set(int, int); };
extern Stat* DAT_00b43dc0;
__forceinline TNode* TreeInc(TNode* n) {
    if (n->r != 0) {
        n = n->r;
        while (n->l != 0) n = n->l;
    } else {
        TNode* y = n->p;
        while (n == y->r) { n = y; y = y->p; }
        if (n->r != y) n = y;
    }
    return n;
}
struct DS {
    void Export();
    int FUN_006a68e0(Dem*, int, float);
    void FUN_006a6af0(Dem*, int, float);
};
#pragma code_seg(".text$006A8FF0")
void DS::Export()
{
    DemSrc* c_4 = DAT_00b43c94;
    IObj* obj = c_4->Get();
    TNode *ln;
    if (obj)
    {
        obj->AddRef();
    }
    int a00, a01, a10, a11;
    char tmp;
    obj->A5(&a10, &a00);
    obj->A7(&a11, &a01);
    TNode* lh = AT(TNode*, 0x9c);
    {
        VecU v;
        {
            int *e;
            ln = (TNode*)lh->color;
            ln = *(TNode**)lh;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            if (ln != lh)
            {
                do
                {
                    e = v.e;
                    int x = ((int*)ln)[2];
                    if (e != v.c)
                    {
                        if (e)
                        {
                            *e = x;
                        }
                        v.e = e + 1;
                    }
                    else
                    {
                        v.FUN_0051ca60(e, &x, &tmp, 1, 1);
                    }
                    ln = *(TNode**)ln;
                }
                while (ln != AT(TNode*, 0x9c));
            }
        }
        {
            FMap m;
            m.head = 0;
            m.head = (TNode*)FUN_0090cf54(0x18);
            m.size = 0;
            m.head->color = 0;
            m.head->p = 0;
            m.head->l = m.head;
            m.head->r = m.head;
            int tR = 0, tC = 0, tI = 0;
            TNode** tree = AT(LotMgr*, 0x3c)->Occs();
            TNode* it = (*tree)->l;
            if (it != *tree)
            {
                do
                {
                    Occ* occ = (Occ*)it->val;
                    int id = occ->Id();
                    unsigned last = AT(LotMgr*, 0x3c)->LastTime(id);
                    unsigned now = DAT_00b43d5c->Get()->Now();
                    if (now > last && now - last > 0x41)
                    {
                        Range* rg = occ->Rng();
                        float rem = (rg->Hi()) - rg->Lo();
                        if (rem >= 10.0f)
                        {
                            TNode* lst = AT(TNode*, 0x9c);
                            TNode* n = *(TNode**)lst;
                            if (n != lst)
                            {
                                do
                                {
                                    Dem* d = ((Dem**)n)[2];
                                    int b00, b01, b10, b11;
                                    void* a_125 = &b10;
                                    d->A5(a_125, &b00);
                                    d->A7(&b11, &b01);
                                    {
                                        Dem* key = d;
                                        float f = d->Cap(id) * 3.0f;
                                        {
                                            int* slot = m.FUN_006a3170(&key);
                                            *slot = *(int*)&f;
                                        }
                                    }
                                    n = *(TNode**)n;
                                }
                                while (n != AT(TNode*, 0x9c));
                            }
                            int* c_317 = v.b;
                            FUN_006a8f40(c_317, v.e, m);
                            int* c_120 = c_317;
                            {
                                int* cur = c_120;
                                if (cur != v.e)
                                {
                                    do
                                    {
                                        Dem* d = (Dem*)*cur;
                                        int amt = d->Avail(id);
                                        if ((float)amt > 1000.0f)
                                        {
                                            amt = 1000;
                                        }
                                        if ((float)amt > rem)
                                        {
                                            amt = (int)rem;
                                        }
                                        float fa = (float)amt;
                                        if (fa >= 10.0f)
                                        {
                                            int key2 = id + 0x10000;
                                            d->Give(id, fa);
                                            (*((DMap*)((char*)this + 0x50))->FUN_00497a00(&key2))->Add(fa);
                                            rem -= fa;
                                            switch (occ->Purpose())
                                            {
                                                case 1:
                                                tR += amt;
                                                break;
                                                case 2:
                                                tC += amt;
                                                break;
                                                case 3:
                                                tI += amt;
                                                break;
                                            }
                                            FUN_006a68e0(d, id, fa);
                                            FUN_006a6af0(d, id, fa);
                                        }
                                        if (rem < 10.0f)
                                        {
                                            break;
                                        }
                                        cur++;
                                    }
                                    while (cur != v.e);
                                }
                            }
                        }
                    }
                    it = TreeInc(it);
                }
                while (it != *tree);
            }
            Stat* st = DAT_00b43dc0;
            st->Set(0x6a774f64, tR);
            st->Set(0xca774f69, tC);
            st->Set(0xaa772f1d, tI);
            if (m.size != 0)
            {
                TNode* n = m.head->p;
                if (n)
                {
                    do
                    {
                        m.FUN_006a25c0(n->r);
                        TNode* y = n->l;
                        FUN_0090cf63(n);
                        n = y;
                    }
                    while (n);
                }
                m.head->l = m.head;
                m.head->p = 0;
                m.head->r = m.head;
                m.size = 0;
            }
            if (m.head)
            {
                FUN_0090cf63(m.head);
            }
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
    }
    obj->Release();
}
#pragma code_seg()


// submitted: wave12-a; model claude-opus-5-5
// fixes-bug: switch on Purpose(): best draft lets case 2 fall into case 1 and sends the totals to the wrong Set() ids; asm has case1->0x6a774f64, case2->0xca774f69, case3->0xaa772f1d, each with break
// improves: 006A8FF0
// submitted: noratheexplora
// fixes-bug: map clear frees each node and then reads node->l from the freed node (use after free); the original (inlined _Rb_tree::_M_erase) reads the left child before the free
// improves: 006A8FF0
