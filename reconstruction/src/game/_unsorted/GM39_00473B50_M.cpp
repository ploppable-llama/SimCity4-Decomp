struct G39N { int a; int b; char pad_0xad[0x20]; int f; };
#pragma code_seg(".text$00473B50")
bool __stdcall CheckEntryFlags_00473B50(G39N *p, int m) { if (p) return (p->f & m) == m; return false; }
#pragma code_seg()
