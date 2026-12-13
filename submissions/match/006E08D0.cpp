#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { int a[4]; long funding; int b[2]; SC4Percentage pct; };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder* AsPropertyHolder(); };
struct cISC4Mgr { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder* ph, unsigned long type, StationInfo* r); };
struct cSC4PoliceSimulator {
    char pad0[0x74];
    cISC4Mgr *f74;
    char pad1[0x38];
    unsigned long fb0;
    bool GetStationFunding(cISC4Occupant *occ, long *funding, SC4Percentage *pct) const;
};
#pragma code_seg(".text$006E08D0")
bool cSC4PoliceSimulator::GetStationFunding(cISC4Occupant *occ, long *funding, SC4Percentage *pct) const
{
    StationInfo r;
    if (!f74->Lookup(occ->AsPropertyHolder(), fb0, &r))
        return false;
    if (pct) *pct = r.pct;
    if (funding) *funding = r.funding;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
