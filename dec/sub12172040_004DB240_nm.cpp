//@@block 004DB240
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void *, const void *, unsigned);
struct Inner { char *b, *e, *c; void assign(char *, char *, char *); };
struct RStr { void **vt; Inner in; int f; };
struct SLStr : RStr { int k[3]; void Ctor(unsigned, unsigned, int); char *CStr(); };
extern void *vt_a80810[];
extern void *vt_a86364[];
extern int tbl_a92b80[];
extern int tbl_a92c00[];
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern "C" void FUN_0090f574(RStr *, const char *, ...);
extern "C" void FUN_005e5620(void *);
struct Map {
  void **vt; unsigned w; unsigned h; int x; unsigned **rows;
  void Ctor(int, int, char *);
};
struct Cell {
  int x0, y0, x1, y1;
  Map m;
  __forceinline bool Contains(int x, int y) {
    unsigned dx = x - x0, dy = y - y0;
    if (dx < m.w && dy < m.h)
      return (m.rows[dx][dy >> 5] & (1 << (dy & 31))) != 0;
    return false;
  }
};
struct Coord { int x, y; };
struct Occ { V4 V4 V4 V1 virtual void Fx(); };
struct Sub { V1 V1 V1 virtual struct Sub2 *F0c(); };
struct Sub2 { V16 V1 virtual void F44(int, int); };
struct Ent {
  V16 V16 V16 V4 V4 V4 V4 V4 V4 V4 V1 V1 /* placeholder base, not used */
};
struct Ent2 {
  V16 V16 V4 V4 V4 V1 V1
  virtual int Fb8(int);  /*46*/
  V1
  virtual Sub *Fc0();    /*48*/
};
struct TNode { int c; TNode *parent; TNode *left; TNode *right; Ent2 *val; };
struct A30 {
  V4 V4 V1 V1 V1
  virtual char F2c(Cell *, int, int, int, int, bool, bool, __int64 *, int *, TNode **); /*11*/
  V1 V1
  virtual void F38(int, void *);  /*14*/
  virtual bool F3c(int);          /*15*/
};
struct A38 { V4 V4 V1 V1 V1 virtual void F2c(int, int, int, int, int); };
struct A2C {
  V4 V1
  virtual void F14(Coord *, void *, int, int, int, bool, int); /*5*/
  V1
  virtual void F1c(int *, int, int); /*7*/
  V1
  virtual void F24(); /*9*/
};
struct G43 { V4 V1 virtual void F14(Cell *, int, int, int); };
extern G43 *g_b43db0;
struct A1C {
  V16 V16 V4 V4
  virtual void Fa0(unsigned, int, int, void *, int); /*40*/
  virtual void Fa4(unsigned); /*41*/
  virtual void Fa8(int, int); /*42*/
  virtual void Fac(int);      /*43*/
  virtual void Fb0(int);      /*44*/
};
struct TS_004DB240 {
  char p0[0x1c];
  A1C *a1c;
  char p1[0xc];
  A2C *a2c;
  A30 *a30;
  char p2[4];
  A38 *a38;
  int a3c;
  char p3[4];
  int a44, a48, a4c, a50;
  char p4[4];
  Cell *a58;
  int a5c, a60, a64, a68;
  char p5[4];
  void *base70;      /* 70: base subobject, string body follows */
  Inner str;         /* 74 */
  int pad80;
  TNode *a84;
  void ClearHighlights();
  void GetFailureReasonString(int, RStr *);
  char FUN_004db240();
};
#pragma code_seg(".text$004DB240")
char TS_004DB240::FUN_004db240()
{
  char b10;
  char result;
  Coord c;
  int cnt;
  bool b24;
  RStr s;
  int c3c; __int64 c40;
  int vec[3];
  Cell cm;
  Cell *sel;
  if (this->a44 < this->a4c) {
    this->a5c = this->a44;
    this->a64 = this->a4c;
  } else {
    this->a5c = this->a4c;
    this->a64 = this->a44;
  }
  if (this->a48 < this->a50) {
    this->a60 = this->a48;
    this->a68 = this->a50;
  } else {
    this->a60 = this->a50;
    this->a68 = this->a48;
  }
  this->ClearHighlights();
  cnt = 0;
  cm.y1 = this->a68;
  cm.x1 = this->a64;
  c40 = 0;
  c3c = 0;
  b10 = 1;
  cm.x0 = this->a5c;
  cm.y0 = this->a60;
  cm.m.Ctor(cm.x1 - cm.x0 + 1, cm.y1 - cm.y0 + 1, &b10);
  sel = this->a58;
  if (!sel) sel = &cm;
  b24 = this->a58 != 0;
  result = this->a30->F2c(sel, this->a3c, 0, 0, 1, b24, this->a3c != 0, &c40, &c3c, &this->a84);
  b10 = 0;
  {
    TNode *it = this->a84->left;
    if (it != this->a84) {
      do {
        Ent2 *e = it->val;
        Sub *l = e->Fc0();
        if (l) {
          l->F0c()->F44(5, 0);
          cnt++;
        } else if (e->Fb8(0)) {
          b10 = 1;
        }
        {
          TNode *x = it;
          if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
          } else {
            TNode *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
          }
          it = x;
        }
      } while (it != this->a84);
      if (b10 && !cnt) cnt = 1;
    }
  }
  if (result) {
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = 0;
    b24 = this->a30->F3c(0);
    if (this->a38) {
      int t = tbl_a92b80[this->a3c];
      if (t) this->a38->F2c(1, t, 0, 0, 0);
    }
    this->a30->F38(this->a3c, vec);
    this->a2c->F24();
    this->a1c->Fac((int)c40);
    s.in.b = 0;
    s.in.e = 0;
    s.in.c = 0;
    s.in.b = (char *)FUN_0090cf54(8);
    s.in.e = s.in.b;
    s.in.c = s.in.b + 8;
    *s.in.b = 0;
    s.vt = vt_a80810;
    s.f = 0;
    if (cnt) {
      SLStr t;
      Inner *p;
      t.Ctor(0xa419226, 0xca711a5e, 1);
      FUN_0090f574(&s, t.CStr(), cnt);
      p = (char *)this + 0x70 ? &this->str : 0;
      if (p->e - p->b != s.in.e - s.in.b || memcmp(p->b, s.in.b, p->e - p->b) != 0) {
        if (&this->str != &s.in)
          this->str.assign(s.in.b, s.in.e, &b10);
        this->a1c->Fa0(0xa9c87cf4, 0, 0, &s, 1);
      }
      t.vt = vt_a80810;
      if (t.in.b) FUN_0090cf63(t.in.b);
    } else {
      if (this->str.b != this->str.e) {
        *this->str.b = 0;
        this->str.e = this->str.b;
      }
      this->a1c->Fa4(0xa9c87cf4);
    }
    if (this->a3c == 0) {
      if (this->a58) {
        for (c.y = this->a58->y0; c.y <= this->a58->y1; c.y++)
          for (c.x = this->a58->x0; c.x <= this->a58->x1; c.x++)
            if (this->a58->Contains(c.x, c.y))
              this->a2c->F14(&c, vec, 0, 0, 4, b24, 0);
      } else {
        for (c.y = this->a60; c.y <= this->a68; c.y++)
          for (c.x = this->a5c; c.x <= this->a64; c.x++)
            this->a2c->F14(&c, vec, 0, 0, 4, b24, 0);
      }
    } else if (this->a3c == 0xe) {
      for (c.y = this->a60; c.y <= this->a68; c.y++)
        for (c.x = this->a5c; c.x <= this->a64; c.x++)
          if (sel->Contains(c.x, c.y))
            this->a2c->F14(&c, vec, 0, 0, 4, b24, 0);
    } else {
      g_b43db0->F14(sel, this->a3c, 0, 0);
    }
    s.vt = vt_a80810;
  } else {
    Inner *p;
    if (this->a38) {
      int t = tbl_a92c00[this->a3c];
      if (t) this->a38->F2c(1, t, 0, 0, 0);
    }
    this->a2c->F1c(&this->a5c, 0, 1);
    s.in.b = (char *)FUN_0090cf54(8);
    s.in.e = s.in.b;
    s.in.c = s.in.b + 8;
    *s.in.b = 0;
    s.vt = vt_a80810;
    s.f = 0;
    this->GetFailureReasonString(c3c, &s);
    p = (char *)this + 0x70 ? &this->str : 0;
    if (p->e - p->b != s.in.e - s.in.b || memcmp(p->b, s.in.b, p->e - p->b) != 0) {
      if (&this->str != &s.in)
        this->str.assign(s.in.b, s.in.e, &b10);
      this->a1c->Fa0(0xa9c87cf4, 0, 0, (char *)this + 0x70, 1);
    }
    if (this->a3c == 0 && c3c == 1)
      this->a1c->Fa8((int)c40, 0);
    else
      this->a1c->Fb0(0);
  }
  if (s.in.b) FUN_0090cf63(s.in.b);
  cm.m.vt = vt_a86364;
  if (cm.m.rows) {
    for (unsigned i = 0; i < cm.m.w; i++)
      FUN_005e5620(cm.m.rows[i]);
    FUN_005e5620(cm.m.rows);
  }
  return result;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft used volatile and called wrong vtable slots (a30 +0x28/+0x40 instead of +0x2c/+0x3c/+0x38), scrambled selection loops
// improves: 004DB240
