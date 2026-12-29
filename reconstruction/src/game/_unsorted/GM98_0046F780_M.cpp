extern unsigned DAT_00b21628;
#pragma code_seg(".text$0046F780")
int __stdcall IsExpansionPackInstalled_0046F780(unsigned n) { return ((1u << (n - 1)) & DAT_00b21628) != 0; }
#pragma code_seg()
