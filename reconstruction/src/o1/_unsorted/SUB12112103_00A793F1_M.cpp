// flags: o1
// @place 00A793F1 _$E1
// @place 00A7F632 _$E2
#pragma section(".data$si2", read, write)
struct G_00A793F1 { int v; G_00A793F1(const char *); ~G_00A793F1(); };
#pragma code_seg(".text$00A793F1")
__declspec(selectany) G_00A793F1 g_00A793F1("HitMP3DecodeD");
#pragma code_seg()
// submitted: dt-a; model opus
