// flags: o1
// @place 00A79260 _$E1
// @place 00A7F4E8 _$E2
#pragma section(".data$si2", read, write)
struct T_00A79260 { int v; ~T_00A79260(); };
#pragma code_seg(".text$00A79260")
__declspec(selectany) T_00A79260 g_00A79260;
#pragma code_seg()
// submitted: dt-a; model opus
