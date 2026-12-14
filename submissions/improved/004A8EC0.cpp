// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4RegionalCity_VT {        // vtable 00a8faf8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4RegionalCity_VT {        // interface of cSC4RegionalCity, 73 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetTractCountZ();   // +0x28
    virtual int GetEngine();   // +0x2c
    virtual int GetCost();   // +0x30
    virtual int GetTextTitle();   // +0x34
    virtual int ParseFilesModified();   // +0x38
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18(int);   // +0x48
    virtual int slot19(int, int);   // +0x4c
    virtual int slot20(int, int, int);   // +0x50
    virtual int GetAllConnections(int);   // +0x54
    virtual int ChangeSymmetricConnection(int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int UpdateCityCache(int);   // +0x64
    virtual int SetupCity(int);   // +0x68
    virtual int GetPopulation();   // +0x6c
    virtual int slot28(int);   // +0x70
    virtual int slot29(int, int);   // +0x74
    virtual int slot30(int, int);   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int slot37();   // +0x94
    virtual int slot38();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47();   // +0xbc
    virtual int slot48(int);   // +0xc0
    virtual int slot49();   // +0xc4
    virtual int slot50();   // +0xc8
    virtual int slot51(int, int);   // +0xcc
    virtual int slot52();   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54(int);   // +0xd8
    virtual int slot55(int, int, int);   // +0xdc
    virtual int slot56(int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int, int, int);   // +0xec
    virtual int slot60(int);   // +0xf0
    virtual int slot61(int, int, int);   // +0xf4
    virtual int slot62(int);   // +0xf8
    virtual int slot63(int, int, int);   // +0xfc
    virtual int slot64(int);   // +0x100
    virtual int GetCrimeSimulator();   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int slot67();   // +0x10c
    virtual int slot68();   // +0x110
    virtual int slot69(int);   // +0x114
    virtual int GetLocalDeals(int);   // +0x118
    virtual int UpdateImportExport();   // +0x11c
    virtual int slot72(int, int);   // +0x120
};
// ---- end generated types ----
//@@block 004A8EC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void *p);
struct Deal { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); V1 virtual void GetA(int *, int *); V1 virtual void GetB(int *, int *); };
struct Grid { V4 V4 V1 V1 V1 virtual void **Lookup(int, int); };
struct RCM { V16 V16 V1 V1 V1 virtual Grid *f8c(); virtual void *f90(); };
struct DNode { DNode *next; DNode *prev; Deal *val; };
struct DIt { DNode *p; DIt(DNode *x) : p(x) {} DIt(const DIt &o) : p(o.p) {} };
struct DList { DNode *node; DIt erase(DIt pos); };
struct Tag {};
struct DVec { DNode **b; DNode **e; DNode **c; void InsOv(DNode **pos, DNode *const *x, const Tag &tag, unsigned n, bool atend);
    __forceinline void push_back(DNode *const &x) { if (e != c) { if (e) *e = x; ++e; } else InsOv(e, &x, Tag(), 1, 1); } };
DNode *__stdcall FUN_00420fd0(int, int);
extern void *DAT_00b43cec;
extern void *DAT_00b43d8c;
extern RCM *DAT_00b43c94;
struct RegCity {
    void ExtractLocalDeals(DList *deals, DList *out, char keep);
};
#pragma code_seg(".text$004A8EC0")
void RegCity::ExtractLocalDeals(DList *deals, DList *out, char keep)
{
    if (DAT_00b43cec && DAT_00b43d8c)
    {
        Grid *grid = DAT_00b43c94->f8c();
        void *cur = DAT_00b43c94->f90();
        void *self = this;
        DVec v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        for (DNode *it = deals->node->next; it != deals->node; it = it->next)
        {
            Deal *d = it->val;
            int x, z;
            d->GetA(&x, &z);
            void **c1 = grid->Lookup(x, z);
            d->GetB(&x, &z);
            void **c2 = grid->Lookup(x, z);
            if (c1 && c2)
            {
                if (self != cur)
                {
                    if (!((*c1 == cur && *c2 == self) || (*c1 == self && *c2 == cur)))
                        continue;
                }
                else
                {
                    if (*c1 != cur && *c2 != cur)
                        continue;
                }
                d->AddRef();
                DNode *h = out->node;
                DNode *n = FUN_00420fd0(1, 0);
                Deal **pv = &n->val;
                if (pv)
                {
                    *pv = d;
                    d->AddRef();
                }
                DNode *pr = h->prev;
                n->next = h;
                n->prev = pr;
                pr->next = n;
                h->prev = n;
                d->Release();
                if (keep)
                {
                    v.push_back(it);
                }
            }
            else
            {
                v.push_back(it);
            }
        }
        DNode **b = v.b;
        DNode **e = v.e;
        while (b != e)
        {
            deals->erase(DIt(e[-1]));
            --e;
        }
        if (b)
        {
            FUN_0090cf63(b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: wrong vtable slots and order: the original calls slot 35 (+0x8c, the grid) then slot 36 (+0x90, current city) but the draft called +0x88 for the grid; the deal's first AddRef sat in dead code before the match label (refcount one short); the erase loop did --e before reading e[-1], erasing the wrong nodes and reading before the vector; volatile removed
// improves: 004A8EC0
