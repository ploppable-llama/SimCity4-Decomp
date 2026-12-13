#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct JailInfo { int a[4]; __int64 cost; int b; SC4Percentage pct; };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder* AsPropertyHolder(); };
struct cISC4Mgr { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder* ph, unsigned long type, JailInfo* r); };
extern SC4Percentage gDefPct;
struct cSC4PoliceSimulator {
    char pad0[0x74];
    cISC4Mgr *f74;
    long GetJailCurrentUpkeepCost(cISC4Occupant *occ);
};
#pragma code_seg(".text$006E0A40")
long cSC4PoliceSimulator::GetJailCurrentUpkeepCost(cISC4Occupant *occ)
{
    JailInfo info;
    __int64 cost = 0;
    SC4Percentage pct = gDefPct;
    if (f74->Lookup(occ->AsPropertyHolder(), 0xea56768a, &info)) {
        cost = info.cost;
        pct = info.pct;
    }
    return (long)(cost * pct.v);
}
#pragma code_seg()
// submitted: noratheexplora
