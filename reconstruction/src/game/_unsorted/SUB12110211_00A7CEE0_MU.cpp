// @place 00A74B00 _$E1
// @place 00A7CEE0 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A74B00(unsigned);
void Dealloc_00A74B00(void *);
struct N_00A74B00 { char c; N_00A74B00 *p, *l, *r; char v[16]; };
struct T_00A74B00 { N_00A74B00 *h; int n;
  void Erase(N_00A74B00 *);
  T_00A74B00() { h = (N_00A74B00 *)Alloc_00A74B00(sizeof(N_00A74B00)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A74B00() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A74B00(h); } };
#pragma code_seg(".text$00A74B00")
__declspec(selectany) T_00A74B00 g_00A74B00;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7CEE0_MU.cpp
// merge-vas: 00A74B00
