void *__cdecl Alloc_006B7310(unsigned n);   // 0x90CF54
struct TNd_006B7310 { char color; TNd_006B7310 *parent, *left, *right; int k, v; };
struct Tree_006B7310 {
  TNd_006B7310 *h;
  int count;
  int cmp;
  Tree_006B7310() {
    h = 0;
    h = (TNd_006B7310 *)Alloc_006B7310(0x18);
    count = 0;
    h->color = 0;
    h->parent = 0;
    h->left = h;
    h->right = h;
  }
};
struct LNd_006B7310 { LNd_006B7310 *next, *prev; int d; };
struct List_006B7310 {
  LNd_006B7310 *h;
  List_006B7310() {
    h = 0;
    LNd_006B7310 *n = (LNd_006B7310 *)Alloc_006B7310(0xc);
    n->next = n;
    n->prev = n;
    h = n;
  }
};
struct Vec_006B7310 {
  int *b, *e, *c;
  Vec_006B7310() : b(0), e(0), c(0) {}
  void resize(unsigned n, const int &v);   // 0x49FC70
};
struct __declspec(novtable) I0_006B7310 { virtual void a0(); };
struct B4_006B7310 { B4_006B7310() {} virtual void b0(); };
struct B8_006B7310 { B8_006B7310() {} virtual void c0(); };
struct C_006B7310 : I0_006B7310, B4_006B7310, B8_006B7310 {
  char c0c;
  int m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40;
  char c44, c45, c46, c47;
  int m48, m4c;
  Vec_006B7310 v50;
  int m5c, m60, m64, m68, m6c, m70, m74, m78, m7c, m80, m84, m88, m8c;
  int m90, m94, m98;
  char c9c;
  Vec_006B7310 va0;
  char cac, cad, cae, caf;
  Tree_006B7310 tb0;
  int mbc;
  Tree_006B7310 tc0;
  int mcc, md0, md4, md8, mdc, me0;
  List_006B7310 le4;
  int me8, mec; Vec_006B7310 vf0; Vec_006B7310 vfc; int m108;
  Vec_006B7310 v10c, v118, v124, v130;
  C_006B7310();
  virtual void a0(); virtual void b0(); virtual void c0();
};
#pragma code_seg(".text$006B7310")
C_006B7310::C_006B7310()
  : c0c(0), m10(0), m14(0), m18(0), m1c(0), m20(0), m24(0), m28(0), m2c(0), m30(0), m34(0), m38(0), m3c(0), m40(0),
    c44(0x40), c45(0), c46(0), c47(0), m48(0), m4c(0), v50(),
    m5c(0), m60(0), m64(0), m68(0), m6c(0), m70(0), m74(0), m78(0), m7c(0), m80(0), m84(0), m88(0), m8c(0),
    m90(0x50), m94(0x50), m98(0x50), c9c(1), va0(),
    cac(0), cad(3), cae(3), caf(6), tb0(), mbc(1), tc0(), le4(),
    mec(0), vf0(), vfc(),
    v10c(), v118(), v124(), v130()
{
  v50.resize(4, 0);
  md4 = 0;
  md8 = 0;
  mdc = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is a different function (2-int ctor with strings); rewrite as the real no-arg ctor: 3 bases, zeroed members/vectors, two rb-tree headers, list, resize(4, 0) of the vector at +0x50
// improves: 006B7310
