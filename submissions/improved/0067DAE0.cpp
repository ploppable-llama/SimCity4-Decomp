//@@block 0067DAE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IAllC {
    V1 virtual void AddRef(); virtual void Release(); virtual unsigned Count();
    virtual char Enum(IAllC**); V4 virtual IAllC* Child(); V1 V1 virtual void Get(unsigned, IAllC**);
};
struct RefC {
    IAllC* p;
    RefC& operator=(IAllC* n)
    {
        IAllC* old = p;
        if (n != old)
        {
            if (n)
                n->AddRef();
            p = n;
            if (old)
                old->Release();
        }
        return *this;
    }
    RefC& operator=(const RefC& o)
    {
        if (&o != this)
            *this = o.p;
        return *this;
    }
};
struct PairC { unsigned key; RefC val; };
struct VecC {
    PairC* b; PairC* e;
    int FUN_0077c420(PairC*, PairC*);
    int FUN_005ff5d0(PairC*, PairC*);
};
PairC* FUN_005fe940(PairC*, PairC*, PairC*, VecC*, int);
struct cPropC {
    char pad[0x24]; PairC* m24; PairC* m28; int pad2c; IAllC* m30; VecC m34;
    void FUN_0067dae0(VecC* v);
};
#pragma code_seg(".text$0067DAE0")
void cPropC::FUN_0067dae0(VecC* v)
{
    if (!v)
    {
        v = &m34;
        if (!v)
            return;
    }
    v->FUN_0077c420(v->b, v->e);
    if (m30)
    {
        IAllC* en = 0;
        if (m30->Child()->Enum(&en))
        {
            while (en->Count() > 0)
            {
                IAllC* p;
                en->Get(0x452160ec, &p);
                unsigned id = p->Count();
                PairC* end = v->e;
                IAllC* ref = 0;
                PairC pr;
                pr.key = id;
                pr.val.p = ref;
                PairC* it = FUN_005fe940(v->b, end, &pr, v, 0);
                if (it != end && it->key == id)
                    it->val = p;
                else
                {
                    if (p)
                    {
                        p->AddRef();
                        ref = p;
                        pr.val.p = ref;
                    }
                    v->FUN_005ff5d0(it, &pr);
                }
                p->Release();
                if (ref)
                    ref->Release();
            }
            en->Release();
        }
    }
    for (PairC* it2 = m24; it2 != m28; it2++)
    {
        PairC* q = v->b;
        PairC* ve = v->e;
        int n = ve - q;
        while (n > 0)
        {
            int h = n >> 1;
            if (q[h].key < it2->key)
            {
                q = &q[h + 1];
                n += -1 - h;
            }
            else
                n = h;
        }
        if (q != ve && q->key == it2->key)
            q->val = it2->val;
        else
            v->FUN_005ff5d0(q, it2);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0067DAE0
