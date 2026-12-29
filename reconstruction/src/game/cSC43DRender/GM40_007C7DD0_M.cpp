struct G40P { char pad_0xad[0x20]; int x; };
struct G40R { void F(void *a, void *b); };
struct G40W { char pad_0xad0[0x65]; char c65; char pad_0x66[0x70-0x66]; char a70[8]; char a78[0x109-0x78]; char f109; char pad_0x10a[0x114-0x10a]; G40R *r; char pad_u1[4]; G40P *pp; char pad_0x120[0x160-0x120]; char f160; char pad_0x161[0x174-0x161]; char f174;
  void Next(); void ForceFullRedraw(); };
#pragma code_seg(".text$007C7DD0")
void G40W::ForceFullRedraw() { pp->x = 10; if (!f109) { f109 = 1; c65 = 0; r->F(a70, a78); f160 = 0; f174 = 0; Next(); } }
#pragma code_seg()
