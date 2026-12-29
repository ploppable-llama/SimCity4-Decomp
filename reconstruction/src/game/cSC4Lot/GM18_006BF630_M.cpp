struct G18Clock { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual int Now(); };
struct G18Svc { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual G18Clock *Get(); };
struct G18Lot { virtual void d0(); int pad[13]; int last; int GetDaysSinceLastStateChange(); };
extern G18Svc *DAT_00b43d5c;
#pragma code_seg(".text$006BF630")
int G18Lot::GetDaysSinceLastStateChange()
{
  if (last != 0) return DAT_00b43d5c->Get()->Now() - last;
  return 0;
}
#pragma code_seg()
