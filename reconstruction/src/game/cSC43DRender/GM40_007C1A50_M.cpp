struct G40Ob { void A(int); };
struct G40Ob2 { int B(); };
struct G40Z { char pad_0xad[0x88]; G40Ob2 *o; char pad_u1[0x50-0x0c+0x0c-0x0c]; };
struct G40Y { char pad_0xad[0x88]; G40Ob2 *o; char pad_0x8c[0x94-0x8c]; int r; char pad_0x98[0xdc-0x98]; int st; char pad_0xe0[0x11c-0xe0]; G40Ob *t; void Set3DCameraView(); };
#pragma code_seg(".text$007C1A50")
void G40Y::Set3DCameraView() { if (st != 2) { t->A((int)o); st = 2; r = o->B(); } }
#pragma code_seg()
