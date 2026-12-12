// flags: o1
// @place 00A7915A _$E1
// @place 00A7F473 _$E2
#pragma section(".data$si2", read, write)
extern void *vt_00A7915A[];
extern int o_00A7915A;
struct B_00A7915A { void **vt; int d[8]; B_00A7915A(); };
struct G_00A7915A : B_00A7915A { int *q;
  G_00A7915A() { vt = vt_00A7915A; q = &o_00A7915A; }
  ~G_00A7915A(); };
#pragma code_seg(".text$00A7915A")
__declspec(selectany) G_00A7915A g_00A7915A;
#pragma code_seg()
// submitted: dt-a; model opus
