// rewrite: find an occupant of a given kind near a cell (list query with fallbacks)
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#endif
typedef unsigned int uint;
struct Alloc_6D1F { V1 V1 V1 virtual void *New(int); virtual void Free(void *); };
struct Com_6D1F { V4 V1 virtual void Query(uint, uint, Alloc_6D1F **); };
struct AllocRef_6D1F { Alloc_6D1F *p; void FUN_00411870(); };
extern Alloc_6D1F *DAT_00b207dc;
Com_6D1F *FUN_008793ec();
__forceinline Alloc_6D1F *GetAlloc_6D1F()
{
    Alloc_6D1F *a = DAT_00b207dc;
    if (!a) {
        AllocRef_6D1F tmp;
        tmp.p = 0;
        Com_6D1F *c = FUN_008793ec();
        if (c) c->Query(0x3ae4bea3, 0x3ae4beab, &tmp.p);
        DAT_00b207dc = tmp.p;
        tmp.FUN_00411870();
        a = DAT_00b207dc;
    }
    return a;
}
struct Occ_6D1F;
struct Node_6D1F { Node_6D1F *next, *prev; Occ_6D1F *val; };
struct It_6D1F { Node_6D1F *n; It_6D1F(Node_6D1F *p) : n(p) {} It_6D1F(const It_6D1F &o) : n(o.n) {} };
struct List_6D1F {
    Node_6D1F *head;
    __forceinline List_6D1F()
    {
        head = 0;
        Node_6D1F *h = (Node_6D1F *)GetAlloc_6D1F()->New(0xc);
        h->next = h;
        h->prev = h;
        head = h;
    }
    ~List_6D1F() { Dtor_00411F80(); }
    void Dtor_00411F80();
    It_6D1F Erase(It_6D1F it);
    It_6D1F begin() { return It_6D1F(head->next); }
    bool empty() const { return head == head->next; }
    bool empty2() const { return head->next == head; }
};
struct Occ_6D1F { V4 V4 V4 V1 virtual bool IsValid(); };
struct Chk_6D1F { V4 V4 V4 V1 virtual bool IsValid(); };
struct Lay_6D1F {
    V4 V4 V4 V1 virtual Chk_6D1F *Check(Occ_6D1F *);
    V4 virtual void Get(int kind, int where, List_6D1F *out);
    Occ_6D1F *Find(uint type, int where);
};
#pragma code_seg(".text$006D1FC0")
Occ_6D1F *Lay_6D1F::Find(uint type, int where)
{
    Occ_6D1F *result = 0;
    List_6D1F l;
    bool own = true;
    bool scan = true;
    switch (type)
    {
        case 0x4773ffe0:
        own = false;
        case 0x4773ffe1:
        Get(4, where, &l);
        break;
        case 0x4773ffe2:
        own = false;
        case 0x4773ffe3:
        Get(5, where, &l);
        break;
        case 0x4773ffe4:
        own = false;
        case 0x4773ffe5:
        scan = false;
        Get(3, where, &l);
        if (!l.empty2())
        {
            break;
        }
        Get(0xc, where, &l);
        if (!l.empty2())
        {
            break;
        }
        Get(8, where, &l);
        if (!l.empty2())
        {
            break;
        }
        Get(2, where, &l);
        if (!l.empty2())
        {
            break;
        }
        Get(0xa, where, &l);
        break;
    }
    Node_6D1F *n = l.head->next;
    if (n != l.head)
    {
        if (scan)
        {
            do
            {
                Occ_6D1F *o = n->val;
                Chk_6D1F *c = Check(o);
                if (own)
                {
                    if (o->IsValid())
                    {
                        result = o;
                        break;
                    }
                }
                else
                {
                    if (c && c->IsValid())
                    {
                        result = o;
                        break;
                    }
                }
                l.Erase(l.begin());
                n = l.head->next;
            }
            while (n != l.head);
            return result;
        }
        result = n->val;
    }
    return result;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// fixes-bug: case 0x4773ffe4/5 chain: draft skips the empty() test after Get(8) and tests twice after Get(2); list ctor misses head=0
// improves: 006D1FC0
// submitted: noratheexplora
