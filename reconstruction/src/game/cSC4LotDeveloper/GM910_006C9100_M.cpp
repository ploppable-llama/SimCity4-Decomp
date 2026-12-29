//@@block 006C9100
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *DAT_00b207e4;
struct Q { virtual void v0(); virtual void v1(); virtual void v2(); };
struct U { virtual char qi(u32 iid, void *out); };
struct LN { LN *next; LN *prev; U *o; };
struct List { LN *h; void Dtor_00413FE0(); };
struct Sx { D4(a) D4(b) D4(c) D1(d) D1(e) virtual void v14(void *p); };
struct Oc { D16(a) D16(b) D4(c) D4(d) D1(e) virtual char v41(List *l, void *a, void *b, u32 id, int f); D4(f) D1(g) D1(h) virtual void v48(List *l); };
struct C { char pad_0xad[0x28]; Oc *o28; Q *GetFirstBuilding(Sx *s); };
#pragma code_seg(".text$006C9100")
Q *C::GetFirstBuilding(Sx *s)
{
  Q *out = 0;
  int tmp[2], y[2];
  s->v14(tmp);
  List l;
  l.h = 0;
  if (!DAT_00b207e4) {
    Hold h; h.p = 0;
    Sa *sv = GetSrv_8793EC();
    if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
    DAT_00b207e4 = h.p;
    h.F00411870();
  }
  LN *nh = (LN *)DAT_00b207e4->Alloc(0xc);
  nh->next = nh;
  nh->prev = nh;
  l.h = nh;
  if (o28->v41(&l, tmp, y, 0x278128a0, 1)) {
    if (l.h->next != l.h) {
      U *u = l.h->next->o;
      if (u->qi(0x87dda3a9, &out)) out->v2();
      o28->v48(&l);
    }
  }
  Q *r = out;
  l.Dtor_00413FE0();
  return r;
}
#pragma code_seg()






