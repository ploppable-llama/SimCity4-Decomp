struct cSC4TractDeveloper_0070C8D0 { char pad_0xad[0x118]; int *volatile a; int *b; char pad_0x120[0x124 - 0x120]; int idx; int GetCurrentStyle(); };
#pragma code_seg(".text$0070C8D0")
int cSC4TractDeveloper_0070C8D0::GetCurrentStyle() { if (a == b) return 0; return a[idx]; }
#pragma code_seg()
