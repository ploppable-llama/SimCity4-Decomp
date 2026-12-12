// flags: o1
// @place 00A792F0 _$E1
// @place 00A7F53C _$E2
#pragma section(".data$si2", read, write)
extern void *vt_00A792F0[];
struct T_00A792F0 { void **vt; ~T_00A792F0() { vt = vt_00A792F0; } };
#pragma code_seg(".text$00A792F0")
__declspec(selectany) T_00A792F0 g_00A792F0 = { vt_00A792F0 };
#pragma code_seg()
// submitted: dt-a; model opus
