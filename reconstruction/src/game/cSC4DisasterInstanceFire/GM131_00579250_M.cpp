struct A131_00579250 { int Rnd_009136B1(int n); };
struct B131_00579250 { int Get_00890198(); };
struct O131_00579250 { char pad_0xad[0x50]; unsigned cnt; void Set_0046FE00(int v); };
struct cSC4DisasterInstanceFire_00579250 {
  char pad_0xad[0x18]; A131_00579250 a; char pad_0xad2[0x30-0x18-1]; B131_00579250 b;
  bool ExtinguishFire(O131_00579250 *o);
};
#pragma code_seg(".text$00579250")
bool cSC4DisasterInstanceFire_00579250::ExtinguishFire(O131_00579250 *o) {
  if (o) {
    if (!(o->cnt > 0)) {
      o->Set_0046FE00(a.Rnd_009136B1(4000) + b.Get_00890198());
    }
    return true;
  }
  return false;
}
#pragma code_seg()
