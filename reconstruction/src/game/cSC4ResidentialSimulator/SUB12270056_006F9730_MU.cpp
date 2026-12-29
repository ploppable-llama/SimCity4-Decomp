struct cS3DFloat_006F9730 { float v; cS3DFloat_006F9730() {} cS3DFloat_006F9730(float f) : v(f) {}
  cS3DFloat_006F9730 operator+(const cS3DFloat_006F9730 &o) const { return cS3DFloat_006F9730(v + o.v); }
  cS3DFloat_006F9730 operator-(const cS3DFloat_006F9730 &o) const { return cS3DFloat_006F9730(v - o.v); }
  cS3DFloat_006F9730 operator*(const cS3DFloat_006F9730 &o) const { return cS3DFloat_006F9730(v * o.v); } };
extern cS3DFloat_006F9730 g_b4af90_006F9730;
extern cS3DFloat_006F9730 g_b0d440_006F9730;
struct Item_006F9730;
struct Vec_006F9730 { Item_006F9730 **b, **e, **c; unsigned size() const { return e - b; } Item_006F9730 *&operator[](unsigned i) { return b[i]; } };
struct cSC4ResidentialSimulator_006F9730 {
    virtual void v0_006F9730(); virtual void v1_006F9730(); virtual void v2_006F9730(); virtual void v3(); virtual void v4(); virtual void v5_006F9730(); virtual void v6_006F9730();
    virtual bool HealthIsOnStrike_006F9730();
    char pad_0x4[0xd4 - 4];
    char curve_0xd4[0x1b4 - 0xd4];
    Vec_006F9730 v;
    cS3DFloat_006F9730 Calc_006F9730(void *m, Item_006F9730 **it, unsigned a, unsigned b);
    cS3DFloat_006F9730 ChanceOfHealthStrike();
};
#pragma code_seg(".text$006F9730")
cS3DFloat_006F9730 cSC4ResidentialSimulator_006F9730::ChanceOfHealthStrike()
{
    cS3DFloat_006F9730 acc = g_b4af90_006F9730;
    if (HealthIsOnStrike_006F9730())
        acc = g_b0d440_006F9730;
    else
    {
        for (unsigned i = 0; i < v.size(); ++i)
        {
            cS3DFloat_006F9730 t = Calc_006F9730(curve_0xd4, &v[i], 0x92453cb, 0x1a02);
            acc = acc + t - acc * t;
        }
    }
    return acc;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
