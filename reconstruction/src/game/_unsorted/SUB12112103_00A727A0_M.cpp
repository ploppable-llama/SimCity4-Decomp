// @place 00A727A0 _$E1
// @place 00A7B3C0 _$E2
#pragma section(".data$si2", read, write)
struct I_00A727A0 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct T_00A727A0 { I_00A727A0 *p; ~T_00A727A0() { if (p) p->Release(); } };
#pragma code_seg(".text$00A727A0")
__declspec(selectany) T_00A727A0 g_00A727A0;
#pragma code_seg()
// submitted: dt-a; model opus
