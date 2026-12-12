// @place 00A75110 _$E1
// @place 00A7D520 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A75110(unsigned);
void Dealloc_00A75110(void *);
struct N_00A75110 { char c; N_00A75110 *p, *l, *r; char v[116]; };
struct T_00A75110 { N_00A75110 *h; int n;
  void Erase(N_00A75110 *);
  T_00A75110() { h = (N_00A75110 *)Alloc_00A75110(sizeof(N_00A75110)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A75110() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A75110(h); } };
#pragma code_seg(".text$00A75110")
__declspec(selectany) T_00A75110 g_00A75110;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7D520_MU.cpp
// merge-vas: 00A75110
