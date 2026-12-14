//@@block 00587230
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4  V1 V1 V1 V1
#define V16 V4 V1 V1 V1 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vis650 {
  V4 V1 virtual void v14(char*, void*); V1 virtual void v1c(char*, int); V1
  virtual void v24(char*, int); V1 virtual void v2c(char*, void*); V1 virtual void v34(char*, void*);
   V1 virtual void v3c(char*, void*);  V1 virtual void v44(char*, int);
};
struct N650 { N650* next; char* kb; char* ke; int pd; int idx; };
struct It650 { N650* n; struct T650* t; int _pad_prm[21]; };
struct V64 { char pd[0x64]; };
struct V28 { char pd[0x28]; };
struct V1C { char pd[0x21]; };
struct V38 { char pd[0x38]; };
struct T650 {
  void* h; N650** b; N650** e; N650** c; int n; void* vals; int x; W_prmw<int> y;
  void begin(It650*);
  __forceinline unsigned size() { return e - b; }
};
__forceinline N650* first(T650* t) {
  for (unsigned i = 0; i < t->size(); ++i)
    if (t->b[i]) return t->b[i];
  return 0;
}
__forceinline N650* nextN(N650* n, T650* t) {
  N650* r = n->next;
  if (r) return r;
  char* kb = n->kb;
  unsigned len = n->ke - kb;
  unsigned h = 0;
  for (unsigned i = 0; i < len; ++i) h = h * 5 + kb[i];
  unsigned bk = h % t->size();
  unsigned sz = t->size();
  r = 0;
  while (++bk < sz) {
    r = t->b[bk];
    if (r) break;
  }
  return r;
}
struct Store650 {
  void* vt; T650 t04; T650 t24; T650 t44; T650 t64; T650 t84; T650 ta4; T650* vb; T650* ve;
  void Visit(Vis650* v);
};
#define ITER(TB, CALL) { \
    T650* t = TB; \
    for (N650* n = first(t); n; n = nextN(n, t)) { CALL; } \
  }
#pragma code_seg(".text$00587230")
void Store650::Visit(Vis650* v)
{
    It650 it;
    t24.begin(&it);
    {
        T650* t = it.t;
        N650* n = it.n;
        while (n)
        {
            unsigned a_700 = ((int*)t24.vals)[n->idx];
            Vis650* c_229 = v;
            c_229->v1c(n->kb, a_700);
            n = nextN(n, t);
        }
    }
    Vis650* c_50 = v;
    T650* c_51 = ve;
    ITER(&t44, c_50->v24(n->kb, ((int*)t44.vals)[n->idx]))
  ITER(&t64, c_50->v2c(n->kb, (V64*)t64.vals + n->idx))
  ITER(&t84, c_50->v34(n->kb, (V28*)t84.vals + n->idx))
  ITER(&ta4, c_50->v3c(n->kb, (V1C*)ta4.vals + n->idx))
  for (unsigned i = 0; i < (unsigned)(c_51 - vb); ++i) {
    T650* tb = &vb[i];
    ITER(tb, c_50->v44(n->kb, ((int*)tb->vals)[n->idx]))
  }
  ITER(&t04, c_50->v14(n->kb, (V38*)t04.vals + n->idx))
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); the first table walk read the iterator before t24.begin(&it) filled it and looped on it.n (never updated) instead of n; visitor slots for the 0xa4 table and the vb tables are 15/17 (+0x3c/+0x44), the draft had one filler slot too many (+0x40/+0x48)
// improves: 00587230
