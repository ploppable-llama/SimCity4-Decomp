#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} ~SC4Percentage() {} };
struct StationInfo { unsigned long id; int a[3]; long funding; int b[2]; SC4Percentage pct; };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder* AsPropertyHolder(); };
struct cISC4Mgr { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder* ph, unsigned long type, StationInfo* r); };
struct RC6A { float GetOutputValue(float x); };
struct LN6A { LN6A* next; LN6A* prev; cISC4Occupant* obj; };
extern SC4Percentage g_b49034;
extern SC4Percentage g_b0d28c;
struct S6A { char p[0x74]; cISC4Mgr* q; char p2[0x88 - 0x78]; LN6A* list; char p3[0xa4 - 0x8c]; char flag; char p4[0xb0 - 0xa5]; unsigned long type; char p5[0xf0 - 0xb4]; RC6A curve; SC4Percentage GetChanceOfStrike(); };
#pragma code_seg(".text$006AD950")
SC4Percentage S6A::GetChanceOfStrike()
{
    SC4Percentage acc = g_b49034;
    if (flag)
        return g_b0d28c;
    LN6A* head = list;
    LN6A* n = head->next;
    if (n != head)
    {
        do
        {
            StationInfo info;
            SC4Percentage v = q->Lookup(n->obj->AsPropertyHolder(), type, &info) ? info.pct : g_b0d28c;
            float e = curve.GetOutputValue(v.v * 100.0f);
            n = n->next;
            e *= 0.01f;
            acc.v = (acc.v + e) - acc.v * e;
        }
        while (n != head);
        return acc;
    }
    return acc;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes type and &info to the occupant call (slot 6) and gives the lookup (slot 0xcc) one arg; occupant slot 6 takes no args and the lookup takes (propertyHolder, type, &info)
// improves: 006AD950
