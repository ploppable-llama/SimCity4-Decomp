// flags: o1
// @place 00A793D6 _$E1
// @place 00A7F646 _$E2
#pragma section(".data$si2", read, write)
struct G_00A793D6 { int v; G_00A793D6(const char *); ~G_00A793D6(); };
#pragma code_seg(".text$00A793D6")
__declspec(selectany) G_00A793D6 g_00A793D6(".mp3");
#pragma code_seg()
// submitted: dt-a; model opus
