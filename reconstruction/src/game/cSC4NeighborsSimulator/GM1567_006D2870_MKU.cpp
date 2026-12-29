// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006D2870 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D2870(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D2870(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D2870(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D2870(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D2870(int);   // +0x24
    virtual int HasConnection_006D2870(int, int, int);   // +0x28
    virtual int FindConnection_006D2870(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D2870(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D2870(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D2870(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D2870(int, int);   // +0x3c
    virtual int GetAllConnections_006D2870(int);   // +0x40
    virtual int GetConnectionsOfType_006D2870(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D2870(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D2870(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D2870(int, int);   // +0x50
    virtual int GetConnectedCities_006D2870(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D2870(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D2870(int, int);   // +0x5c
    virtual int ProposeDeal_006D2870(int, int, int);   // +0x60
    virtual int ProposeDeals_006D2870(int, int);   // +0x64
    virtual int AddDeal_006D2870(int);   // +0x68
    virtual int SetUIDisableFlag_006D2870(int);   // +0x6c
    virtual int FindDealsAll_006D2870(int);   // +0x70
    virtual int FindDeals_006D2870(int, int, int);   // +0x74
    virtual int FindDeals_30_006D2870(int, int);   // +0x78
    virtual int MarkDealsDirty_006D2870();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D2870();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D2870();   // +0x84
    virtual int UpdateCommodityStats_006D2870(int);   // +0x88
    virtual int GetDealCost_006D2870(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D2870(int, int);   // +0x90
    virtual int GetEngine_006D2870();   // +0x94
    virtual int slot38_006D2870(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006D2870 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D2870(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D2870(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D2870(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D2870(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D2870(int);   // +0x24
    virtual int HasConnection_006D2870(int, int, int);   // +0x28
    virtual int FindConnection_006D2870(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D2870(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D2870(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D2870(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D2870(int, int);   // +0x3c
    virtual int GetAllConnections_006D2870(int);   // +0x40
    virtual int GetConnectionsOfType_006D2870(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D2870(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D2870(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D2870(int, int);   // +0x50
    virtual int GetConnectedCities_006D2870(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D2870(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D2870(int, int);   // +0x5c
    virtual int ProposeDeal_006D2870(int, int, int);   // +0x60
    virtual int ProposeDeals_006D2870(int, int);   // +0x64
    virtual int AddDeal_006D2870(int);   // +0x68
    virtual int SetUIDisableFlag_006D2870(int);   // +0x6c
    virtual int FindDealsAll_006D2870(int);   // +0x70
    virtual int FindDeals_006D2870(int, int, int);   // +0x74
    virtual int FindDeals_30_006D2870(int, int);   // +0x78
    virtual int MarkDealsDirty_006D2870();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D2870();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D2870();   // +0x84
    virtual int UpdateCommodityStats_006D2870(int);   // +0x88
    virtual int GetDealCost_006D2870(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D2870(int, int);   // +0x90
    virtual int GetEngine_006D2870();   // +0x94
};
// ---- end generated types ----
//@@block 006D2870
#undef param_1
#ifndef KV1
#define KVP_(a,b) a##b
#define KVP(a,b) KVP_(a,b)
#define KV1 virtual void KVP(kvs,__COUNTER__)();
#define KV4 KV1 KV1 KV1 KV1
#define KV16 KV4 KV4 KV4 KV4
#endif
struct K6D2_Svc_006D2870 { KV4 KV1 virtual void Get(int, int, void*); };
struct K6D2_Al_006D2870 { KV1 KV1 KV1 virtual void* A(int); virtual void F(void*); };
struct K6D2_O_006D2870 { KV1 virtual void AddRef(); virtual void Release(); KV16 KV16 KV1 KV1 virtual void Lock(int, int); KV16 KV4 KV4 KV4 KV1 KV1 KV1 virtual void Add(void*); KV1 virtual void Upd(); };
struct K6D2_M_006D2870 { KV16 KV16 KV4 virtual K6D2_O_006D2870* Get(); };
struct K6D2_Me_006D2870 { KV16 KV4 virtual void Fill(void*, int); };
void* __cdecl k6d2_sys_006D2870();
extern void* k6d2_alloc_006D2870; extern void* k6d2_g3c94_006D2870;
struct K6D2_SP_006D2870 { void* p; ~K6D2_SP_006D2870(); };
struct K6D2_N_006D2870 { K6D2_N_006D2870* next; K6D2_N_006D2870* prev; void* v; };
__forceinline K6D2_Al_006D2870* k6d2_getalloc_006D2870() { if (!k6d2_alloc_006D2870) { K6D2_SP_006D2870 sp; sp.p = 0; void* f = k6d2_sys_006D2870(); if (f) ((K6D2_Svc_006D2870*)f)->Get(0x3ae4bea3,0x3ae4beab,&sp.p); k6d2_alloc_006D2870 = sp.p; } return (K6D2_Al_006D2870*)k6d2_alloc_006D2870; }
struct K6D2_L_006D2870 { K6D2_N_006D2870* h; __forceinline K6D2_L_006D2870() { h = 0; K6D2_N_006D2870* n = (K6D2_N_006D2870*)k6d2_getalloc_006D2870()->A(0xc); n->next = n; n->prev = n; h = n; } ~K6D2_L_006D2870(); K6D2_N_006D2870* Alloc(int, int); };
struct K6D2_Ref_006D2870 { void* p; __forceinline K6D2_Ref_006D2870(void* o) { p = o; ((K6D2_O_006D2870*)o)->AddRef(); } __forceinline ~K6D2_Ref_006D2870() { ((K6D2_O_006D2870*)p)->Release(); } };
struct K6D2_T_006D2870 { char pad_0xad[0x20]; K6D2_L_006D2870 l20; char pad_0x24[0x3c - 0x24]; char f3c, f3d; bool AddDeal(void* obj); };
#pragma code_seg(".text$006D2870")
bool K6D2_T_006D2870::AddDeal(void* obj)
{
    K6D2_N_006D2870 *c_485;
    K6D2_N_006D2870 *c_340;
    void *c;
    K6D2_N_006D2870 *c_295;
    void *c_354;
    ((K6D2_O_006D2870*)obj)->Lock(0x80,0);
    {
        K6D2_N_006D2870 *c_75;
        K6D2_N_006D2870 *c_14;
        void* c_138 = obj;
        K6D2_Ref_006D2870 r(c_138);
        {
            {
                K6D2_N_006D2870* pos = (*(K6D2_N_006D2870* *)&l20.h);
                {
                    K6D2_N_006D2870* n = l20.Alloc(1, 0);
                    void* c_339 = n->v;
                    void** pv = &n->v;
                    if (pv != 0)
                    {
                        *pv = r.p;
                        void* c_689 = r.p;
                        ((K6D2_O_006D2870*)c_689)->AddRef();
                    }
                    K6D2_N_006D2870* c_823 = *(K6D2_N_006D2870* *)&pos->prev;
                    c_14 = c_823;
                    c_75 = n->prev;
                    n->next = pos;
                    K6D2_N_006D2870* *ps_prev = &n->prev;
                    *ps_prev = c_14;
                    K6D2_N_006D2870* *ps_next = &c_14->next;
                    *ps_next = n;
                    c_340 = n;
                    c_295 = c_340;
                    c_485 = pos->prev;
                    K6D2_N_006D2870* c_812 = pos->prev;
                    pos->prev = c_295;
                }
            }
        }
    }
    K6D2_L_006D2870 l;
    {
        void* a_615 = ((&l));
        ((K6D2_Me_006D2870*)this)->Fill(a_615,0);
    }
    K6D2_O_006D2870* w = ((K6D2_M_006D2870*)k6d2_g3c94_006D2870)->Get();
    if (l.h->next == l.h == 0)
    {
        do
        {
            {
                c = l.h->prev->v;
                if (c)
                {
                    c_354 = obj;
                    obj = (void*)(&l20);
                    void* c_870 = obj;
                    void* c_737 = c_870;
                    ((K6D2_O_006D2870*)c)->Add(c_737);
                    ((K6D2_O_006D2870*)c)->Upd();
                }
            }
            {
                K6D2_N_006D2870* n = l.h->prev;
                K6D2_N_006D2870* nx = n->next;
                K6D2_N_006D2870* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                {
                    void* c_468 = n->v;
                    {
                        obj = (void*)(c_468);
                        if (0 != obj)
                        {
                            ((K6D2_O_006D2870*)obj)->Release();
                        }
                    }
                }
                k6d2_getalloc_006D2870()->F(n);
            }
        }
        while (l.h->next == l.h == 0);
    }
    {
        K6D2_O_006D2870* c_780 = w;
        K6D2_O_006D2870* c_435 = c_780;
        K6D2_O_006D2870* c_76 = c_435;
        {
            void* a_161 = &l20;
            c_76->Add(a_161);
        }
        c_76->Upd();
    }
    f3c = 0;
    f3d = 0;
    return 1;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4NeighborsSimulator/GM1567_006D2870_MKU.cpp
