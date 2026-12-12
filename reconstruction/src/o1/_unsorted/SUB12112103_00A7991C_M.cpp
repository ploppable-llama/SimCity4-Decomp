// flags: o1
// @place 00A7991C _$E1
// @place 00A7FA23 _$E2
#pragma section(".data$si2", read, write)
struct T_00A7991C { int v; ~T_00A7991C(); };
#pragma code_seg(".text$00A7991C")
__declspec(selectany) T_00A7991C g_00A7991C;
#pragma code_seg()
// submitted: dt-a; model opus
