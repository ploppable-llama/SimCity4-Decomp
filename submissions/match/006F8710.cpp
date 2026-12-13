//@@block 006F8710
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Curve8710 { int d[8]; float GetOutputValue(float); };
struct PH;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { float x; int pad[6]; SC4Percentage pct; };
struct Occ8710 { V4 V1 V1 virtual PH* AsPropertyHolder(); };
struct Chk8710 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(PH*, unsigned, StationInfo*); };
struct Info8710 { float a; StationInfo s; Info8710() : a(0) {} };
extern int g_b0d440;
struct cSC4ResidentialSimulator {
    V16 V4 virtual void GetRatings(Occ8710*, float*, Info8710*, bool);
    char p0[0xcc]; Chk8710* md0; char p1[8]; float mdc; char p2[8];
    Curve8710 ce8; Curve8710 c108; char p3[0x14]; float m13c; char p4[8];
    Curve8710 c148; Curve8710 c168;
    bool IsBuildingOnStrike(Occ8710*);
    void GetOccupantEfficiencyRatings(Occ8710*, float*, float*, bool, bool);
};
#pragma code_seg(".text$006F8710")
void cSC4ResidentialSimulator::GetOccupantEfficiencyRatings(Occ8710* occ, float* eff, float* eff2, bool school, bool noStrike)
{
    *(int*)eff = g_b0d440;
    *(int*)eff2 = g_b0d440;
    float pct = 0.0f;
    Info8710 info;
    GetRatings(occ, &pct, &info, school);
    if (school)
    {
        if (!md0->Lookup(occ->AsPropertyHolder(), 0xea5654b6, &info.s))
        {
            return;
        }
        if (!noStrike && IsBuildingOnStrike(occ))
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
        if (!noStrike && IsBuildingOnStrike(occ))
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
