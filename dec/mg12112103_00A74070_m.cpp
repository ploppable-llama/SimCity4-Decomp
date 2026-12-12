// @place 00A74070 _$E1
// @place 00A7C820 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74070(unsigned);
void Dealloc_00A74070(void *);
struct N_00A74070 { char c; N_00A74070 *p, *l, *r; char v[24]; };
struct T_00A74070 { N_00A74070 *h; int n;
  void Erase(N_00A74070 *);
  T_00A74070() { h = (N_00A74070 *)Alloc_00A74070(sizeof(N_00A74070)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74070() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74070(h); } };
#pragma code_seg(".text$00A74070")
__declspec(selectany) T_00A74070 g_00A74070;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7C820_MU.cpp
// merge-vas: 00A74070
