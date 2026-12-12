#pragma section(".data$si2", read, write)
// @place 00A77260 _$E1
// @place 00A7EBB0 _$E2
struct A_00A77260 { A_00A77260() {} };
void Destroy_00A77260(int *, int *, const A_00A77260 &);
void Free_00A77260(void *);
struct T_00A77260 { int *f, *l, *e;
  ~T_00A77260() { Destroy_00A77260(f, l, A_00A77260()); if (f) Free_00A77260(f); } };
#pragma code_seg(".text$00A77260")
__declspec(selectany) T_00A77260 g_00A77260;
#pragma code_seg()
// submitted: dt-a; model opus
