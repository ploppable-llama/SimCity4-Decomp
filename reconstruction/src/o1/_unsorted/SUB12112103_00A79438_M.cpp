// flags: o1
// @place 00A79438 _$E1
// @place 00A7F68C _$E2
#pragma section(".data$si2", read, write)
extern void *vt_00A79438[];
struct T_00A79438 { void **vt; ~T_00A79438() { vt = vt_00A79438; } };
#pragma code_seg(".text$00A79438")
__declspec(selectany) T_00A79438 g_00A79438 = { vt_00A79438 };
#pragma code_seg()
// submitted: dt-a; model opus
