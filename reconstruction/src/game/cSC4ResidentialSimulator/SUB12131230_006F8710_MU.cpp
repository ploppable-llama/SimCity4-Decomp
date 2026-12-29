//@@block 006F8710
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Curve8710_006F8710 { int d[8]; float GetOutputValue(float); };
struct PH_006F8710;
struct SC4Percentage_006F8710 { float v; SC4Percentage_006F8710() : v(0) {} };
struct StationInfo_006F8710 { float x; int pad[6]; SC4Percentage_006F8710 pct; };
struct Occ8710_006F8710 { V4 V1 V1 virtual PH_006F8710* AsPropertyHolder(); };
struct Chk8710_006F8710 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(PH_006F8710*, unsigned, StationInfo_006F8710*); };
struct Info8710_006F8710 { float a; StationInfo_006F8710 s; Info8710_006F8710() : a(0) {} };
extern int g_b0d440_006F8710;
struct cSC4ResidentialSimulator_006F8710 {
    V16 V4 virtual void GetOccupantFundingPercentages_006F8710(Occ8710_006F8710*, float*, Info8710_006F8710*, bool);
    char pad_u1[0xcc]; Chk8710_006F8710* md0; char pad_u2[8]; float mdc; char pad_u3[8];
    Curve8710_006F8710 ce8; Curve8710_006F8710 c108; char pad_u4[0x14]; float m13c; char pad_u5[8];
    Curve8710_006F8710 c148; Curve8710_006F8710 c168;
    bool IsBuildingOnStrike_006F8710(Occ8710_006F8710*);
    void GetOccupantEfficiencyRatings(Occ8710_006F8710*, float*, float*, bool, bool);
};
#pragma code_seg(".text$006F8710")
void cSC4ResidentialSimulator_006F8710::GetOccupantEfficiencyRatings(Occ8710_006F8710* occ, float* eff, float* eff2, bool school, bool noStrike)
{
    *(int*)eff = g_b0d440_006F8710;
    *(int*)eff2 = g_b0d440_006F8710;
    float pct = 0.0f;
    Info8710_006F8710 info;
    GetOccupantFundingPercentages_006F8710(occ, &pct, &info, school);
    if (school)
    {
        if (!md0->Lookup(occ->AsPropertyHolder(), 0xea5654b6, &info.s))
        {
            return;
        }
        if (!noStrike && IsBuildingOnStrike_006F8710(occ))
        {
            *eff = pct * m13c;
        }
        else
        {
            *eff = c148.GetOutputValue(pct * 100.0f) * 0.01f;
        }
        float r2 = c168.GetOutputValue(info.a * 100.0f);
        *eff2 = r2 * 0.01f;
        return;
    }
    if (md0->Lookup(occ->AsPropertyHolder(), 0xca565486, &info.s))
    {
        if (!noStrike && IsBuildingOnStrike_006F8710(occ))
        {
            *eff = pct * mdc;
        }
        else
        {
            *eff = ce8.GetOutputValue(pct * 100.0f) * 0.01f;
        }
        float r2 = c108.GetOutputValue(info.a * 100.0f);
        *eff2 = r2 * 0.01f;
    }
}
// submitted: noratheexplora
