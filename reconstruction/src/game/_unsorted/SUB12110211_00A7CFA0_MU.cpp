// @place 00A74C10 _$E1
// @place 00A7CFA0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74C10(unsigned);
void Dealloc_00A74C10(void *);
struct N_00A74C10 { char c; N_00A74C10 *p, *l, *r; char v[8]; };
struct T_00A74C10 { N_00A74C10 *h; int n;
  void Erase(N_00A74C10 *);
  T_00A74C10() { h = (N_00A74C10 *)Alloc_00A74C10(sizeof(N_00A74C10)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74C10() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74C10(h); } };
#pragma code_seg(".text$00A74C10")
__declspec(selectany) T_00A74C10 g_00A74C10;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7CFA0_MU.cpp
// merge-vas: 00A74C10
