extern int DAT_00B49B9C;
extern char DAT_00B5288E;
void *__cdecl F90D54(unsigned);
void __cdecl F90D91C(int, int);
struct N32 { N32 *next, *prev; };
struct V32 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Cb40(); };
struct G32 {
  V32 *vp; V32 *p;
  void F657730(int,int,int);
  int F5053E0(int,int,int,int,int,int,int);
  unsigned GetPropTimerBitfield();
  float F7AA3B0(int);
  bool F7BFBD0(int,int,int,int);
  void F49DA10(int,int,int*,int*);
  void F55B7C0(int);
  void F5E56B0(int);
  void F5E8A40(int*,int*);
  bool F5E5E50();
};
struct W32 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void Cb40(); int f; bool F5E5E50(); };
struct L32 { N32 *h; L32 *F4F5A00(int); };
#pragma code_seg(".text$004F5A00")
L32 *L32::F4F5A00(int) { h = 0; N32 *n = (N32*)F90D54(12); n->next = n; n->prev = n; h = n; return this; }
#pragma code_seg()
