struct G56S_007C22B0 { void F007CDC50(float f); };
struct G56C_007C22B0 { char pad_0xad[0x8c]; G56S_007C22B0 *s; void SetZoom(int a); };
#pragma code_seg(".text$007C22B0")
void G56C_007C22B0::SetZoom(int a) { s->F007CDC50((float)a); }
#pragma code_seg()
