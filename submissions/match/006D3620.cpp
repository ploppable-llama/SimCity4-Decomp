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
//@@block 006D3620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002f_Deal { V4 V4 V1 V1 virtual int GetAmount(); };
struct G1002f_Node { G1002f_Node* next; G1002f_Node* prev; G1002f_Deal* val; };
struct G1002f_Alloc { V1 V1 V1 virtual void* Alloc(unsigned); };
struct G1002f_Svc { V4 V1 virtual void Get(unsigned, unsigned, void*); };
G1002f_Svc* __cdecl G1002f_GetSvc();
extern G1002f_Alloc* g1002_b20d58;
struct G1002f_Ref { void* p; void Done(); };
struct G1002f_List {
    G1002f_Node* head;
    __forceinline G1002f_List() : head(0) {
        if (!g1002_b20d58) {
            G1002f_Ref t; t.p = 0;
            G1002f_Svc* s = G1002f_GetSvc();
            if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
            g1002_b20d58 = (G1002f_Alloc*)t.p;
            t.Done();
        }
        G1002f_Node* h = (G1002f_Node*)g1002_b20d58->Alloc(0xc);
        h->next = h; h->prev = h;
        head = h;
    }
    ~G1002f_List();
};
bool __cdecl G1002f_GetPropF(void*, unsigned, float*);
struct G1002f_City { V16 V16 V16 V4 V1 V1 virtual double S54(int); V1 virtual double S56(int); V1 virtual double S58(int); V1 virtual double S60(int); };
struct G1002f_PH { V4 V1 V1 virtual void* GetProps(); };
struct G1002f_CitySvc { V16 V16 V4 virtual G1002f_City* GetCity(); };
extern G1002f_CitySvc* g1002_b43c94;
inline const double& G1002f_Min(const double& a, const double& b) { return b < a ? b : a; }
inline const double& G1002f_Max(const double& a, const double& b) { return a < b ? b : a; }
struct G1002f_Sim {
    V16 V4 V4 V4 V1 virtual void GetDeals(unsigned, G1002f_City*, G1002f_List*);
    V4 V1 V1 V1 virtual G1002f_PH* GetPH();
    double GetDealMaxAmount(unsigned type, G1002f_City* other);
};
#pragma code_seg(".text$006D3620")


double G1002f_Sim::GetDealMaxAmount(unsigned type, G1002f_City* other)
{
    G1002f_City* mine = g1002_b43c94->GetCity();
    double v = 0.0;
    if (other)
    {
        void* props = GetPH()->GetProps();
        float base = 1.0f;
        float amt = 0.0f;
        G1002f_GetPropF(props, 0xea4ad2ff, &base);
        double r2 = 0.0;
        double r1 = 0.0;
        G1002f_City* src = other;
        G1002f_City* dst = mine;
        int kind = 1;
        bool flag = true;
        switch (type)
        {
        case 0x4773ffe0:
            flag = false;
        case 0x4773ffe1:
            kind = 1;
            G1002f_GetPropF(props, 0xea46932c, &amt);
            break;
        case 0x4773ffe2:
            flag = false;
        case 0x4773ffe3:
            kind = 2;
            G1002f_GetPropF(props, 0x6a469337, &amt);
            break;
        case 0x4773ffe4:
            flag = false;
        case 0x4773ffe5:
            kind = 3;
            G1002f_GetPropF(props, 0x8a46933d, &amt);
            break;
        }
        G1002f_List deals;
        GetDeals(type, src, &deals);
        double paid = 0.0;
        if (deals.head->next != deals.head)
        {
            paid = (double)deals.head->next->val->GetAmount();
        }
        if (!flag)
        {
            dst = src; src = mine;
        }
        double have = src->S60(kind) + src->S54(kind);
        amt = amt / base + 1.0f;
        double cap = (have < amt) ? amt : have;
        r1 = base * cap - (src->S58(kind) + src->S56(kind) - paid);
        double d1 = dst->S58(kind) + dst->S56(kind);
        r2 = d1 - (dst->S60(kind) + dst->S54(kind) - paid);
        const double& m = G1002f_Min(r1, r2);
        v = m;
        if (v < 0.0)
        {
            v = 0.0;
        }
    }
    return v;
}


#pragma code_seg()
// submitted: noratheexplora
