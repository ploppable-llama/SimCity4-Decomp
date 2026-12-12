// flags: o1
// @place 00A791B0 _$E1
// @place 00A7F455 _$E2
#pragma section(".data$si2", read, write)
struct A_00A791B0 { int v[2]; A_00A791B0(); ~A_00A791B0(); };
struct B_00A791B0 { int v; B_00A791B0(); ~B_00A791B0(); };
struct G_00A791B0 { A_00A791B0 a; B_00A791B0 b; };
#pragma code_seg(".text$00A791B0")
__declspec(selectany) G_00A791B0 g_00A791B0;
#pragma code_seg()
// submitted: dt-a; model opus
