//@@block 00494B30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ2 { V1 V1 virtual void Release(); V4 virtual int s7(); V16 V4 V4 virtual char s32(int); };
struct Op2 { Occ2* occ; char op; char a; char b; char pad; };
__forceinline void Clr2(Op2* o)
{
    Occ2* t = o->occ;
    o->op = 0;
    if (t) { o->occ = 0; t->Release(); }
}
struct RaTag { RaTag() {} };
extern "C" Op2* __cdecl rm2_490b00(Op2*, Op2*, Op2*, const RaTag&, int*);
__forceinline void Destroy2(Op2* f, Op2* l) { for (; f != l; ++f) if (f->occ) f->occ->Release(); }
struct cSC4ModelMaker {
    char p0[0xe4]; Op2* b; Op2* e;
    void DoCreated(Occ2*, char, int);
    void DoDestroyed(Occ2*, char, int);
    void DoShown(Occ2*, char, int);
    void DoChanged(Occ2*, char, int);
    void DoMoved(Occ2*, char, int);
    void DoHilighted(Occ2*, int, int);
    void DoInserted(Occ2*, char, int);
    void DoRemoved(Occ2*, char, int);
    void EnableDeferredOccupantOperations();
    __forceinline void erase(Op2* first, Op2* last)
    {
        Op2* ne = rm2_490b00(last, e, first, RaTag(), 0);
        Destroy2(ne, e);
        e = ne;
    }
    __forceinline void clear() { erase(b, e); }
};
#pragma code_seg(".text$00494B30")
void cSC4ModelMaker::EnableDeferredOccupantOperations()
{
    int n = e - b;
    if (n != 0)
    {
        for (int i = n - 1; i >= 0; --i)
        {
            Op2* oi = &b[i];
            if (oi->op == 2)
            {
                for (int j = i - 1; j >= 0; --j)
                {
                    Op2* oj = &b[j];
                    if (oj->occ == oi->occ)
                    {
                        int op = oj->op;
                        Clr2(oj);
                        if (op == 1)
                        {
                            Clr2(oi);
                            break;
                        }
                    }
                }
            }
        }
        for (int k = (e - b) - 1; k >= 0; --k)
        {
            Op2* bb = b;
            if (bb[k].op == 4)
            {
                Occ2* o = bb[k].occ;
                Op2* pj = &bb[k - 1];
                for (int j = k - 1; j >= 0; --j, --pj)
                {
                    if (pj->occ == o && pj->op == 7)
                    {
                        bb[k].op = 0;
                        if (o) { bb[k].occ = 0; o->Release(); }
                        break;
                    }
                }
            }
        }
        for (Op2* p = b; p != e; ++p)
        {
            if (p->op)
            {
                char r = p->occ->s32(4);
                unsigned v = p->occ->s7();
                switch (p->op)
                {
                    case 1: DoCreated(p->occ, r, v); break;
                    case 2: DoDestroyed(p->occ, r, v); break;
                    case 3: DoShown(p->occ, r, v); break;
                    case 4: DoChanged(p->occ, r, v); break;
                    case 5: DoMoved(p->occ, r, v); break;
                    case 6: DoHilighted(p->occ, p->a, p->b); break;
                    case 7: DoInserted(p->occ, r, v); break;
                    case 8: DoRemoved(p->occ, r, v); break;
                }
            }
        }
        clear();
    }
}
#pragma code_seg()




// submitted: draft8-b; model claude-opus-5-5
// improves: 00494B30
// submitted: noratheexplora
// improves: 00494B30
