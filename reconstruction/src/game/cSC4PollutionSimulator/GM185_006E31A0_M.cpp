struct G185T_006E31A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned vfn_0x1c(int a, int b); };
struct cSC4PollutionSimulator_006E31A0 { char pad_0xad[0x58]; G185T_006E31A0* t; bool IsActiveLandfill(int a, int b); };
#pragma code_seg(".text$006E31A0")
bool cSC4PollutionSimulator_006E31A0::IsActiveLandfill(int a, int b) { unsigned char r = (unsigned char)((t->vfn_0x1c(a, b) >> 15) & 1); return r; }
#pragma code_seg()

