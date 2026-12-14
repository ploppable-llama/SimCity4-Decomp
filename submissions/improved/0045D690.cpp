#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct Elem { unsigned char type; char p1[0x23]; unsigned id; char p28[0xc]; };
struct ElemVec { Elem* b; Elem* e; };
struct Def { V16 V4 V1 V1 V1 virtual ElemVec* Elems(); };
struct Lot {
    V1 V1 virtual void Release();
    V4 virtual unsigned Type();
    V16 V1 V1 V1 virtual bool GetId(unsigned*);
};
struct LNode { LNode* next; LNode* prev; Lot* v; };
struct Occ {
    V4 V4 V1 virtual Def* GetDef();
    V16 V16 V4 V1 V1 V1 virtual void Collect(LNode**);
};
struct ONode { ONode* next; ONode* prev; Occ* v; };
struct OList { ONode* head; int x4; };
struct OIt { ONode* cur; OList* list; };
struct Lister { void Remove(OIt**); };
struct Occs { V4 V4 V4 V1 V1 V1 virtual OIt* Iter(); };
struct Sub1 { V16 V1 V1 V1 virtual void Add(Lot*, int); };
struct Sub2 { V16 V4 V4 V4 V1 virtual void Add(Lot*); };
struct Mgr {
    V16 V16 V1 virtual Occs* GetOccs();
    virtual void* G34();
    virtual Sub2* G35();
    V16 V4 V1 V1 V1 virtual Sub1* G59();
    V16 V1 V1 V1 virtual void* G79();
};
extern Mgr* DAT_00b43cec;
struct HNode { HNode* next; unsigned k; };
struct HSet {
    int fn; HNode** b; HNode** e; HNode** c; unsigned n;
    void Init(unsigned);
    void Resize(unsigned);
    void InsertNR(HNode** out, const unsigned* k);
    void Clear();
};
struct Alloc { V1 V1 V1 virtual void* New(unsigned); virtual void Free(void*); virtual void Get(unsigned, unsigned, Alloc**); };
struct Fw { V4 V1 virtual void Get(unsigned, unsigned, Alloc**); };
Fw* RZGetFramework();
struct AutoA { Alloc* p; void Done(); };
extern Alloc* DAT_00b207e4;
void RZSTLFree(void*);
void DelIt(void*);
struct Sched { V4 V4 V1 V1 V1 virtual void Post(void (*)(void*), void*); };
extern Sched* DAT_00b43d58;
void FUN_0045d310(void*);

__forceinline Alloc* GetAlloc()
{
    if (!DAT_00b207e4)
    {
        AutoA t;
        t.p = 0;
        Fw* f = RZGetFramework();
        if (f)
            f->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
        DAT_00b207e4 = t.p;
        t.Done();
    }
    return DAT_00b207e4;
}

__forceinline bool Has(HSet& h, unsigned k)
{
    HNode* p = h.b[k % (unsigned)(h.e - h.b)];
    for (; p; p = p->next)
        if (p->k == k)
            return true;
    return false;
}

struct LotList {
    LNode* head;
    void Clear();
};

#pragma code_seg(".text$0045D690")
void FUN_0045d690()
{
    Occs* occs = DAT_00b43cec->GetOccs();
    DAT_00b43cec->G34();
    DAT_00b43cec->G59();
    DAT_00b43cec->G35();
    DAT_00b43cec->G79();
    OIt* it = occs->Iter();
    if (!it)
        return;
    for (;;)
    {
        if (!it->list || it->cur == it->list->head)
            break;
        ONode* n = it->cur;
        it->cur = n->next;
        Occ* o = n->v;
        Def* d = o->GetDef();
        if (!d)
            continue;
        ElemVec* v = d->Elems();
        Elem* end = v->e;
        HSet hs;
        hs.b = 0;
        hs.e = 0;
        hs.c = 0;
        hs.n = 0;
        hs.Init(100);
        hs.Resize(v->e - v->b);
        for (Elem* p = v->b; p != end; p++)
        {
            switch (p->type)
            {
            case 1:
            case 4:
                hs.Resize(hs.n + 1);
                HNode* r;
                hs.InsertNR(&r, &p->id);
            }
        }
        LotList lots;
        lots.head = 0;
        LNode* h = (LNode*)GetAlloc()->New(0xc);
        h->next = h;
        h->prev = h;
        lots.head = h;
        o->Collect(&lots.head);
        LNode* last = lots.head;
        unsigned k1, k2;
        for (LNode* q = last->next; q != last; q = q->next)
        {
            Lot* l = q->v;
            unsigned t = l->Type();
            switch (t)
            {
            case 0x74758926:
            {
                unsigned& k = k2;
                if (l->GetId(&k) && !Has(hs, k))
                    DAT_00b43cec->G59()->Add(l, 0);
                break;
            }
            case 0xa823821e:
            {
                unsigned& k = k1;
                if (l->GetId(&k) && !Has(hs, k))
                    DAT_00b43cec->G35()->Add(l);
                break;
            }
            }
            l->Release();
        }
        lots.Clear();
        GetAlloc()->Free(lots.head);
        hs.Clear();
        if (hs.b)
            RZSTLFree(hs.b);
    }
    if (it->list)
    {
        OIt* t = it;
        ((Lister*)&it->list->x4)->Remove(&t);
    }
    DelIt(it);
    DAT_00b43d58->Post(FUN_0045d310, DAT_00b43d58);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is raw Ghidra output that walks an uninitialised unaff_ESI list, overwrites the occupant pointer with its definition and reads stack junk for the hash buckets; clean rewrite: for each occupant collect lot ids of type 1/4 into a hash set, collect its lots into a list, add the unknown ones of the two lot types (switch on type), then free list and set
// improves: 0045D690
