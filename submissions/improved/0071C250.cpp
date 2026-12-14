// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
//@@block 0071C250
typedef unsigned uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
struct DVec { Z_prmz<int> a; Z_prmz<int> b; Z_prmz<int> c; void FUN_00461210(const DVec&); };
struct R { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct Mgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual R* get(uint, uint, int); };
extern Mgr* DAT_00b43d08;
struct Info {
  R* r0; R* r4; int f8; ushort xc, xe, x10, x12; uchar x14; ushort x16, x18; DVec v1c; DVec v28;
  void FUN_0056d770(const Info&);
};
__forceinline void InfoInit(Info& t) {
  t.r0 = 0; t.r4 = 0;
  
  t.v28.a = 0; t.v28.b = 0; t.v28.c = 0;
}
struct AN { AN* next; AN* prev; ushort id; ushort p; int pc, p10; DVec v14; ushort a20; ushort p22; ushort a24; };
struct BN { BN* next; BN* prev; ushort x8, xa; int pc, p10; DVec v14; DVec v20; ushort a2c; ushort p2e; ushort a30; };
struct OV { uchar k0, k1; ushort p2; long p4; int x8; long pc; AN* la; BN* lb; int p18; uchar p1c, p1d; };
struct ON { ON* next; ON* prev; OV v; };
struct HN { HN* next; ushort key; ON* on; };
struct SN { uchar c; SN* parent; SN* left; SN* right; ushort key; };
struct IS { SN* head; unsigned n; void FUN_007109b0(void*, uint*); void FUN_0070ef50(SN*); };
struct LL { LL* next; LL* prev; Info v; };
struct IL { LL* head; short FUN_00570c50(); };
__forceinline void Assign(R*& s, R* v) {
  R* o = s;
  if (v != o) {
    if (v) v->AddRef();
    s = v;
    if (o) o->Release();
  }
}
__forceinline Info* Push(IL* out, LL* h, const Info& t) {
  LL* n = (LL*)FUN_0090cf54(0x3c);
  Info* q = &n->v;
  if (q) q->FUN_0056d770(t);
  LL* p = h->prev;
  n->next = h;
  n->prev = p;
  p->next = n;
  h->prev = n;
  return &out->head->prev->v;
}
struct XS {
  char p0[0xe4]; HN** b; HN** e; char pe8[0x18]; ON* head;
  void FUN_0071c250(IL* out);
};
#pragma code_seg(".text$0071C250")
void XS::FUN_0071c250(IL* out)
{
    XS* self = this;
    IL* c_277 = out;
    SN *y;
    HN **c_114;
    c_277->FUN_00570c50();
    IS s;
    s.head = 0;
    s.head = (SN*)FUN_0090cf54(0x14);
    s.n = 0;
    s.head->c = 0;
    s.head->parent = 0;
    s.head->left = s.head;
    s.head->right = s.head;
    ON* oend = self->head;
    ON* on;
    AN* a;
    AN* ae;
    AN* m;
    AN* l;
    OV* val;
    Info* r;
    uint key;
    on = oend->next;
    if (on != oend)
    {
        do
        {
            {
                long ret[2];
                key = ((uint)on->v.k0 << 8) | on->v.k1;
                s.FUN_007109b0(ret, &key);
            }
            ae = on->v.la;
            a = ae->next;
            if (a != ae)
            {
                do
                {
                    if (!(a->a20 > 0 || a->a24 > 0))
                    {
                        goto next;
                    }
                    {
                        y = s.head;
                        SN* x = y->parent;
                        if (x)
                        {
                            ushort k = a->id;
                            do
                            {
                                if (x->key >= k)
                                {
                                    y = x;
                                    x = x->left;
                                }
                                else
                                {
                                    x = x->right;
                                }
                            }
                            while (x);
                            if (y != s.head)
                            {
                                if (k >= y->key)
                                {
                                    goto next;
                                }
                            }
                        }
                    }
                    {
                        ushort id = a->id;
                        c_114 = self->b;
                        HN** c_513 = *(HN** *)&self->e;
                        HN** c_73 = *(HN** *)&self->e;
                        HN** c_196 = *(HN** *)&self->e;
                        ushort c_5 = id;
                        HN* h = c_114[(uint)c_5 % (uint)(c_196 - c_114)];
                        if (h)
                        {
                            do
                            {
                                if (h->key == c_5)
                                {
                                    break;
                                }
                                h = h->next;
                            }
                            while (h);
                        }
                        if (0 == h)
                        {
                            goto next;
                        }
                        val = &h->on->v;
                    }
                    {
                        LL* lh = c_277->head;
                        Info t;
                        InfoInit(t);
                        r = Push(c_277, lh, t);
                    }
                    r->f8 = on->v.x8;
                    r->xc = a->a20;
                    r->x10 = a->a24;
                    r->v1c.FUN_00461210(a->v14);
                    (r->x14) = 0;
                    r->x16 = 0xfffe;
                    r->x18 = 0xfffe;
                    Assign(r->r0, DAT_00b43d08->get(on->v.p1c, on->v.p1d, 0));
                    Assign(r->r4, DAT_00b43d08->get(val->p1c, val->p1d, 0));
                    l = val->la;
                    m = l->next;
                    if (m != l)
                    {
                        do
                        {
                            if (m->id == (ushort)key)
                            {
                                goto found;
                            }
                            m = m->next;
                        }
                        while (m != l);
                    }
                    r->xe = 0;
                    r->x12 = 0;
                    resume:
                    next:
                    a = a->next;
                }
                while (a != ae);
            }
            {
                BN* be = on->v.lb;
                for (BN* b = be->next; b != be; b = b->next)
                {
                    if (b->a2c > 0 || b->a30 > 0)
                    {
                        LL* lh = c_277->head;
                        Info t;
                        Info c_122 = t;
                        InfoInit(c_122);
                        Info* q = Push(c_277, lh, t);
                        ushort c_111 = b->a2c;
                        (q->xc) = c_111;
                        q->xe = c_111;
                        ushort c_482 = b->a30;
                        q->x10 = c_482;
                        ushort c_16 = c_482;
                        q->x12 = c_16;
                        q->v1c.FUN_00461210(b->v14);
                        q->v28.FUN_00461210(b->v20);
                        q->x14 = 1;
                        q->f8 = on->v.x8;
                        Assign(q->r0, DAT_00b43d08->get(on->v.p1c, on->v.p1d, 0));
                        R* o = q->r4;
                        if (o)
                        {
                            q->r4 = 0;
                            o->Release();
                        }
                        q->x16 = b->x8;
                        q->x18 = b->xa;
                    }
                }
            }
            on = on->next;
        }
        while (on != oend);
    }
    if (s.n)
    {
        SN* hd = s.head;
        for (SN* x = hd->parent; x; ) {
            s.FUN_0070ef50(x->right);
            SN* nx = x->left;
            FUN_0090cf63(x);
            x = nx;
        }
        hd->left = hd;
        hd->parent = 0;
        hd->right = hd;
        s.n = 0;
    }
    if (s.head)
    {
        FUN_0090cf63(s.head);
    }
    return;
    found:
    r->xe = m->a20;
    r->x12 = m->a24;
    r->v28.FUN_00461210(m->v14);
    goto resume;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft skips nodes on 'a20 > 0 || (a24 > 0) == 0' (original: skip unless a20 > 0 || a24 > 0), never sets r->x12 = m->a24 on the found path (after goto), its set clear writes local copies instead of the header's left/parent/right, and declares RZSTLFree (0x90CF63) __fastcall instead of __cdecl
// improves: 0071C250
