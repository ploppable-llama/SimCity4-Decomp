// flags: o1
// @place 00A78FD1 _$E1
// @place 00A7F35F _$E2
#pragma section(".data$si2", read, write)
struct T_00A78FD1 { char v; ~T_00A78FD1() {} };
#pragma code_seg(".text$00A78FD1")
__declspec(selectany) T_00A78FD1 g_00A78FD1;
#pragma code_seg()
// submitted: dt-a; model opus
