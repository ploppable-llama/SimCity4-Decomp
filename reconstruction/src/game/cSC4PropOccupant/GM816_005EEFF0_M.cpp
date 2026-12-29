//@@block 005EEFF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IDate {
  V4 V1 V1 virtual void Set(int, int, int);
  V4 V1 V1 virtual int Year();
  V4 V4 V4 V1 virtual int Past(IDate *); virtual int After(IDate *);
  V1 virtual int Before(IDate *);
  V4 virtual IDate *AddDays(int);
};
struct DBase { virtual void z(); int d4; };
struct GDate : DBase, IDate {
  int dc;
  void FUN_00913177();
  void FUN_009128bf();
};
struct TmpD { int v0; int d4; int v8; int dc; void FUN_00912e7b(IDate *); void FUN_009128bf(); };
struct PRange {
  int a; int b; GDate d1; GDate d2;
  __forceinline PRange *ctor() { d1.FUN_00913177(); d2.FUN_00913177(); return this; }
};
struct VSim { V4 V1 V1 V1 virtual IDate *Date(); };
extern VSim *DAT_00b43d5c;
void *FUN_005e55e0(int);
void FUN_005e5620(void *);
struct cPO {
  V16 V4 V1 virtual void Notify(int, unsigned char);
  char pad_u1[0x50];
  PRange *r;
  void SetSimulatorDateRange(unsigned a, unsigned b, unsigned char c, unsigned char d);
};
#pragma code_seg(".text$005EEFF0")
void cPO::SetSimulatorDateRange(unsigned a, unsigned b, unsigned char c, unsigned char d)
{
    if (a > 0)
    {
        if (r == 0)
        {
            PRange *m = (PRange *)FUN_005e55e0(0x28);
            PRange *q = m ? m->ctor() : 0;
            r = q;
        }
        r->a = a;
        unsigned one = 1;
        r->b = *(b < one ? &one : &b);
        IDate *now = DAT_00b43d5c->Date();
        r->d1.Set(c, d, now->Year());
        if (r->d1.Past(now))
            r->d1.Set(c, d, now->Year() + 1);
        TmpD tmp;
        tmp.FUN_00912e7b(r->d1.AddDays(r->b));
        GDate *d2 = &r->d2;
        d2->d4 = tmp.d4;
        d2->dc = tmp.dc;
        tmp.FUN_009128bf();
        c = 0;
        if (now->Before(&r->d1) && now->After(&r->d2))
            c = 1;
        Notify(2, c);
    }
    else
    {
        PRange *q = r;
        if (q)
        {
            q->d2.FUN_009128bf();
            q->d1.FUN_009128bf();
            FUN_005e5620(q);
            r = 0;
        }
    }
}
#pragma code_seg()


