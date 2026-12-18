// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 00723620
typedef unsigned int uint; typedef unsigned char uchar; typedef unsigned unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LNode { LNode* next; LNode* prev; struct IOcc* data; };
struct IAlloc { V1 V1 V1 virtual LNode* Alloc(uint n); };
struct IFw { V4 V1 virtual void GetSys(uint a, uint b, void* out); };
struct ARef { void* p; void Dtor(); };
struct IFace { V1 V1 virtual void Release(); V4 virtual int GetId(); };
struct Box { int v[4]; char Contains(int x, int z); };
struct IOcc {
    virtual char QI(uint id, void* out); V1 virtual void Release(); V4 V1
    virtual void GetPos(int* out); V4 V1
    virtual void GetBox(Box* out); V4 V1 V1
    virtual void GetSize(int* a, int* b); V16 V4 V4 V1 V1
    virtual struct IHolderP* GetP();
};
struct IHolderP { V1 V1 V1 virtual struct IHolder* Get3(); };
struct IHolder { V4 V1 V1 virtual void* Get6(); };
struct IOccMgr { V16 V16 V4 V4 V1 virtual void Query(LNode** out, int* a, int* b, uint type, int n); };
struct IMap { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(int a, int b, int* x, int* z); };
struct ITerrain { V16 V16 V1 V1 virtual char IsWater(int x, int z); };
struct INeighbor { V4 V1 V1 virtual void GetInfo(int* a, int* b); };
struct NNode { NNode* next; NNode* prev; INeighbor* data; };
struct INbMgr { V16 V1 virtual void GetAll(int k, NNode** out); };
struct IAlloc2 { V1 V1 V1 virtual NNode* Alloc(uint n); };
extern IAlloc* DAT_00b207e4; extern IAlloc2* DAT_00b207dc;
extern IOccMgr* DAT_00b43d0c; extern ITerrain* DAT_00b43cf4; extern INbMgr* DAT_00b43d8c;
extern ushort DAT_00ab32c8[]; extern int DAT_00ab325c[]; extern int DAT_00ab326c[];
char FUN_005fd3c0(void* h, uint id, uchar* out);
IFw* FUN_008793ec();
void FUN_0090cf63(void* p);
struct L1 { void* p; void Clear(); };
struct L2 { void* p; void Clear(); };
struct LD1 { LNode* h; void Dtor(); };
struct LD2 { NNode* h; void Dtor(); };
struct FT {
    uchar a, b, c, d, e, f; ushort pad; int type; ushort w; ushort pad2; L1 l1; L2 l2;
    ushort w18, w1a; uchar b1c, b1d, b1e, pad3;
    void Ctor();
    __forceinline void Destroy() {
        l2.Clear();
        if (l2.p) FUN_0090cf63(l2.p);
        l1.Clear();
        if (l1.p) FUN_0090cf63(l1.p);
    }
};
struct TNode { TNode* next; TNode* prev; FT d; };
struct TList { TNode* head; void Push(FT* t); };
struct HM { void** At(int* k); };
struct HM16 { void** At(unsigned short* k); };
struct TS {
    void Route(FT* a, FT* b);
    void RouteN(FT* a, int x, int y);
    void Fn(IOcc* occ);
};
#pragma code_seg(".text$00723620")
void TS::Fn(IOcc* occ)
{
    IFw *fw2;
    IHolderP* p = occ->GetP();
    if (!p)
    {
        return;
    }
    IHolder* pr = p->Get3();
    Box box;
    occ->GetBox(&box);
    uchar type;
    if (!FUN_005fd3c0(pr->Get6(), 0xbd86fd3, &type))
    {
        return;
    }
    if (type > 2)
    {
        return;
    }
    if (*(int*)((char*)this + 0x128 + (uint)type * 4) >= 0x10)
    {
        return;
    }
    FT ft;
    ft.Ctor();
    int ty = type;
    ft.w = DAT_00ab32c8[ty];
    ft.type = ty;
    int sa, sb;
    ft.w18 = 0;
    ft.w1a = 0;
    ft.b1e = 0;
    occ->GetSize(&sa, &sb);
    ft.b1d = (uchar)sb;
    ft.b1c = (uchar)sa;
    bool found[3];
    found[0] = false;
    found[1] = false;
    found[2] = false;
    LD1 l1;
    l1.h = 0;
    IAlloc* al = DAT_00b207e4;
    if (!al)
    {
        ARef r;
        r.p = 0;
        IFw* fw = FUN_008793ec();
        if (fw)
        {
            fw->GetSys(0x3ae4bea3, 0x3ae4beab, &r);
        }
        DAT_00b207e4 = (IAlloc*)r.p;
        r.Dtor();
        al = DAT_00b207e4;
    }
    LNode* n = al->Alloc(0xc);
    n->next = n;
    n->prev = n;
    l1.h = n;
    int pa[2], pb[2];
    pa[1] = box.v[3];
    pb[0] = box.v[0];
    pb[1] = box.v[1];
    pa[0] = box.v[2];
    DAT_00b43d0c->Query(&l1.h, pb, pa, 0xa823821e, -1);
    LNode* end = l1.h;
    for (LNode* it = end->next; it != end; it = it->next)
    {
        IOcc* o = it->data;
        IFace* f = 0;
        if (o->QI(0xe9793a65, &f))
        {
            {
                int id = f->GetId();
                if (id == 0x2c520000 || id == 0x2c530000 || id == 0x2c540000)
                {
                    int pos[3];
                    o->GetPos(pos);
                    int x, z;
                    int* a_407 = &z;
                    int* a_458 = &x;
                    int a_2;
                    a_2 = pos[2];
                    ((IMap**)this)[5]->ToCell(pos[0], a_2, a_458, a_407);
                    if (id != 0x2c520000)
                    {
                        if (0x2c530000 != id)
                        {
                            if (id == 0x2c540000)
                            {
                                for (int i = 0; i < 4; ++i)
                                {
                                    int xx = DAT_00ab325c[i] + x;
                                    int zz = DAT_00ab326c[i] + z;
                                    if (!box.Contains(xx, zz) && DAT_00b43cf4->IsWater(xx, zz))
                                    {
                                        ft.f = (uchar)zz;
                                        ft.e = (uchar)xx;
                                        found[2] = true;
                                        break;
                                    }
                                }
                            }
                        }
                        else
                        {
                            ft.c = (uchar)x;
                            ft.d = (uchar)z;
                            found[1] = true;
                        }
                    }
                    else
                    {
                        ft.a = (uchar)x;
                        ft.b = (uchar)z;
                        found[0] = true;
                    }
                }
            }
        }
        o->Release();
        if (f)
        {
            f->Release();
        }
    }
    if (found[0] && found[1] && found[2])
    {
        TList* tl = (TList*)((char*)this + 0x104);
        tl->Push(&ft);
        (*(int*)((char*)this + 0x128 + ft.type * 4))++;
        TNode* tn = tl->head->prev;
        FT* t = &tn->d;
        ushort key = (ushort)((t->a << 8) | t->b);
        *((HM16*)((char*)this + 0xdc))->At(&key) = tn;
        key = (ushort)((t->c << 8) | t->d);
        *((HM16*)((char*)this + 0xf0))->At(&key) = tn;
        TNode* h = tl->head;
        for (TNode* q = h->next; q != h; q = q->next)
        {
            FT* qd = &q->d;
            if (qd != t && qd->type == t->type)
            {
                Route(t, qd);
            }
        }
        LD2 l2;
        l2.h = 0;
        IAlloc2* a2 = DAT_00b207dc;
        if (!a2)
        {
            ARef r2;
            r2.p = 0;
            fw2 = FUN_008793ec();
            if (fw2)
            {
                fw2->GetSys(0x3ae4bea3, 0x3ae4beab, &r2);
            }
            DAT_00b207dc = (IAlloc2*)r2.p;
            r2.Dtor();
            a2 = DAT_00b207dc;
        }
        NNode* nn = a2->Alloc(0xc);
        nn->next = nn;
        nn->prev = nn;
        l2.h = nn;
        DAT_00b43d8c->GetAll(9, &l2.h);
        NNode* ne = l2.h;
        for (NNode* w = ne->next; w != ne; w = w->next)
        {
            int ia, ib;
            w->data->GetInfo(&ia, &ib);
            RouteN(t, ia, ib);
        }
        l2.Dtor();
        l1.Dtor();
        ft.Destroy();
        return;
    }
    l1.Dtor();
    ft.Destroy();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00723620
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: Box was declared int[2] but GetBox fills and the code reads 4 ints (stack overflow); dead second ARef and uninitialised reads removed
// improves: 00723620
