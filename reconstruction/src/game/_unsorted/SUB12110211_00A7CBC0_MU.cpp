// @place 00A74740 _$E1
// @place 00A7CBC0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74740(unsigned);
void Dealloc_00A74740(void *);
struct N_00A74740 { char c; N_00A74740 *p, *l, *r; char v[24]; };
struct T_00A74740 { N_00A74740 *h; int n;
  void Erase(N_00A74740 *);
  T_00A74740() { h = (N_00A74740 *)Alloc_00A74740(sizeof(N_00A74740)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74740() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74740(h); } };
#pragma code_seg(".text$00A74740")
__declspec(selectany) T_00A74740 g_00A74740;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7CBC0_MU.cpp
// merge-vas: 00A74740
