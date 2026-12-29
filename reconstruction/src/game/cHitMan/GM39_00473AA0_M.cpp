struct G39N { int a; int b; char pad_0xad[0x24]; char k; };
#pragma code_seg(".text$00473AA0")
int __stdcall GetNode_00473AA0(G39N *p) { if (p && p->k == 1) return p->b; return 0; }
#pragma code_seg()
