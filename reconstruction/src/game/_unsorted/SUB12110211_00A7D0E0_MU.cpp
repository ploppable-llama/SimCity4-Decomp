// @place 00A74C60 _$E1
// @place 00A7D0E0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74C60(unsigned);
void Dealloc_00A74C60(void *);
struct N_00A74C60 { char c; N_00A74C60 *p, *l, *r; char v[8]; };
struct T_00A74C60 { N_00A74C60 *h; int n;
  void Erase(N_00A74C60 *);
  T_00A74C60() { h = (N_00A74C60 *)Alloc_00A74C60(sizeof(N_00A74C60)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74C60() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74C60(h); } };
#pragma code_seg(".text$00A74C60")
__declspec(selectany) T_00A74C60 g_00A74C60;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7D0E0_MU.cpp
// merge-vas: 00A74C60
