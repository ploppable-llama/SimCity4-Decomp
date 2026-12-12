// @place 00A74B90 _$E1
// @place 00A7D000 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74B90(unsigned);
void Dealloc_00A74B90(void *);
struct N_00A74B90 { char c; N_00A74B90 *p, *l, *r; char v[8]; };
struct T_00A74B90 { N_00A74B90 *h; int n;
  void Erase(N_00A74B90 *);
  T_00A74B90() { h = (N_00A74B90 *)Alloc_00A74B90(sizeof(N_00A74B90)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74B90() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74B90(h); } };
#pragma code_seg(".text$00A74B90")
__declspec(selectany) T_00A74B90 g_00A74B90;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7D000_MU.cpp
// merge-vas: 00A74B90
