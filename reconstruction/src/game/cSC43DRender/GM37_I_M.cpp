struct G37K1 { char pad_0xad[0xe0]; int * volatile b; int *e; int F(); };
struct G37It { int *p; int Get() { return *p; } };
struct G37K2 { char pad_0xad[0x110]; G37It b; int *e; int F(); };
struct G37Vt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void V19(); };
G37Vt *__cdecl G37Get_913C46();
struct G37M { char pad_0xad[0x10c]; int n; void F(); };
void __stdcall G37Aux_7CD540(int);
struct G37R { void Rec(int *); void F(); };
struct G37Q { char pad_0xad[0x20]; int v; int P(); bool F(int *out); };
struct G37F1 { char pad_0xad[0x38]; unsigned char f:1; unsigned char GetVisitedThisCycle(); };
struct G37F2 { char pad_0xad[0x4c]; bool f; bool BorrowRenderSystem(); };
#pragma code_seg(".text$004405D0")
int G37K1::F() { if (b == e) return 0; return *b; }
#pragma code_seg(".text$005F8610")
void __cdecl G37_5F8610() { G37Vt *p = G37Get_913C46(); if (p) p->V19(); }
#pragma code_seg(".text$007CD6C0")
void G37M::F() { G37Aux_7CD540((n + 3) % 4); }
#pragma code_seg(".text$005BAF00")
void G37R::F() { Rec((int *)this + 2); Rec((int *)this + 1); Rec((int *)this); }
#pragma code_seg(".text$0063E9D0")
bool G37Q::F(int *out) { if (P() != 0x100) return false; *out = v; return true; }
#pragma code_seg(".text$006D4730")
unsigned char G37F1::GetVisitedThisCycle() { return f; }
#pragma code_seg(".text$007C2CD0")
bool G37F2::BorrowRenderSystem() { return f = true; }
#pragma code_seg()
