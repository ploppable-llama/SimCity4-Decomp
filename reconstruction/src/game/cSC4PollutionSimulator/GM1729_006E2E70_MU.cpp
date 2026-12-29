struct G1729O_6E2E70_006E2E70 { virtual void s0_006E2E70(); virtual void s1(); virtual void s2(); virtual void s3_006E2E70(); virtual void s4_006E2E70(); virtual void s5_006E2E70(); virtual void *s6(); };
bool G1729GetProp_5FD480_006E2E70(void *p, unsigned id, void **out); /* 0x5FD480 */
#pragma code_seg(".text$006E2E70")
bool __stdcall GetIncineratorUsedCapacity_006E2E70(G1729O_6E2E70_006E2E70 *o, void **out) { *out = 0; return G1729GetProp_5FD480_006E2E70(o->s6(), 0xe8ecf641, out); }
#pragma code_seg()
#pragma code_seg(".text$006E2EA0")
bool __stdcall GetWasteToEnergyUsedCapacity_006E2EA0(G1729O_6E2E70_006E2E70 *o, void **out) { *out = 0; return G1729GetProp_5FD480_006E2E70(o->s6(), 0x88ecf76c, out); }
#pragma code_seg()
