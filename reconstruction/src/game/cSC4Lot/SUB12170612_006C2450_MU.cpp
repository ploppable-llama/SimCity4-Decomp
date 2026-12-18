void *__cdecl Alloc_006C2450_006C2450(unsigned n);   // 0x90CF54
struct Rc_006C2450_006C2450 { virtual void QI_006C2450(); virtual void AddRef(); virtual void Release(); };
struct ARef_006C2450_006C2450 {
  Rc_006C2450_006C2450 *p;
  ARef_006C2450_006C2450(const ARef_006C2450_006C2450 &o) : p(o.p) { if (p) p->AddRef(); }
};
struct TNd_006C2450_006C2450 { char color; TNd_006C2450_006C2450 *parent, *left, *right; int k, v; };
struct Tree_006C2450_006C2450 {
  TNd_006C2450_006C2450 *h;
  int count;
  int cmp;
  Tree_006C2450_006C2450() {
    h = 0;
    h = (TNd_006C2450_006C2450 *)Alloc_006C2450_006C2450(0x18);
    count = 0;
    h->color = 0;
    h->parent = 0;
    h->left = h;
    h->right = h;
  }
};
struct Set_006C2450_006C2450 { TNd_006C2450_006C2450 *h; int count; int cmp; Set_006C2450_006C2450(const Set_006C2450_006C2450 *o); };  // 0x4C9470
struct Vec_006C2450_006C2450 { int *b, *e, *c; Vec_006C2450_006C2450(const Vec_006C2450_006C2450 &o); };   // 0x4CDF00
struct LNd_006C2450_006C2450 { LNd_006C2450_006C2450 *next, *prev; char d[0x2c]; };
struct List_006C2450_006C2450 {
  LNd_006C2450_006C2450 *h;
  List_006C2450_006C2450() {
    h = 0;
    LNd_006C2450_006C2450 *n = (LNd_006C2450_006C2450 *)Alloc_006C2450_006C2450(0x34);
    n->next = n;
    n->prev = n;
    h = n;
  }
};
struct A0_006C2450_006C2450 { A0_006C2450_006C2450() {} virtual void a0_006C2450(); };
struct B4_006C2450_006C2450 { B4_006C2450_006C2450() {} virtual void b0_006C2450(); };
struct VP_006C2450_006C2450 { int b, e, c; };
struct Holder_006C2450_006C2450 { int m4; VP_006C2450_006C2450 v; Holder_006C2450_006C2450(const Holder_006C2450_006C2450 *o); virtual void h0_006C2450(); };  // 0x5FF120
struct I1c_006C2450_006C2450 { I1c_006C2450_006C2450() {} virtual void c0_006C2450(); };
struct cSC4Lot_006C2450_006C2450 : A0_006C2450_006C2450, B4_006C2450_006C2450, Holder_006C2450_006C2450, I1c_006C2450_006C2450 {
  int m20, m24, m28, m2c, m30;
  ARef_006C2450_006C2450 r34;
  int m38, m3c;
  Tree_006C2450_006C2450 t40_006C2450;
  int m4c_006C2450;
  struct G50_006C2450 { int m50_006C2450; Vec_006C2450_006C2450 v54; G50_006C2450(const G50_006C2450 &o) : m50_006C2450(0), v54(o.v54) {} } g50;
  Set_006C2450_006C2450 s60;
  int m6c, m70, m74;
  char b78, b79, b7a, b7b, b7c, b7d, b7e, b7f, b80, b81, b82, b83;
  List_006C2450_006C2450 l84_006C2450;
  char b88;
  cSC4Lot_006C2450_006C2450(const cSC4Lot_006C2450_006C2450 &o);
  virtual void a0_006C2450(); virtual void b0_006C2450(); virtual void h0_006C2450(); virtual void c0_006C2450();
};
#pragma code_seg(".text$006C2450")
cSC4Lot_006C2450_006C2450::cSC4Lot_006C2450_006C2450(const cSC4Lot_006C2450_006C2450 &o)
  : Holder_006C2450_006C2450(&o),
    m20(o.m20), m24(o.m24), m28(o.m28), m2c(o.m2c), m30(o.m30),
    r34(o.r34), m38(o.m38), m3c(o.m3c), t40_006C2450(), m4c_006C2450(0),
    g50(o.g50), s60(&o.s60), m6c(o.m6c), m70(o.m70), m74(o.m74),
    b78(o.b78), b79(o.b79), b7a(o.b7a), b7b(o.b7b), b7c(o.b7c), b7d(o.b7d), b7e(o.b7e), b7f(o.b7f),
    b80(o.b80), b81(o.b81), b82(o.b82), b83(o.b83), l84_006C2450(), b88(o.b88)
{
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is a different function (a service default ctor); rewrite as cSC4Lot copy ctor (bases A,B,Holder(&o),I1c; AddRef ref, fresh tree/list, vector/set copies)
// improves: 006C2450

// submitted: ploppable-llama; model claude-opus-5-5
