// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataControllerManager_00a96020_VT {        // vtable 00a96020, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataControllerManager_00a96058_VT {        // vtable 00a96058, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate(int, int, int);   // +0x18
    virtual int RemoveController(int);   // +0x1c
    virtual int RemoveController_8(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12(int, int);   // +0x30
    virtual int AddControllers(int);   // +0x34
    virtual int RemoveControllers(int);   // +0x38
    virtual int MoveControllers(int);   // +0x3c
    virtual int MoveController(int);   // +0x40
    virtual int GetController(int, int, int, int, int);   // +0x44
    virtual int GetController_18(int, int);   // +0x48
    virtual int GetController_19(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList(int);   // +0x54
    virtual int GetCompositeAttractionEffect(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion(int);   // +0x5c
    virtual int GetControllerTime();   // +0x60
};
struct cISC4AutomataControllerManager_VT {        // interface of cSC4AutomataControllerManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate(int, int, int);   // +0x18
    virtual int RemoveController(int);   // +0x1c
    virtual int RemoveController_8(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12(int, int);   // +0x30
    virtual int AddControllers(int);   // +0x34
    virtual int RemoveControllers(int);   // +0x38
    virtual int MoveControllers(int);   // +0x3c
    virtual int MoveController(int);   // +0x40
    virtual int GetController(int, int, int, int, int);   // +0x44
    virtual int GetController_18(int, int);   // +0x48
    virtual int GetController_19(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList(int);   // +0x54
    virtual int GetCompositeAttractionEffect(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion(int);   // +0x5c
    virtual int GetControllerTime();   // +0x60
};
// ---- end generated types ----
//@@block 0051AD20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char u8;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void* PTR_FUN_00a80810[];
struct Vec3 { int x, y, z; };
struct Occ { V1 virtual void AddRef(); V4 V1 V1 virtual void GetPos(Vec3*); };
struct Tmpl { char pad[0x1c]; int clsid; char pad2[0x38]; u8 flags; char pad3[3]; float radius; };
struct Ctrl {
    V1 V1 virtual void Release(); virtual void AddRef();
    V4 virtual Tmpl* GetTemplate();
    V4 V1 virtual void SetOccupant(Occ*); virtual void SetTemplate(Tmpl*);
    V1 virtual void SetPos(Vec3*);
};
struct OM { V4 V4 V4 V1 V1 virtual void* GetType(Occ*); };
struct City { V16 V16 V1 virtual OM* GetOM(); };
extern "C" City* DAT_00b43cec;
extern "C" int DAT_00b227cc;
struct COM { V1 V1 V1 virtual bool Create(int, int, Ctrl**); };
extern "C" COM* FUN_0090ddf1();
struct LN { LN* next; LN* prev; Ctrl* val; };
struct HN { HN* next; Occ* key; LN* list; };
struct HT;
struct HIt { HN* n; HT* t; int _pad_prm[1]; };
struct LIter { LN* p; __forceinline LIter(LN* x) { p = x; } };
struct LL {
    LN* node;
    bool FUN_006f1570(LIter, LN*, LN*, void*);
    void FUN_005650a0();
};
struct Pair { Occ* key; LL list; };
struct Ret { HIt it; bool ok; int _pad_prm[1]; };
struct HT {
    unsigned pad;
    HN** b; HN** e; int cap; int size;
    void FUN_004b0390(HIt*);
    void FUN_004f0940(int);
    void FUN_006f2a90(Ret*, Pair*);
};
struct Bounds { u8 l, t, r, b; };
struct Grid {
    LN** cells; int pad; int pad2; u8 w, h, shift;
    void FUN_00515400(Vec3*, float, Bounds*);
    void FUN_00517a90(Ctrl*);
};
struct RZS { void** vt; char* b; char* e; char* c; int rc;
    __forceinline RZS() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = PTR_FUN_00a80810; rc = 0;
    }
    __forceinline ~RZS() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }  };
extern "C" RZS* FUN_0090f574(RZS*, const char*, ...);
__forceinline const u8& mn(const u8& a, const u8& b) { return b < a ? b : a; }
struct Mgr {
    char pad[0x1c];
    Grid grid;
    char pad2[0x58 - 0x1c - sizeof(Grid)];
    HT table;
    Ctrl* AddControllerFromTemplate(Occ* occ, Tmpl* t, Vec3* pos);
};
#pragma code_seg(".text$0051AD20")
Ctrl* Mgr::AddControllerFromTemplate(Occ* occ, Tmpl* t, Vec3* pos)
{
    HT *ht;
    OM* om = DAT_00b43cec->GetOM();
    Ctrl* ctrl = 0;
    Grid *g;
    HT *h;
    LL tmp;
    unsigned d;
    if (t)
    {
        unsigned cnt;
        void* type;
        Occ* c_303 = occ;
        if (!(t->flags & 0x40) && c_303 && (type = om->GetType(c_303)) != 0)
        {
            HIt it;
            table.FUN_004b0390(&it);
            HN* n = it.n;
            if (n)
            {
                ht = it.t;
                do
                {
                    Occ* k = n->key;
                    void* ty = k ? om->GetType(k) : 0;
                    if (type == ty)
                    {
                        LN* p = n->list->next;
                        if (n->list != p)
                        {
                            do
                            {
                                if (p->val->GetTemplate() != t)
                                {
                                    p = p->next;
                                }
                                else
                                {
                                    goto ret0;
                                }
                            }
                            while (p != n->list);
                        }
                    }
                    if (n->next)
                    {
                        n = n->next;
                    }
                    else
                    {
                        unsigned idx = (unsigned)n->key % (unsigned)(ht->e - ht->b);
                        cnt = ht->e - ht->b;
                        HN* r = 0;
                        for (;;)
                        {
                            ++idx;
                            if (idx >= cnt)
                                break;
                            r = ht->b[idx];
                            if (r)
                                break;
                        }
                        n = r;
                    }
                }
                while (n);
            }
        }
        if (t->radius >= 1.0f)
        {
            Vec3 v;
            d = DAT_00b227cc;
            v.x = d;
            v.y = d;
            v.z = d;
            if (c_303)
            {
                c_303->GetPos(&v);
                g = &grid;
            }
            else
            {
                v = *pos;
                g = &grid;
            }
            {
                Bounds bb;
                int found;
                found = 0;
                float a_262 = t->radius;
                g->FUN_00515400(&v, a_262, &bb);
                u8 y = bb.t;
                if (y <= bb.b)
                {
                    do
                    {
                        {
                            u8 x = bb.l;
                            if (x <= bb.r)
                            {
                                do
                                {
                                    u8 w1 = g->w - 1;
                                    u8 yc = y;
                                    u8 rx = mn(x, w1);
                                    u8 h1 = g->h - 1;
                                    LN** cell = &g->cells[((unsigned)rx << g->shift) + mn(yc, h1)];
                                    LN* p = (*cell)->next;
                                    if (p != *cell)
                                    {
                                        do
                                        {
                                            Ctrl* c = p->val;
                                            if (c)
                                            {
                                                if (c->GetTemplate() == t)
                                                {
                                                    found = 1;
                                                    break;
                                                }
                                            }
                                            p = p->next;
                                        }
                                        while (!(p == *cell));
                                    }
                                    ++x;
                                }
                                while (bb.r >= x);
                            }
                        }
                        ++y;
                    }
                    while (y <= bb.b);
                    if (found != 0)
                    {
                        goto ret0;
                    }
                }
            }
        }
    }
    if (FUN_0090ddf1()->Create(t->clsid, 0x6a1857f8, &ctrl))
    {
        Pair pr;
        h = &table;
        HN* n = h->b[(unsigned)occ % (unsigned)(h->e - h->b)];
        if (n)
        {
            do
            {
                if (n->key == occ)
                {
                    break;
                }
                n = n->next;
            }
            while (n);
        }
        if (!n)
        {
            LN* tn = (LN*)FUN_0090cf54(12);
            tn->next = tn;
            tn->prev = tn;
            tmp.node = tn;
            Occ* *ps_key = &pr.key;
            *ps_key = occ;
            LN* nn = (LN*)FUN_0090cf54(12);
            LN* c_319 = nn;
            (c_319->next) = c_319;
            c_319->prev = c_319;
            pr.list.node = c_319;
            Occ* c_34 = occ;
            pr.list.FUN_006f1570(LIter(c_319), tn->next, tn, &occ);
            h->FUN_004f0940(h->size + 1);
            {
                Ret r;
                h->FUN_006f2a90(&r, &pr);
                pr.list.FUN_005650a0();
                tmp.FUN_005650a0();
                if (r.ok)
                {
                    if (occ)
                    {
                        occ->AddRef();
                    }
                    n = r.it.n;
                    have:
                    LN* node = (LN*)FUN_0090cf54(12);
                    Ctrl** slot = &node->val;
                    LN* head = n->list;
                    if (slot != 0)
                    {
                        *slot = ctrl;
                    }
                    LN* pv = head->prev;
                    node->next = head;
                    LN* c_94 = pv;
                    node->prev = c_94;
                    pv->next = node;
                    head->prev = node;
                    if (occ)
                    {
                        ctrl->SetOccupant(occ);
                        goto tail;
                    }
                    else
                    {
                        goto noOcc;
                    }
                }
            }
            {
                RZS s;
                FUN_0090f574(&s, "Could not create a attractor list entry for occupant 0x%x!", occ);
                ctrl->Release();
            }
            ret0:
            return 0;
            noOcc:
            if (pos != 0)
            {
                ctrl->SetPos(pos);
            }
            tail:
            ctrl->SetTemplate(t);
            ctrl->AddRef();
            grid.FUN_00517a90(ctrl);
            return ctrl;
        }
        else
        {
            goto have;
        }
    }
    {
        RZS s;
        FUN_0090f574(&s, "Couldn't create automata controller of class ID 0x%x!", t->clsid);
    }
    return ctrl;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) never advanced the hash iterator past a bucket's last node (bucket scan left dead after continue: endless loop), read template flags/radius at 0x4e/0x56 instead of 0x58/0x5c, and inserted an uninitialised pair instead of the (occupant, empty list) pair; volatiles removed
// improves: 0051AD20
