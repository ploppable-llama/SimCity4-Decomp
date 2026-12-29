struct G80B_006BFA00 { virtual void b0(); virtual void b1(); virtual void b2(); virtual int Get(); };
struct G80X_006BFA00 { char pad_0xad[0x34]; G80B_006BFA00 *p; int pad3; int cached;
  int GetBuildingType(bool f); };
#pragma code_seg(".text$006BFA00")
int G80X_006BFA00::GetBuildingType(bool f)
{
    if (f && cached == 0) { G80B_006BFA00 *q = p; if (q != 0 && ((char *)this)[0x7f] != 6) return q->Get(); }
    return cached;
}
#pragma code_seg()
