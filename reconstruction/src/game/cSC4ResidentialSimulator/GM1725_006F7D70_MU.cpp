struct G1725O_6F7D70_006F7D70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void *vfn_0x18(); };
bool G1725GetBoolProp_5FD390_006F7D70(void *p, unsigned id, bool *out); /* 0x5FD390 */

#pragma code_seg(".text$006F7D70")
bool __stdcall GetAutoBudget_006F7D70(G1725O_6F7D70_006F7D70 *o) { bool r = false; G1725GetBoolProp_5FD390_006F7D70(o->vfn_0x18(), 0x6c05fc4d, &r); return r; }
#pragma code_seg()
