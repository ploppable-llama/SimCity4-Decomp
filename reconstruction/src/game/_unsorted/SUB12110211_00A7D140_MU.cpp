// @place 00A74CA0 _$E1
// @place 00A7D140 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74CA0(unsigned);
void Dealloc_00A74CA0(void *);
struct N_00A74CA0 { char c; N_00A74CA0 *p, *l, *r; char v[16]; };
struct T_00A74CA0 { N_00A74CA0 *h; int n;
  void Erase(N_00A74CA0 *);
  T_00A74CA0() { h = (N_00A74CA0 *)Alloc_00A74CA0(sizeof(N_00A74CA0)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74CA0() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74CA0(h); } };
#pragma code_seg(".text$00A74CA0")
__declspec(selectany) T_00A74CA0 g_00A74CA0;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7D140_MU.cpp
// merge-vas: 00A74CA0
