

// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
    virtual int slot38(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
};
// ---- end generated types ----
//@@block 006D19F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj19F0 { V4 V1 virtual int GetType(); };
struct LN19F0 { LN19F0* next; LN19F0* prev; Obj19F0* val; };
struct LIt19F0 { LN19F0* n;
    __forceinline LIt19F0() {}
    __forceinline LIt19F0(LN19F0* p) : n(p) {}
    __forceinline LIt19F0(const LIt19F0& o) : n(o.n) {}
    __forceinline LIt19F0& operator++() { n = n->next; return *this; } };
struct Pred19F0 { int t; __forceinline Pred19F0(int v) : t(v) {} };
struct Tag19F0 { __forceinline Tag19F0() {} };
LIt19F0 FUN_006cf660(LIt19F0 first, LIt19F0 last, Pred19F0 p, const Tag19F0&);
LIt19F0 FUN_006cfac0(LIt19F0 first, LIt19F0 last, LIt19F0 result, Pred19F0 p);
__forceinline LIt19F0 find_if19F0(LIt19F0 first, LIt19F0 last, Pred19F0 p)
{
    return FUN_006cf660(first, last, p, Tag19F0());
}
__forceinline LIt19F0 remove_if19F0(LIt19F0 first, LIt19F0 last, Pred19F0 p)
{
    first = find_if19F0(first, last, p);
    if (first.n == last.n)
        return first;
    else
    {
        LIt19F0 next = first;
        return FUN_006cfac0(++next, last, first, p);
    }
}
struct L19F0 { LN19F0* head;
    __forceinline LIt19F0 begin() { return LIt19F0(head->next); }
    __forceinline LIt19F0 end() { return LIt19F0(head); }
    LIt19F0 erase(LIt19F0 first, LIt19F0 last); };
struct Sim19F0 { char pad[0x1c]; L19F0 list;
    void DeleteConnection(Obj19F0*, int);
    void DeleteType(int); };
#pragma code_seg(".text$006D19F0")
void Sim19F0::DeleteType(int type)
{
    for (LN19F0* n = list.head->next; n != list.head; n = n->next)
    {
        Obj19F0* o = n->val;
        if (o->GetType() == type)
            DeleteConnection(o, 0);
    }
    list.erase(remove_if19F0(list.begin(), list.end(), Pred19F0(type)), list.end());
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006D19F0
