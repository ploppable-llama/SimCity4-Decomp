// @place 00A72550 _$E1
// @place 00A7B2F0 _$E2
#pragma section(".data$si2", read, write)
struct I_00A72550 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct T_00A72550 { I_00A72550 *p; ~T_00A72550() { if (p) p->Release(); } };
#pragma code_seg(".text$00A72550")
__declspec(selectany) T_00A72550 g_00A72550;
#pragma code_seg()
// submitted: dt-a; model opus
