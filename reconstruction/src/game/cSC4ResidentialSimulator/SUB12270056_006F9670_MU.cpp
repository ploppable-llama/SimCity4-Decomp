struct cS3DFloat_006F9670 { float v; cS3DFloat_006F9670() {} cS3DFloat_006F9670(float f) : v(f) {}
  cS3DFloat_006F9670 operator+(const cS3DFloat_006F9670 &o) const { return cS3DFloat_006F9670(v + o.v); }
  cS3DFloat_006F9670 operator-(const cS3DFloat_006F9670 &o) const { return cS3DFloat_006F9670(v - o.v); }
  cS3DFloat_006F9670 operator*(const cS3DFloat_006F9670 &o) const { return cS3DFloat_006F9670(v * o.v); } };
extern cS3DFloat_006F9670 g_b4af90_006F9670;
extern cS3DFloat_006F9670 g_b0d440_006F9670;
struct Item_006F9670;
struct Vec_006F9670 { Item_006F9670 **b, **e, **c; unsigned size() const { return e - b; } Item_006F9670 *&operator[](unsigned i) { return b[i]; } };
struct cSC4ResidentialSimulator_006F9670 {
    virtual void v0_006F9670(); virtual void v1_006F9670(); virtual void v2_006F9670(); virtual void v3(); virtual void v4(); virtual void v5_006F9670();
    virtual bool SchoolIsOnStrike_006F9670();
    char pad[0x134 - 4];
    char m134[0x1a8 - 0x134];
    Vec_006F9670 v;
    cS3DFloat_006F9670 Calc_006F9670(void *m, Item_006F9670 **it, unsigned a, unsigned b);
    cS3DFloat_006F9670 ChanceOfSchoolStrike();
};
#pragma code_seg(".text$006F9670")
cS3DFloat_006F9670 cSC4ResidentialSimulator_006F9670::ChanceOfSchoolStrike()
{
    cS3DFloat_006F9670 acc = g_b4af90_006F9670;
    if (SchoolIsOnStrike_006F9670())
        acc = g_b0d440_006F9670;
    else
    {
        for (unsigned i = 0; i < v.size(); ++i)
        {
            cS3DFloat_006F9670 t = Calc_006F9670(m134, &v[i], 0x292453c5, 0x1a03);
            acc = acc + t - acc * t;
        }
    }
    return acc;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9670
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9670
// submitted: alfrothull; model claude-opus-5-6
