struct G40P_00473b90 { char pad_0xad[0x24]; int v; };
#pragma code_seg(".text$00473B90")
int __stdcall GetEntryContext_00473B90(G40P_00473b90 *p) { if (p) return p->v; return 0; }
#pragma code_seg()
