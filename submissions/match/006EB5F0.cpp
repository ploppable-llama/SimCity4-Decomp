#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { unsigned long id; int a[3]; long funding; int b[2]; SC4Percentage pct; };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder* AsPropertyHolder(); };
struct cISC4Mgr { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder* ph, unsigned long type, StationInfo* r); };
struct cRZCurve { int d[8]; float GetOutputValue(float x); };
extern cISC4Mgr* g_b43d64;
extern SC4Percentage g_b4a5b0;
struct cSC4PowerSimulator {
    V16 V16 V4 V4 V4 V1 V1 virtual SC4Percentage GetX(cISC4Occupant* occ);
    char p[0x378 - 4]; cRZCurve curve;
    SC4Percentage GetCurrentPlantEfficiencyPercent(cISC4Occupant* occ);
};
#pragma code_seg(".text$006EB5F0")
SC4Percentage cSC4PowerSimulator::GetCurrentPlantEfficiencyPercent(cISC4Occupant* occ)
{
    SC4Percentage r = g_b4a5b0;
    if (occ) {
        cISC4Mgr* m = g_b43d64;
        StationInfo info;
        if (m->Lookup(occ->AsPropertyHolder(), 0xca58e540, &info))
            r.v = curve.GetOutputValue(info.pct.v * 100.0f) * 0.01f;
        r.v *= GetX(occ).v;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
