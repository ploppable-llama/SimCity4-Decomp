struct G40P_00473ac0 { int a; int b; char pad_0xad[0x24]; char k; };
#pragma code_seg(".text$00473AC0")
int __stdcall GetValue_00473AC0(G40P_00473ac0 *p) { if (p && p->k != 1) return p->b; return 0; }
#pragma code_seg()
