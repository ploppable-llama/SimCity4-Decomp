// flags: o1
// @place 00A7926C _$E1
// @place 00A7F4DE _$E2
#pragma section(".data$si2", read, write)
struct T_00A7926C { int v; ~T_00A7926C(); };
#pragma code_seg(".text$00A7926C")
__declspec(selectany) T_00A7926C g_00A7926C;
#pragma code_seg()
// submitted: dt-a; model opus
