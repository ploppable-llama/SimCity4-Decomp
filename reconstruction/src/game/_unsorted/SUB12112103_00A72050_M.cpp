// @place 00A72050 _$E1
// @place 00A7B1A0 _$E2
#pragma section(".data$si2", read, write)
struct I_00A72050 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct T_00A72050 { I_00A72050 *p; ~T_00A72050() { if (p) p->Release(); } };
#pragma code_seg(".text$00A72050")
__declspec(selectany) T_00A72050 g_00A72050;
#pragma code_seg()
// submitted: dt-a; model opus
