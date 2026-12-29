struct G39N { int a; int b; char pad_0xad[0x18]; int f; };
#pragma code_seg(".text$00473BB0")
int __stdcall GetParentNodeEntry_00473BB0(G39N *p) { if (p) return p->f; return 0; }
#pragma code_seg()
