// @place 00A78470 _$E1
// @place 00A7F250 _$E2
#pragma section(".data$si2", read, write)
void *Alloc_00A78470(unsigned);
void Dealloc_00A78470(void *);
struct N_00A78470 { char c; N_00A78470 *p, *l, *r; char v[32]; };
struct T_00A78470 { N_00A78470 *h; int n;
  void Erase(N_00A78470 *);
  T_00A78470() { h = (N_00A78470 *)Alloc_00A78470(sizeof(N_00A78470)); n = 0; h->c = 0; h->p = 0; h->l = h; h->r = h; }
  ~T_00A78470() { if (n) { Erase(h->p); h->l = h; h->p = 0; h->r = h; n = 0; } if (h) Dealloc_00A78470(h); } };
#pragma code_seg(".text$00A78470")
__declspec(selectany) T_00A78470 g_00A78470;
#pragma code_seg()
// submitted: dt-a; model opus
// merge-into: src/game/_unsorted/SUB12110211_00A7F250_MU.cpp
// merge-vas: 00A78470
