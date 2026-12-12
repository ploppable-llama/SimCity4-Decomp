// @place 00A73C30 _$E1
// @place 00A7C090 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A73C30(unsigned);
void Dealloc_00A73C30(void *);
struct N_00A73C30 { char c; N_00A73C30 *p, *l, *r; char v[4]; };
struct T_00A73C30 { N_00A73C30 *h; int n;
  void Erase(N_00A73C30 *);
  T_00A73C30() { h = (N_00A73C30 *)Alloc_00A73C30(sizeof(N_00A73C30)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A73C30() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A73C30(h); } };
#pragma code_seg(".text$00A73C30")
__declspec(selectany) T_00A73C30 g_00A73C30;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7C090_MU.cpp
// merge-vas: 00A73C30
