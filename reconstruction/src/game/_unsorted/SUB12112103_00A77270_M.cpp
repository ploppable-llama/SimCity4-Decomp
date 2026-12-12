#pragma section(".data$si2", read, write)
// @place 00A77270 _$E1
// @place 00A7EBE0 _$E2
struct A_00A77270 { A_00A77270() {} };
void Destroy_00A77270(int *, int *, const A_00A77270 &);
void Free_00A77270(void *);
struct T_00A77270 { int *f, *l, *e;
  ~T_00A77270() { Destroy_00A77270(f, l, A_00A77270()); if (f) Free_00A77270(f); } };
#pragma code_seg(".text$00A77270")
__declspec(selectany) T_00A77270 g_00A77270;
#pragma code_seg()
// submitted: dt-a; model opus
