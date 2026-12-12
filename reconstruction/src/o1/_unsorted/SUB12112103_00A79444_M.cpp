// flags: o1
// @place 00A79444 _$E1
// @place 00A7F6A1 _$E2
#pragma section(".data$si2", read, write)
struct B_00A79444 { B_00A79444(); virtual ~B_00A79444(); int v; };
struct D_00A79444 : B_00A79444 { D_00A79444() {} virtual ~D_00A79444(); };
#pragma code_seg(".text$00A79444")
__declspec(selectany) D_00A79444 g_00A79444;
#pragma code_seg()
// submitted: dt-a; model opus
