// @place 00A740F0 _$E1
// @place 00A7C740 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A740F0(unsigned);
void Dealloc_00A740F0(void *);
struct N_00A740F0 { char c; N_00A740F0 *p, *l, *r; char v[20]; };
struct T_00A740F0 { N_00A740F0 *h; int n;
  void Erase(N_00A740F0 *);
  T_00A740F0() { h = (N_00A740F0 *)Alloc_00A740F0(sizeof(N_00A740F0)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A740F0() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A740F0(h); } };
#pragma code_seg(".text$00A740F0")
__declspec(selectany) T_00A740F0 g_00A740F0;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7C740_MU.cpp
// merge-vas: 00A740F0
