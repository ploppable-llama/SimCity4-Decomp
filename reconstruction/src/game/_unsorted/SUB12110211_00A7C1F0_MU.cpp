// @place 00A73D80 _$E1
// @place 00A7C1F0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A73D80(unsigned);
void Dealloc_00A73D80(void *);
struct N_00A73D80 { char c; N_00A73D80 *p, *l, *r; char v[36]; };
struct T_00A73D80 { N_00A73D80 *h; int n;
  void Erase(N_00A73D80 *);
  T_00A73D80() { h = (N_00A73D80 *)Alloc_00A73D80(sizeof(N_00A73D80)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A73D80() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A73D80(h); } };
#pragma code_seg(".text$00A73D80")
__declspec(selectany) T_00A73D80 g_00A73D80;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7C1F0_MU.cpp
// merge-vas: 00A73D80
