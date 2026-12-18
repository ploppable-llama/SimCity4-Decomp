struct cS3DFloat { float v; cS3DFloat() {} cS3DFloat(float f) : v(f) {}
  cS3DFloat operator+(const cS3DFloat &o) const { return cS3DFloat(v + o.v); }
  cS3DFloat operator-(const cS3DFloat &o) const { return cS3DFloat(v - o.v); }
  cS3DFloat operator*(const cS3DFloat &o) const { return cS3DFloat(v * o.v); } };
extern cS3DFloat g_b4af90;
extern cS3DFloat g_b0d440;
struct Item;
struct Vec { Item **b, **e, **c; unsigned size() const { return e - b; } Item *&operator[](unsigned i) { return b[i]; } };
struct cSC4ResidentialSimulator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool v6x(); virtual bool IsDisabled();
    char pad[0xd4 - 4];
    char m134[0x1b4 - 0xd4];
    Vec v;
    cS3DFloat Calc(void *m, Item **it, unsigned a, unsigned b);
    cS3DFloat ChanceOfHealthStrike();
};
#pragma code_seg(".text$006F9730")
cS3DFloat cSC4ResidentialSimulator::ChanceOfHealthStrike()
{
    cS3DFloat acc = g_b4af90;
    if (IsDisabled())
        return cS3DFloat(g_b0d440.v);
    unsigned i = 0;
    if (i < v.size())
    {
        do
        {
            cS3DFloat t = Calc(m134, &v[i], 0x92453cb, 0x1a02); acc.v = (acc.v + t.v) - acc.v * t.v;
        } while (++i < v.size());
        return acc;
    }
    return acc;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9730
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9730
