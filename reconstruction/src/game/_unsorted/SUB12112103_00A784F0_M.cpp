#pragma section(".data$si2", read, write)
// @place 00A784F0 _$E1
// @place 00A7F220 _$E2
void F_00A784F0(int);
struct T_00A784F0 { char done; ~T_00A784F0() { done = 1; F_00A784F0(-1); } };
#pragma code_seg(".text$00A784F0")
__declspec(selectany) T_00A784F0 g_00A784F0;
#pragma code_seg()
// submitted: dt-a; model opus
