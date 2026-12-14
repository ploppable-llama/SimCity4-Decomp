//@@block 006D3250
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002g_Deal { V4 V4 V1 V1 virtual int GetAmount(); };
struct G1002g_Node { G1002g_Node* next; G1002g_Node* prev; G1002g_Deal* val; };
struct G1002g_Alloc { V1 V1 V1 virtual void* Alloc(unsigned); };
struct G1002g_Svc { V4 V1 virtual void Get(unsigned, unsigned, void*); };
G1002g_Svc* __cdecl G1002g_GetSvc();
extern G1002g_Alloc* g1002_b20d58;
struct G1002g_Ref { void* p; void Done(); };
struct G1002g_List {
    G1002g_Node* head;
    __forceinline G1002g_List() : head(0) {
        if (!g1002_b20d58) {
            G1002g_Ref t; t.p = 0;
            G1002g_Svc* s = G1002g_GetSvc();
            if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
            g1002_b20d58 = (G1002g_Alloc*)t.p;
            t.Done();
        }
        head = (G1002g_Node*)g1002_b20d58->Alloc(0xc);
        head->next = head; head->prev = head;
    }
    ~G1002g_List();
};
bool __cdecl G1002g_GetPropF(void*, unsigned, float*);
bool __cdecl G1002g_GetPropD(void*, unsigned, double*);
struct G1002g_City { V16 V16 V16 V4 V1 V1 virtual double S54(int); V1 virtual double S56(int); V1 virtual double S58(int); V1 virtual double S60(int); V1 virtual double S62(int); };
struct G1002g_PH { V4 V1 V1 V1 virtual void* GetProps(); };
struct G1002g_CitySvc { V16 V16 V4 virtual G1002g_City* GetCity(); };
extern G1002g_CitySvc* g1002_b43c94;
struct G1002g_Curve { float GetOutputValue(float); };
struct G1002g_Sim {
    V16 V4 V4 V4 V1 virtual void GetDeals(unsigned, G1002g_City*, G1002g_List*);
    char p0[0x28 - 4]; G1002g_PH* ph; G1002g_Curve curve;
    double GetDealCost(unsigned type, double amount, G1002g_City* other);
};
#pragma code_seg(".text$006D3250")
double G1002g_Sim::GetDealCost(unsigned type, double amount, G1002g_City* other)
{
    G1002g_City* dst = g1002_b43c94->GetCity();
    G1002g_City* src = other;
    bool flag = true;
    void* props = ph->GetProps();
    float base = 1.0f;
    float amt = 0.0f;
    G1002g_GetPropF(props, 0xea4ad2ff, &base);
    if (amount < 1e-8)
    {
        return 0.0;
    }
    int kind;
    switch (type)
    {
    case 0x4773ffe0:
        flag = false;
    case 0x4773ffe1:
        kind = 1;
        G1002g_GetPropF(props, 0xea46932c, &amt);
        break;
    case 0x4773ffe2:
        flag = false;
    case 0x4773ffe3:
        kind = 2;
        G1002g_GetPropF(props, 0x6a469337, &amt);
        break;
    case 0x4773ffe4:
        flag = false;
    case 0x4773ffe5:
        kind = 3;
        G1002g_GetPropF(props, 0x8a46933d, &amt);
        break;
    }
    G1002g_List deals;
    GetDeals(type, other, &deals);
    double existing = 0.0;
    if (deals.head->next != deals.head)
    {
        existing = (double)deals.head->next->val->GetAmount();
    }
    if (!flag)
    {
        src = dst;
        dst = other;
    }
    double a = src->S60(kind) + src->S54(kind);
    double b = dst->S60(kind) + dst->S54(kind) - existing;
    double c = src->S58(kind) + src->S56(kind) - existing;
    double d = dst->S58(kind) + dst->S56(kind);
    amt = amt / base + 1.0f;
    a = 1.0 - ((a < amt ? amt : a) - c);
    if (d < 1e-8)
    {
        d = 1e-8;
    }
    if (amount < 1e-8)
    {
        amount = 1e-8;
    }
    double pa = 1.0;
    double pb = 1.0;
    G1002g_GetPropD(props, 0xca469346, &pa);
    pa += 1.0;
    G1002g_GetPropD(props, 0x6a469342, &pb);
    pb += 1.0;
    double f = dst->S62(kind);
    double lo = pb * f;
    double hi = f * pa;
    double o = curve.GetOutputValue((float)(a / amount)) + curve.GetOutputValue((float)((d - amount - b) / d));
    double r = (hi - lo) * o * 0.5 + lo;
    if (r < lo)
    {
        r = lo;
    }
    if (r > hi)
    {
        r = hi;
    }
    return r * amount;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's switch is scrambled (case e0 skips its property read, e1/e2 and e4/e5 bodies sit after break as dead code, so kind/amt are wrong for 4 of 6 types); switch rebuilt from the jump table (e0/e2/e4 clear flag and fall into e1/e3/e5), ratio reuses the amt slot, no volatile
// improves: 006D3250
