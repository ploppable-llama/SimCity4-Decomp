// @place 00A74030 _$E1
// @place 00A7C7C0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74030(unsigned);
void Dealloc_00A74030(void *);
struct N_00A74030 { char c; N_00A74030 *p, *l, *r; char v[116]; };
struct T_00A74030 { N_00A74030 *h; int n;
  void Erase(N_00A74030 *);
  T_00A74030() { h = (N_00A74030 *)Alloc_00A74030(sizeof(N_00A74030)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74030() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74030(h); } };
#pragma code_seg(".text$00A74030")
__declspec(selectany) T_00A74030 g_00A74030;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7C7C0_MU.cpp
// merge-vas: 00A74030
