#pragma section(".data$si2", read, write)
// @place 00A77280 _$E1
// @place 00A7EC10 _$E2
struct A_00A77280 { A_00A77280() {} };
void Destroy_00A77280(int *, int *, const A_00A77280 &);
void Free_00A77280(void *);
struct T_00A77280 { int *f, *l, *e;
  ~T_00A77280() { Destroy_00A77280(f, l, A_00A77280()); if (f) Free_00A77280(f); } };
#pragma code_seg(".text$00A77280")
__declspec(selectany) T_00A77280 g_00A77280;
#pragma code_seg()
// submitted: dt-a; model opus
