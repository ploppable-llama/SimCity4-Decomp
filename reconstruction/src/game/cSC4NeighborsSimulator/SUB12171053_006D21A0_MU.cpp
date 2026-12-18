#include <list>
#include <stddef.h>
#include <new>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT_006D21A0 {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D21A0(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D21A0(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D21A0(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D21A0(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D21A0(int);   // +0x24
    virtual int HasConnection_006D21A0(int, int, int);   // +0x28
    virtual int FindConnection_006D21A0(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D21A0(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D21A0(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D21A0(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D21A0(int, int);   // +0x3c
    virtual int GetAllConnections_006D21A0(int);   // +0x40
    virtual int GetConnectionsOfType_006D21A0(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D21A0(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D21A0(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D21A0(int, int);   // +0x50
    virtual int GetConnectedCities_006D21A0(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D21A0(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D21A0(int, int);   // +0x5c
    virtual int ProposeDeal_006D21A0(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal_006D21A0(int);   // +0x68
    virtual int SetUIDisableFlag_006D21A0(int);   // +0x6c
    virtual int FindDealsAll_006D21A0(int);   // +0x70
    virtual int FindDeals_006D21A0(int, int, int);   // +0x74
    virtual int FindDeals_30_006D21A0(int, int);   // +0x78
    virtual int MarkDealsDirty_006D21A0();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D21A0();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D21A0();   // +0x84
    virtual int UpdateCommodityStats_006D21A0(int);   // +0x88
    virtual int GetDealCost_006D21A0(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D21A0(int, int);   // +0x90
    virtual int GetEngine_006D21A0();   // +0x94
    virtual int slot38_006D21A0(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT_006D21A0 {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection_006D21A0(int, int, int, int);   // +0x14
    virtual int CreateConnection_006D21A0(int, int, int, int);   // +0x18
    virtual int DeleteConnection_006D21A0(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection_006D21A0(int);   // +0x20
    virtual int DeleteAllConnectionsOfType_006D21A0(int);   // +0x24
    virtual int HasConnection_006D21A0(int, int, int);   // +0x28
    virtual int FindConnection_006D21A0(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection_006D21A0(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide_006D21A0(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14_006D21A0(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection_006D21A0(int, int);   // +0x3c
    virtual int GetAllConnections_006D21A0(int);   // +0x40
    virtual int GetConnectionsOfType_006D21A0(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity_006D21A0(int, int, int);   // +0x48
    virtual int GetConnectionsToCity_006D21A0(int, int);   // +0x4c
    virtual int GetAdjacentCities_006D21A0(int, int);   // +0x50
    virtual int GetConnectedCities_006D21A0(int, int);   // +0x54
    virtual int GetAllConnectedCities_006D21A0(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal_006D21A0(int, int);   // +0x5c
    virtual int ProposeDeal_006D21A0(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal_006D21A0(int);   // +0x68
    virtual int SetUIDisableFlag_006D21A0(int);   // +0x6c
    virtual int FindDealsAll_006D21A0(int);   // +0x70
    virtual int FindDeals_006D21A0(int, int, int);   // +0x74
    virtual int FindDeals_30_006D21A0(int, int);   // +0x78
    virtual int MarkDealsDirty_006D21A0();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome_006D21A0();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense_006D21A0();   // +0x84
    virtual int UpdateCommodityStats_006D21A0(int);   // +0x88
    virtual int GetDealCost_006D21A0(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount_006D21A0(int, int);   // +0x90
    virtual int GetEngine_006D21A0();   // +0x94
};
// ---- end generated types ----
//@@block 006D21A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct G626Alloc_006D21A0 { V1 V1 V1 virtual void* alloc(int n); virtual void dealloc(void* p); };
struct G626Fw_006D21A0 { V4 V1 virtual void GetSystemService(unsigned a, unsigned b, void* out); };
struct G626SvcTmp_006D21A0 { void* p; void release(); };
extern "C" G626Fw_006D21A0* FUN_008793ec_006D21A0();
extern G626Alloc_006D21A0* DAT_00b207e0_006D21A0;
extern G626Alloc_006D21A0* DAT_00b20d58_006D21A0;

__forceinline G626Alloc_006D21A0* G626A1_006D21A0()
{
    if (DAT_00b207e0_006D21A0 == 0) {
        G626SvcTmp_006D21A0 t;
        t.p = 0;
        G626Fw_006D21A0* f = FUN_008793ec_006D21A0();
        if (f != 0)
            f->GetSystemService(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e0_006D21A0 = (G626Alloc_006D21A0*)t.p;
        t.release();
    }
    return DAT_00b207e0_006D21A0;
}
__forceinline G626Alloc_006D21A0* G626A2_006D21A0()
{
    if (DAT_00b20d58_006D21A0 == 0) {
        G626SvcTmp_006D21A0 t;
        t.p = 0;
        G626Fw_006D21A0* f = FUN_008793ec_006D21A0();
        if (f != 0)
            f->GetSystemService(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b20d58_006D21A0 = (G626Alloc_006D21A0*)t.p;
        t.release();
    }
    return DAT_00b20d58_006D21A0;
}

struct G626City_006D21A0 {
    V1 V1 virtual void Release();
    V16 V16 V4 V4 V4 V1
    V1 V1 virtual double fc8();
    V16 V1 V1 virtual void f114(void* p);
    V1 virtual void f11c();
};
struct G626Node_006D21A0 { G626Node_006D21A0* next; G626Node_006D21A0* prev; G626City_006D21A0* val; };
struct G626It_006D21A0 {
    G626Node_006D21A0* n;
    __forceinline G626It_006D21A0(G626Node_006D21A0* x) : n(x) {}
    __forceinline G626It_006D21A0(const G626It_006D21A0& o) : n(o.n) {}
};
struct G626DealList_006D21A0 {
    G626Node_006D21A0* head;
    void clear();
    __forceinline void init()
    {
        head = 0;
        G626Node_006D21A0* x = (G626Node_006D21A0*)G626A2_006D21A0()->alloc(0xc);
        x->next = x;
        x->prev = x;
        head = x;
    }
    __forceinline bool empty() { return head->next == head; }
    __forceinline void destroy()
    {
        clear();
        G626Node_006D21A0* p = head;
        G626A2_006D21A0()->dealloc(p);
    }
};
struct G626CityList2_006D21A0 {
    G626Node_006D21A0* head;
    void destroy();
    G626It_006D21A0 erase(G626It_006D21A0 where);
    __forceinline G626It_006D21A0 begin() { return G626It_006D21A0(head->next); }
    __forceinline void pop_front() { erase(begin()); }
    __forceinline void init()
    {
        head = 0;
        G626Node_006D21A0* x = (G626Node_006D21A0*)G626A1_006D21A0()->alloc(0xc);
        x->next = x;
        x->prev = x;
        head = x;
    }
    __forceinline bool empty() { return head->next == head; }
};
template <class T> class G626CAlloc_006D21A0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef G626CAlloc_006D21A0<U> other; };
    G626CAlloc_006D21A0() {}
    G626CAlloc_006D21A0(const G626CAlloc_006D21A0 &) {}
    template <class U> G626CAlloc_006D21A0(const G626CAlloc_006D21A0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)G626A1_006D21A0()->alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) { G626A1_006D21A0()->dealloc(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const G626CAlloc_006D21A0<T> &, const G626CAlloc_006D21A0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const G626CAlloc_006D21A0<T> &, const G626CAlloc_006D21A0<U> &) { return false; }
struct G626Ref_006D21A0 {
    G626City_006D21A0* p;
    G626Ref_006D21A0(const G626Ref_006D21A0& o) : p(o.p) { }
    ~G626Ref_006D21A0() { if (p) p->Release(); }
};
typedef std::list<G626Ref_006D21A0, G626CAlloc_006D21A0<G626Ref_006D21A0> > G626CityList_006D21A0;
struct G626Entry_006D21A0 { unsigned a; unsigned b; unsigned c; float limit; };
struct G626Holder_006D21A0 { };
struct G626HolderSrc_006D21A0 { V4 V1 V1 virtual G626Holder_006D21A0* f18(); };
struct G626Game_006D21A0 { V16 V16 V4 virtual G626City_006D21A0* f90(); };
extern G626Game_006D21A0* DAT_00b43c94_006D21A0;
extern void* DAT_00b43cec_006D21A0;
extern "C" char FUN_005fd4f0_006D21A0(G626Holder_006D21A0* h, unsigned id, void* out);

__forceinline const double& G626Min_006D21A0(const double& a, const double& b) { return a < b ? a : b; }

struct G626Sim_006D21A0 {
    V16 V4
    virtual void GetCities_006D21A0(void* l, int n);
    V1 V1
    virtual int f5c_006D21A0(unsigned id, G626City_006D21A0* c);
    V4 V1
    virtual void f74_006D21A0(unsigned id, G626City_006D21A0* c, G626DealList_006D21A0* l);
    V4
    virtual void f88_006D21A0(void* p);
    virtual double f8c_006D21A0(unsigned id, double x, G626City_006D21A0* c);
    virtual double f90(unsigned id, G626City_006D21A0* c);
    virtual G626HolderSrc_006D21A0* f94_006D21A0();

    char pad4[8];
    bool m0c;
    char padd[0x13];
    char m20[0x1c];
    bool m3c;
    bool m3d;

    char create_deal_006D21A0(unsigned id, int z, G626City_006D21A0* c, G626DealList_006D21A0* out, bool commit);
    bool ProposeDeals(G626DealList_006D21A0& out, bool commit);
};

#pragma code_seg(".text$006D21A0")
bool G626Sim_006D21A0::ProposeDeals(G626DealList_006D21A0& out, bool commit)
{
    if (m0c)
    {
        f88_006D21A0(DAT_00b43cec_006D21A0);
        out.clear();
        G626City_006D21A0* self = DAT_00b43c94_006D21A0->f90();
        G626Entry_006D21A0 t[4] = {
            { 0x4773ffe0, 0x4773ffe1, 1 },
            { 0x4773ffe2, 0x4773ffe3, 2 },
            { 0x4773ffe4, 0x4773ffe5, 3 },
            { 0, 0 },
        };
        G626Holder_006D21A0* h = f94_006D21A0()->f18();
        FUN_005fd4f0_006D21A0(h, 0xea46932c, &t[0].limit);
        FUN_005fd4f0_006D21A0(h, 0x6a469337, &t[1].limit);
        FUN_005fd4f0_006D21A0(h, 0x8a46933d, &t[2].limit);
        float f30 = 1.0f;
        FUN_005fd4f0_006D21A0(h, 0xca469346, &f30);
        f30 = f30 + 1.0f;
        float f34 = 0;
        FUN_005fd4f0_006D21A0(h, 0xea4ae9ef, &f34);
        float f24 = 1.0f;
        FUN_005fd4f0_006D21A0(h, 0xca46931f, &f24);
        G626CityList_006D21A0 cities;
        GetCities_006D21A0(&cities, 0);
        while (!cities.empty())
        {
            G626City_006D21A0* city = cities.front().p;
            for (G626Entry_006D21A0* e = t; e->a != 0; )
            {
                G626DealList_006D21A0 la;
                la.init();
                G626DealList_006D21A0 lb;
                lb.init();
                if (f5c_006D21A0(e->a, city) != 0)
                {
                    f74_006D21A0(e->a, city, &la);
                    if (la.empty())
                    {
                        double funds = self->fc8();
                        double cost = f90(e->a, city);
                        double x = G626Min_006D21A0(e->limit, cost);
                        if (x >= e->limit)
                        {
                            cost = f8c_006D21A0(e->a, x, city);
                            if (f34 < funds && funds > cost && f24 * cost < funds)
                            {
                                create_deal_006D21A0(e->a, 0, city, &out, commit);
                            }
                        }
                    }
                }
                if (f5c_006D21A0(e->b, city) != 0)
                {
                    f74_006D21A0(e->b, city, &lb);
                    if (lb.empty())
                    {
                        double funds = city->fc8();
                        double cost = f90(e->b, city);
                        double x = G626Min_006D21A0(e->limit, cost);
                        if (x >= e->limit)
                        {
                            cost = f8c_006D21A0(e->b, x, city);
                            if (f34 < funds && funds > cost && f24 * cost < funds)
                            {
                                create_deal_006D21A0(e->b, 0, city, &out, commit);
                            }
                        }
                    }
                }
                ++e;
                lb.destroy();
                la.destroy();
            }
            cities.erase(cities.begin());
        }
        if (!out.empty() && commit)
        {
            m3c = true;
            G626CityList2_006D21A0 c2;
            c2.init();
            GetCities_006D21A0(&c2, 0);
            G626City_006D21A0* o = DAT_00b43c94_006D21A0->f90();
            while (!c2.empty())
            {
                G626City_006D21A0* last = c2.head->prev->val;
                if (last != 0)
                {
                    last->f114(m20);
                    last->f11c();
                }
                G626Node_006D21A0* n = c2.head->prev;
                G626Node_006D21A0* nx = n->next;
                G626Node_006D21A0* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                G626City_006D21A0* c_40 = n->val;
                if (c_40 != 0)
                {
                    c_40->Release();
                }
                G626A1_006D21A0()->dealloc(n);
            }
            o->f114(m20);
            o->f11c();
            m3c = false;
            m3d = false;
            c2.destroy();
        }
    }
    return true;
}
#pragma code_seg()



// submitted: wave15-d; model claude-opus-5-5
// improves: 006D21A0
// submitted: ploppable-llama; model claude-opus-5-5
