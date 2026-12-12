#pragma section(".data$si2", read, write)
// @place 00A78B00 _$E1
// @place 00A7F2B0 _$E2
extern "C" __declspec(dllimport) int __stdcall Imp_00A78B00(void *);
struct T_00A78B00 { void *p; ~T_00A78B00() { if (p) Imp_00A78B00(p); p = 0; } };
#pragma code_seg(".text$00A78B00")
__declspec(selectany) T_00A78B00 g_00A78B00;
#pragma code_seg()
// submitted: dt-a; model opus
