//@@block 006A5CB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LN { LN *next; LN *prev; struct City *c; };
struct Alloc { V1 V1 V1 virtual LN* alloc(int); virtual void free(LN*); };
struct SP6A5 { Alloc *p; SP6A5() : p(0) {} ~SP6A5(); };
struct Fw { V4 V1 virtual void get(int, int, SP6A5*); };
Fw *__cdecl RZFw();
extern Alloc *g_alloc_b207e0;
#define GAL g_alloc_b207e0
__forceinline Alloc *GetAlloc()
{
    if (!GAL) {
        SP6A5 s;
        Fw *f = RZFw();
        if (f) f->get(0x3ae4bea3, 0x3ae4beab, &s);
        GAL = s.p;
    }
    return GAL;
}
struct City { V16 V1 virtual int f44(int); };
struct Dem {
    V4 V1 V1 virtual int f18(); V1 virtual float f20(); virtual float f24(); virtual float f28(); virtual float f2c();
    V4 virtual void f40(float); virtual void f44(float); V4 V4 V1 V1 virtual int f70();
};
struct Node { int color; Node *parent; Node *left; Node *right; int key; Dem *val; };
struct It { Node *n; };
struct Map { Node *hdr; It find(const int &key); __forceinline It Find(int k) { return find(k); } };
struct LL { LN *head; void clear(); };
struct Reg { V16 V4 virtual void pad90a(); virtual void f54(void*, int); virtual void f58(LL*, int); };
struct Sim { V16 V16 V4 virtual City* f90(); };
extern Sim *g_sim_b43c94;
struct S {
    char p0[0x44]; Reg *m44; char p48[8]; Map m50; char p54[0x44]; LN *m98; char m9c[4];
    void Run(char full);
};
__forceinline Node *NextNode(Node *n)
{
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        Node *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
#pragma code_seg(".text$006A5CB0")
void S::Run(char full)
{
    LL list;
    list.head = 0;
    Alloc *al = GetAlloc();
    LN *n = al->alloc(0xc);
    n->next = n;
    n->prev = n;
    list.head = n;
    m44->f58(&list, 0);
    m44->f54(m9c, 0);
    City *me = g_sim_b43c94->f90();
    for (Node *it = m50.hdr->left; it != m50.hdr; it = NextNode(it))
    {
        Dem *d = it->val;
        int key = it->key;
        int kind = d->f70();
        if (kind > 0 && kind <= 2)
        {
            It hit = m50.Find(d->f18() + 0x10000);
            if (hit.n != m50.hdr)
            {
                Dem *o = hit.n->val;
                float sumOld = 0.0f;
                float sumNew = 0.0f;
                LN *p = m98->next;
                if (p != m98)
                {
                    do
                    {
                        City *c = p->c;
                        if (c != me)
                        {
                            int iv = c->f44(key);
                            sumOld = (float)iv + sumOld;
                        }
                        p = p->next;
                    }
                    while (p != m98);
                }
                LN *h = list.head;
                p = h->next;
                if (p != h)
                {
                    do
                    {
                        City *c = p->c;
                        if (c != me)
                        {
                            int iv = c->f44(key);
                            h = list.head;
                            sumNew = (float)iv + sumNew;
                        }
                        p = p->next;
                    }
                    while (p != h);
                }
                float delta = sumNew - sumOld;
                if (kind == 1)
                {
                    if (full)
                    {
                        float t = o->f28();
                        delta = sumNew - (o->f20() + t);
                    }
                    o->f40(delta);
                }
                else
                {
                    if (full)
                    {
                        float t = o->f2c();
                        delta = sumNew - (o->f24() + t);
                    }
                    o->f44(delta);
                }
            }
        }
    }
    LN *old = m98;
    m98 = list.head;
    list.head = old;
    list.clear();
    LN *h2 = list.head;
    GetAlloc()->free(h2);
}
#pragma code_seg()
// submitted: noratheexplora
