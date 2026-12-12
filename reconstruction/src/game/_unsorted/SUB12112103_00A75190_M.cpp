#pragma section(".data$si2", read, write)
// @place 00A75190 _$E1
// @place 00A7D5C0 _$E2
struct A_00A75190 { A_00A75190() {} };
void Destroy_00A75190(int *, int *, const A_00A75190 &);
void Free_00A75190(void *);
struct T_00A75190 { int *f, *l, *e;
  ~T_00A75190() { Destroy_00A75190(f, l, A_00A75190()); if (f) Free_00A75190(f); } };
#pragma code_seg(".text$00A75190")
__declspec(selectany) T_00A75190 g_00A75190;
#pragma code_seg()
// submitted: dt-a; model opus
