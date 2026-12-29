#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder_006EB5F0;
struct SC4Percentage_006EB5F0 { float v; SC4Percentage_006EB5F0() : v(0) {} };
struct StationInfo_006EB5F0 { unsigned long id; int a[3]; long funding; int b[2]; SC4Percentage_006EB5F0 pct; };
struct cISC4Occupant_006EB5F0 { V4 V1 V1 virtual cISCPropertyHolder_006EB5F0* AsPropertyHolder(); };
struct cISC4Mgr_006EB5F0 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(cISCPropertyHolder_006EB5F0* ph, unsigned long type, StationInfo_006EB5F0* r); };
struct cRZCurve_006EB5F0 { int d[8]; float GetOutputValue(float x); };
extern cISC4Mgr_006EB5F0* g_b43d64_006EB5F0;
extern SC4Percentage_006EB5F0 g_b4a5b0_006EB5F0;
struct cSC4PowerSimulator_006EB5F0 {
    V16 V16 V4 V4 V4 V1 V1 virtual SC4Percentage_006EB5F0 GetCurrentPlantConditionPercent_006EB5F0(cISC4Occupant_006EB5F0* occ);
    char pad_0x4[0x378 - 4]; cRZCurve_006EB5F0 curve;
    SC4Percentage_006EB5F0 GetCurrentPlantEfficiencyPercent(cISC4Occupant_006EB5F0* occ);
};
#pragma code_seg(".text$006EB5F0")
SC4Percentage_006EB5F0 cSC4PowerSimulator_006EB5F0::GetCurrentPlantEfficiencyPercent(cISC4Occupant_006EB5F0* occ)
{
    SC4Percentage_006EB5F0 r = g_b4a5b0_006EB5F0;
    if (occ) {
        cISC4Mgr_006EB5F0* m = g_b43d64_006EB5F0;
        StationInfo_006EB5F0 info;
        if (m->Lookup(occ->AsPropertyHolder(), 0xca58e540, &info))
            r.v = curve.GetOutputValue(info.pct.v * 100.0f) * 0.01f;
        r.v *= GetCurrentPlantConditionPercent_006EB5F0(occ).v;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
