#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Curve8710_006F85F0 { int d[8]; float GetOutputValue(float); };
struct PH_006F85F0;
struct SC4Percentage_006F85F0 { float v; SC4Percentage_006F85F0() : v(0) {} };
struct StationInfo_006F85F0 { float x; int pad[6]; SC4Percentage_006F85F0 pct; };
struct Occ8710_006F85F0 { V4 V1 V1 virtual PH_006F85F0* AsPropertyHolder(); };
struct Chk8710_006F85F0 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(PH_006F85F0*, unsigned, StationInfo_006F85F0*); };
struct Info8710_006F85F0 { float a; StationInfo_006F85F0 s; Info8710_006F85F0() : a(0) {} };
struct cSC4ResidentialSimulator_006F85F0 {
    V16 V4 virtual void GetOccupantFundingPercentages_006F85F0(Occ8710_006F85F0*, SC4Percentage_006F85F0*, Info8710_006F85F0*, bool);
    char pad_u1[0xcc]; Chk8710_006F85F0* md0; char pad_u2[8]; float mdc; char pad_u3[8];
    Curve8710_006F85F0 ce8; Curve8710_006F85F0 c108; char pad_u4[0x14]; float m13c; char pad_u5[8];
    Curve8710_006F85F0 c148; Curve8710_006F85F0 c168;
    SC4Percentage_006F85F0 GetBaseStaffEfficiency(Occ8710_006F85F0* occ, bool school);
};
#pragma code_seg(".text$006F85F0")
SC4Percentage_006F85F0 cSC4ResidentialSimulator_006F85F0::GetBaseStaffEfficiency(Occ8710_006F85F0* occ, bool school)
{
    SC4Percentage_006F85F0 pct;
    Info8710_006F85F0 info;
    GetOccupantFundingPercentages_006F85F0(occ, &pct, &info, school);
    SC4Percentage_006F85F0 r = pct;
    if (school) {
        if (md0->Lookup(occ->AsPropertyHolder(), 0xea5654b6, &info.s))
        {
            float x = c148.GetOutputValue(pct.v * 100.0f);
            r.v = x * 0.01f;
        }
    } else {
        if (md0->Lookup(occ->AsPropertyHolder(), 0xca565486, &info.s))
        {
            float x = ce8.GetOutputValue(pct.v * 100.0f);
            r.v = x * 0.01f;
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
