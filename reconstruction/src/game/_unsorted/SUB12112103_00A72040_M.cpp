// @place 00A72040 _$E1
// @place 00A7B190 _$E2
#pragma section(".data$si2", read, write)
struct I_00A72040 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct T_00A72040 { I_00A72040 *p; ~T_00A72040() { if (p) p->Release(); } };
#pragma code_seg(".text$00A72040")
__declspec(selectany) T_00A72040 g_00A72040;
#pragma code_seg()
// submitted: dt-a; model opus
