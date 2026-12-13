#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Curve8710 { int d[8]; float GetOutputValue(float); };
struct PH;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct StationInfo { float x; int pad[6]; SC4Percentage pct; };
struct Occ8710 { V4 V1 V1 virtual PH* AsPropertyHolder(); };
struct Chk8710 { V16 V16 V16 V1 V1 V1 virtual bool Lookup(PH*, unsigned, StationInfo*); };
struct Info8710 { float a; StationInfo s; Info8710() : a(0) {} };
struct cSC4ResidentialSimulator {
    V16 V4 virtual void GetRatings(Occ8710*, SC4Percentage*, Info8710*, bool);
    char p0[0xcc]; Chk8710* md0; char p1[8]; float mdc; char p2[8];
    Curve8710 ce8; Curve8710 c108; char p3[0x14]; float m13c; char p4[8];
    Curve8710 c148; Curve8710 c168;
    SC4Percentage GetBaseStaffEfficiency(Occ8710* occ, bool school);
};
#pragma code_seg(".text$006F85F0")
SC4Percentage cSC4ResidentialSimulator::GetBaseStaffEfficiency(Occ8710* occ, bool school)
{
    SC4Percentage pct;
    Info8710 info;
    GetRatings(occ, &pct, &info, school);
    SC4Percentage r = pct;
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
