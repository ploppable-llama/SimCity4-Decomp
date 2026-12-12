// flags: o1
// @place 00A79118 _$E1
// @place 00A7F40A _$E2
#pragma section(".data$si2", read, write)
void F_00A79118();
struct T_00A79118 { char v; ~T_00A79118() { F_00A79118(); } };
#pragma code_seg(".text$00A79118")
__declspec(selectany) T_00A79118 g_00A79118;
#pragma code_seg()
// submitted: dt-a; model opus
