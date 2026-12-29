struct G199V_006C4590 { float x, y, z; };
struct G199A_006C4590 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void Get(G199V_006C4590 *p, G199V_006C4590 *q);
};
struct G199C_006C4590 {
  virtual void v0();
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
#define G199M10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
  G199M10(a) G199M10(b) G199M10(c) G199M10(d) G199M10(e) G199M10(f) G199M10(g) G199M10(h) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4();
  virtual void Slot(float a, float b, float *c, float *d);
};
struct G199L_006C4590 {
  char pad_0xad[0x1c]; G199C_006C4590 *f1c;
  void GetOccupantCellCoverage(G199A_006C4590 *a, float *r);
};
#pragma code_seg(".text$006C4590")
void G199L_006C4590::GetOccupantCellCoverage(G199A_006C4590 *a, float *r)
{
  G199V_006C4590 p, q;
  a->Get(&p, &q);
  p.x += 0.05f;
  p.z += 0.05f;
  q.x -= 0.05f;
  q.z -= 0.05f;
  f1c->Slot(p.x, p.z, r, r + 1);
  f1c->Slot(q.x, q.z, r + 2, r + 3);
}
#pragma code_seg()
