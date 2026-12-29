struct G40D { int x; void F(void *p); };
struct G40E { char pad_0xad[0x20]; int f; void FindDealsAll(G40D *a); };
#pragma code_seg(".text$006D4670")
void G40E::FindDealsAll(G40D *a) { a->F(&f); }
#pragma code_seg()
