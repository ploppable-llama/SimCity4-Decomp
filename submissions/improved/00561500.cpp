//@@block 00561500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
void *RZSTLAlloc(unsigned n);
void RZSTLFree(void *p);
void __cdecl ThrowLength(const char *s);
extern "C" void *__cdecl StlMemmove(void *d, const void *s, unsigned n);
struct cIGZFramework { V4 V1 virtual bool GetSystemService(unsigned srv, unsigned iid, void **out); };
cIGZFramework *RZGetFramework();
struct cIMemSvc { V1 V1 V1 virtual void *Alloc(unsigned n); virtual void Free(void *p); };
struct cMemSvcP {
    cIMemSvc *p;
    __forceinline cMemSvcP() : p(0) { cIGZFramework *f = RZGetFramework(); if (f) f->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&p); }
    ~cMemSvcP();
};
extern cIMemSvc *gMemSvc;
__forceinline cIMemSvc *MemSvc() { if (!gMemSvc) { cMemSvcP s; gMemSvc = s.p; } return gMemSvc; }
struct Occ { V1 V1 virtual void Release(); V1 V1 V1 virtual unsigned Key(unsigned k); };
struct ONode { ONode *next; ONode *prev; Occ *val; };
struct OList {
    ONode *head;
    __forceinline OList() { head = 0; ONode *n = (ONode *)MemSvc()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    void Clear();
    ~OList();
};
struct OList2 {
    ONode *head;
    __forceinline OList2() { head = 0; ONode *n = (ONode *)MemSvc()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    void Clear();
    __forceinline ~OList2() { Clear(); ONode *h = head; MemSvc()->Free(h); }
};
struct StrBase {
    char *b, *e, *c;
    __forceinline StrBase(const char *s)
    {
        b = 0; e = 0; c = 0;
        const char *end = s + strlen(s);
        unsigned len = end - s;
        unsigned n = len + 1;
        if (n <= 0xffffffff && n > 0)
        {
            b = (char *)RZSTLAlloc(n);
            e = b;
            c = b + n;
        }
        else
            ThrowLength("basic_string");
        char *d = e;
        if (end != s)
            d = (char *)StlMemmove(d, s, len) + len;
        e = d;
        *d = 0;
    }
    __forceinline ~StrBase() { if (b) RZSTLFree(b); }
};
struct RZStr : StrBase {
    int ref;
    virtual void v0();
    RZStr(const char *s);
    __forceinline RZStr(const char *s, int) : StrBase(s) { ref = 0; }
    __forceinline ~RZStr() {}
};
struct Thing { V16 V1 V1 virtual void Set(bool f); };
struct Tbl { V16 V4 V4 V1 V1 virtual float *Get(unsigned k); V1 virtual bool Has(unsigned k); };
struct Props { V16 V4 V4 V4 virtual Tbl *GetTbl(unsigned id); };
struct Sim { V16 V16 V4 V4 V4 V1 V1 V1 virtual void A(OList2 *l, int f); V1 virtual void B(OList *l, int f); };
struct City { V16 V16 V16 V4 virtual Props *GetProps(); V4 V4 V4 V1 V1 V1 virtual Sim *GetSim(); };
struct Net { V16 V1 virtual void *Find(RZStr *s); virtual Thing *F18(Occ *o, void *v); virtual Thing *F19(Occ *o, RZStr *s); };
extern City *g_city;
extern const char *g_b0a0d0;
extern const char *g_b0a0bc[];
extern float g_b22974;
struct VMgr { char pad[0xa80]; Net *a80; Net *a84; char Handle(); };
#pragma code_seg(".text$00561500")
char VMgr::Handle()
{
    bool f;
    ONode *n;
    Sim *s = g_city->GetSim();
    Props *p = g_city->GetProps();
    if (s && p)
    {
        void *v;
        {
            RZStr name(g_b0a0d0);
            v = a80->Find(&name);
        }
        if (v)
        {
            OList l;
            s->B(&l, 0);
            Tbl *t = p->GetTbl(0xaa538cb3);
            for (n = l.head->next; n != l.head; n = n->next)
            {
                Occ *o = n->val;
                f = t->Has(o->Key(0xea56549e));
                if (f)
                {
                    float *fp = t->Get(o->Key(0xea56549e));
                    f = true;
                    if (!(*fp > g_b22974))
                        f = false;
                }
                Thing *x = a84->F18(o, v);
                if (x)
                    x->Set(f);
                o->Release();
            }
        }
        {
        OList2 l2;
        s->A(&l2, 0);
        Tbl *t2 = p->GetTbl(0x4a538cc6);
        for (n = l2.head->next; n != l2.head; n = n->next)
        {
            Occ *o = n->val;
            f = t2->Has(o->Key(0x4a5654ba));
            if (f)
            {
                float *fp = t2->Get(o->Key(0x4a5654ba));
                f = true;
                if (!(*fp > g_b22974))
                    f = false;
            }
            const char **pp = g_b0a0bc;
            for (const char *nm = *pp; nm; nm = *++pp)
            {
                Thing *x;
                {
                    RZStr tmp(nm, 0);
                    x = a84->F19(o, &tmp);
                }
                if (x)
                    x->Set(f);
            }
            o->Release();
        }
    }
        }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: built list l but passed a second uninitialised list to Sim slot 0xc4 and destroyed that one
// improves: 00561500
