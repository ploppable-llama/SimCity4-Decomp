struct G41Q { virtual void f0(); virtual void AddRef(); bool QI(unsigned iid, void **out); };
struct G41C { char pad_0xad[0x20]; bool flag; int val; bool M(); };
int __cdecl G41_823f0c();
int __cdecl G41_823efa();
struct G41E { int a,b,c; void *p; };
struct G41Item { char pad_0xad[0x50]; void *obj; };
struct G41Vec { G41Item *b, *e; void Destroy(); };
void __fastcall G41_8090e0(void *);
void __cdecl RZSTLFree(void*);
struct G41F { bool M(int, int *a, int *b, int *c); };
#pragma code_seg(".text$00683220")
bool G41Q::QI(unsigned iid, void **out) {
  *out = 0;
  if (iid == 1 || iid == 0x273362a2 || iid == 0xe4fda3d4) {
    *out = this;
    if (this) { AddRef(); return true; }
  }
  return false;
}
#pragma code_seg(".text$0081F670")
bool G41C::M() {
  if (flag) {
    flag = false;
    if (G41_823f0c()) { val = G41_823efa(); return false; }
  }
  return true;
}
#pragma code_seg(".text$006AD5B0")
bool __stdcall GetDispatchAutomataProperties_006AD5B0(int, int *a, int *b, int *c, int) {
  *a = 0x4202; b[0] = 0; b[1] = 0; b[2] = 0; *c = 0x11882; return true;
}
#pragma code_seg(".text$005EC330")
void G41Vec::Destroy() {
  G41Item *en = e; for (G41Item *i = b; i != en; i++) if (i->obj) G41_8090e0(i->obj);
  if (b) RZSTLFree(b);
}
#pragma code_seg()
