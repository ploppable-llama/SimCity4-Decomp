struct G104I_006E2F30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual short Get(int a, int b); };
struct cSC4PollutionSimulator_006E2F30 { char pad_0xad[0x58]; G104I_006E2F30 *i; void GetGarbageValue(int a, int b, int *r); };
#pragma code_seg(".text$006E2F30")
void cSC4PollutionSimulator_006E2F30::GetGarbageValue(int a, int b, int *r)
{
    *r = i->Get(a, b) & 0xffff7fff;
}
#pragma code_seg()
