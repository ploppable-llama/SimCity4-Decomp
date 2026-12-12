// flags: o1
// @place 00A7913A _$E1
// @place 00A7F469 _$E2
#pragma section(".data$si2", read, write)
struct B_00A7913A { B_00A7913A(); virtual ~B_00A7913A(); int v; };
struct D_00A7913A : B_00A7913A { D_00A7913A() {} virtual ~D_00A7913A(); };
#pragma code_seg(".text$00A7913A")
__declspec(selectany) D_00A7913A g_00A7913A;
#pragma code_seg()
// submitted: dt-a; model opus
