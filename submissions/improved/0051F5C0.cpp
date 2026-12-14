// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup();   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
struct cISC4AutomataScriptSystem_VT {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup(int, int);   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetOccupantGroupNameMap();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
// ---- end generated types ----
//@@block 0051F5C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern int PTR_FUN_00a80810;
struct StrB { char* b; char* e; char* c; };
struct Str { int* vt; StrB s; int x; };
struct LV { V16 V4 V4 V4 virtual void f70(int); };
struct LN { LN* next; LN* prev; LV val; };
struct IN { IN* next; IN* prev; int val; };
struct Occ { char p0[0x10]; int a10; };
struct Grp {
    char p0[0xc]; int a0c; char p10[0x3c]; short h4c; short h4e; IN* a50; LN* a54;
};
struct Node { Node* next; char* kb; char* ke; char* kc; Grp* val; };
struct It;
struct FNode { Node* next; char* kb; char* ke; char* kc; Occ* val; };
struct HT {
    int a0; Node** b; Node** e; Node** c;
    void FUN_004b0390(It*);
    FNode* FUN_0051c9f0(StrB*);
};
struct It { Node* cur; HT* ht; };
struct L {
    V4 V1 V1
    virtual short f18();
    V4
    virtual void f2c(int);
    V16
    virtual int f70(int);
    V1
    virtual void f78();
    V1 V1
    virtual void f84(int);
    V4 V4 V1
    virtual void fac(int);
    V1 V1 V1
    virtual void fbc(int);
    V4 V4 V4 V1 V1
    virtual void ff8(int);
    V4 V4 V1
    virtual char f120(int);
    V1
    virtual char f128(int);
};
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
bool FUN_005fb6a0(L*, int, int);
extern int DAT_00b09a44;
__forceinline Node* htNext(Node* c, HT* ht)
{
    Node* n = c->next;
    if (n) return n;
    char* kb = c->kb;
    unsigned len = c->ke - kb;
    unsigned h = 0;
    for (unsigned i = 0; i < len; i++) h = h * 5 + kb[i];
    unsigned idx = h % (unsigned)(ht->e - ht->b);
    unsigned sz = ht->e - ht->b;
    Node* r = 0;
    do {
        if (++idx >= sz) break;
        r = ht->b[idx];
    } while (!r);
    return r;
}
__forceinline Node* htBegin(HT* ht)
{
    for (unsigned i = 0; i < (unsigned)(ht->e - ht->b); i++) {
        if (ht->b[i]) return ht->b[i];
    }
    return 0;
}
struct Sys {
    char p0[0x18]; L* a18; char p1c[0x30]; HT ht;
    char FUN_0051f5c0();
};
#pragma code_seg(".text$0051F5C0")
char Sys::FUN_0051f5c0()
{
    HT* tbl = &ht;
    It it;
    LN *c_524;
    tbl->FUN_004b0390(&it);
    Node* c = it.cur;
    if (c)
    {
        do
        {
            Grp* g = c->val;
            short h = g->h4e;
            if (h != -2)
            {
                a18->fac(h);
                int a_29 = -1;
                if (!a18->f128(a_29))
                {
                    short top = a18->f18();
                    if ((a18->f120(top)) && (FUN_005fb6a0(a18, DAT_00b09a44, top)))
                    {
                        g->a0c = a18->f70(-1);
                        a18->f2c(1);
                    }
                    a18->f2c(1);
                }
                int a_14 = g->h4e;
                a18->ff8(a_14);
                g->h4e = -2;
            }
            c = htNext(c, it.ht);
        }
        while (c);
    }
    Node* c2 = htBegin(tbl);
    if (c2)
    {
        do
        {
            Grp* g = c2->val;
            {
                short h = g->h4c;
                if (h != -2)
                {
                    a18->fac(h);
                    if (a18->f128(-1) == 0)
                    {
                        int top = a18->f18();
                        if (a18->f120(top))
                        {
                            a18->f84(DAT_00b09a44);
                            a18->f78();
                            a18->fbc(top);
                        }
                        a18->f2c(1);
                    }
                    a18->ff8(g->h4c);
                    g->h4c = -2;
                }
            }
            c2 = htNext(c2, tbl);
        }
        while (c2);
    }
    it.cur = htBegin(tbl);
    it.ht = tbl;
    if (it.cur)
    {
        do
        {
            Grp* g = it.cur->val;
            LN* lh = g->a54;
            if (lh->next != g->a54)
            {
                c_524 = lh->next;
                LN* ln = c_524;
                if (ln != lh)
                {
                    unsigned npos = (unsigned)-1;
                    do
                    {
                        char* q = (char*)ln + 8;
                        StrB* src;
                        Str tmp;
                        if (q)
                        {
                            src = (StrB*)(q + 4);
                        }
                        else
                        {
                            src = 0;
                        }
                        tmp.s.b = 0;
                        tmp.s.e = 0;
                        tmp.s.c = 0;
                        char* sb = src->b;
                        unsigned len = src->e - sb;
                        unsigned* pl = &len;
                        if (len >= (unsigned)-1)
                        {
                            pl = &npos;
                        }
                        unsigned cn = (sb + *pl) - sb;
                        unsigned need = cn + 1;
                        char* d;
                        if ((unsigned)-1 >= need && need > 0)
                        {
                            tmp.s.b = d = (char*)FUN_0090cf54(need);
                            tmp.s.e = d;
                            tmp.s.c = d + need;
                        }
                        else
                        {
                            FUN_009dd1d0("basic_string");
                            char* c_434 = d;
                            d = tmp.s.b;
                        }
                        if (cn >= 1)
                        {
                            {
                                int k_3 = cn;
                                do
                                {
                                    *d = *sb;
                                    sb++;
                                    d++;
                                }
                                while (--k_3);
                            }
                        }
                        StrB c_108 = tmp.s;
                        tmp.s.e = d;
                        *d = 0;
                        tmp.x = 0;
                        int* vt = &PTR_FUN_00a80810;
                        It fi;
                        fi.cur = (Node*)tbl->FUN_0051c9f0(&tmp.s);
                        fi.ht = tbl;
                        tmp.vt = vt;
                        FNode* f = (FNode*)fi.cur;
                        if (f)
                        {
                            Occ* o = f->val;
                            if (o != 0)
                            {
                                int ov = o->a10;
                                if (ov)
                                {
                                    IN* la = g->a50;
                                    IN* nn = (IN*)FUN_0090cf54(0xc);
                                    int* pv = &nn->val;
                                    if (pv)
                                    {
                                        *pv = ov;
                                    }
                                    IN* pr = la->prev;
                                    nn->next = la;
                                    nn->prev = pr;
                                    pr->next = nn;
                                    la->prev = nn;
                                }
                            }
                        }
                        char* tb = tmp.s.b;
                        if (tb)
                        {
                            FUN_0090cf63(tb);
                        }
                        tmp.vt = vt;
                        ln = ln->next;
                    }
                    while (ln != g->a54);
                }
            }
            LN* e = g->a54->next;
            if (e != g->a54)
            {
                do
                {
                    LN* dead = e;
                    e = e->next;
                    dead->val.f70(0);
                    FUN_0090cf63(dead);
                }
                while (e != g->a54);
            }
            LN *al_323 = g->a54;
            al_323->next = al_323;
            al_323->prev = al_323;
            it.cur = htNext(it.cur, it.ht);
        }
        while (it.cur);
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); first loop read it.cur before begin() filled it (uninitialised); ht is at this+0x4c (draft padding put it at 0x50); loop 1 called f2c(1) before f120(top) instead of after the inner block; loop 2 passed -2 to ff8 (stored h4c = -2 before the call); h4c/h4e are signed short (movsx), FUN_005fb6a0 returns bool
// improves: 0051F5C0
