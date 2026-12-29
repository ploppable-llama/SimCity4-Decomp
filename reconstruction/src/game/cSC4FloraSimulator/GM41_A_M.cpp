struct G41A { virtual void f0(); virtual void AddRef(); bool QI(unsigned iid, void **out); };
struct G41B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
 virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(int a, int b); void SetColor(int a); };
int __cdecl G41_00695840(int);
#pragma code_seg(".text$0046F740")
bool G41A::QI(unsigned iid, void **out) {
  switch (iid) { case 1: case 0xB562673: *out = this; AddRef(); return true; }
  return false;
}
#pragma code_seg(".text$0082BFC0")
void G41B::SetColor(int a) { v20(0, a); }
#pragma code_seg(".text$00698D80")
int __stdcall G41_00698D80(int a) { return G41_00695840(a); }
#pragma code_seg()
