struct G1725O_6E3160_006E3160 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void *vfn_0x18(); };
bool G1725GetUintProp_5FD450_006E3160(void *p, unsigned id, unsigned *out); /* 0x5FD450 */
#pragma code_seg(".text$006E3160")
unsigned __stdcall GetBuildingGarbageCapacity_006E3160(G1725O_6E3160_006E3160 *o) { unsigned v; if (G1725GetUintProp_5FD450_006E3160(o->vfn_0x18(), 0x48ee7a44, &v)) return v; return 0; }
#pragma code_seg()
