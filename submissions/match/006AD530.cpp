#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { unsigned long id; int a[3]; long funding; int b[2]; SC4Percentage pct; };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder* AsPropertyHolder(); };
struct cISC4Station { V16 V4 V4 virtual void SetFunding(cISCPropertyHolder* ph, const SC4Percentage& pct, unsigned long type); };
struct cISC4Mgr {
    V16 V4 V4 V4 virtual cISC4Station* GetStation(unsigned long id);
    V16 V4 V1 V1 virtual bool Lookup(cISCPropertyHolder* ph, unsigned long type, StationInfo* r);
};
struct cSC4PoliceSimulator {
    char pad0[0x74];
    cISC4Mgr *f74;
    char pad1[0x38];
    unsigned long fb0;
    bool SetStationFunding(cISC4Occupant *occ, const SC4Percentage& pct);
};
#pragma code_seg(".text$006AD530")
bool cSC4PoliceSimulator::SetStationFunding(cISC4Occupant *occ, const SC4Percentage& pct)
{
    StationInfo info;
    if (!f74->Lookup(occ->AsPropertyHolder(), fb0, &info))
        return false;
    cISC4Station* st = f74->GetStation(info.id);
    if (!st)
        return false;
    st->SetFunding(occ->AsPropertyHolder(), pct, fb0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
