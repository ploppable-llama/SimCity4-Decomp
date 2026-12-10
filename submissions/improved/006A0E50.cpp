#include <list>
#include <stddef.h>
#include <new>
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
extern "C" double sqrt(double);
struct Q { V1(a) V1(b) virtual void f2(); virtual void dd1(); V1(e) V1(f) V1(g) V1(h) V1(i) V1(j) V1(k) V1(l) virtual int f12(); };
struct Obj2 {
  virtual char f0(unsigned, void *);
  V1(a) V1(b) V1(c) V1(d) V1(e) V1(f) V1(g)
  virtual void f8(float *);
};
struct Box { float maxx, maxy, maxz, minx, miny, minz; };
struct Alloc { V1(a) V1(b) V1(c) virtual void *f3(int); virtual void f4(void *); };
struct Svc { V1(a) V1(b) V1(c) V1(d) V1(e) virtual void f5(unsigned, unsigned, void *); };
struct OB2 { V1(a) virtual void f1(); virtual void f2(); void FUN_005ea080(); };
struct Spat {
  V1(a) virtual void f1(); virtual void f2();
  V16(b) V16(c) V1(d)
  virtual char f36(void *, void *, void *, void *, int);
  V4(xe) V4(xf) V1(g) V1(h) V1(i)
  virtual void f48(void *);
};
struct Finder { V16(a) V16(b) V1(c) V1(d) virtual Spat *f34(); };
struct H { Alloc *p; void FUN_00411870(); };
extern Finder *DAT_00b43cec;
extern int DAT_00b4861c;
extern Alloc *DAT_00b207e4;
extern void *PTR_FUN_00ab0d18;
extern void *PTR_FUN_00ab0d00;
extern Svc *FUN_008793ec();
extern void *FUN_005e55e0(int);
struct LL { short FUN_00413e60(); };
struct HoldA { Alloc *p; ~HoldA(); };
inline Alloc *GetA()
{
    if (DAT_00b207e4 == 0)
    {
        HoldA h;
        h.p = 0;
        Svc *s = FUN_008793ec();
        if (s)
            s->f5(0x3ae4bea3, 0x3ae4beab, &h);
        DAT_00b207e4 = h.p;
    }
    return DAT_00b207e4;
}
template <class T> class RA
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef RA<U> other; };
    RA() {}
    RA(const RA &) {}
    template <class U> RA(const RA<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetA()->f3(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetA()->f4(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const RA<T> &, const RA<U> &) { return true; }
template <class T, class U> inline bool operator!=(const RA<T> &, const RA<U> &) { return false; }
typedef std::list<Obj2 *, RA<Obj2 *> > OL;
extern float DAT_b4861c_f;
struct V3n { float x, y, z; V3n() { x = DAT_b4861c_f; y = DAT_b4861c_f; z = DAT_b4861c_f; } };
struct Spat2 {
  V1(a) virtual void AddRef(); virtual void Release();
  V16(b) V16(c) V1(d)
  virtual char Query(OL *, float *, float *, void *, int);
  V4(xe) V4(xf) V1(g) V1(h) V1(i)
  virtual void Done(OL *);
};
struct Finder2 { V16(a) V16(b) V1(c) V1(d) virtual Spat2 *f34(); };
struct Obj3 {
  virtual char QI(unsigned, Q **);
  V1(a) V1(b) V1(c) V1(d) V1(e) V1(f) V1(g)
  virtual void GetPos(V3n *);
};
struct I1_ { V1(a) virtual void AddRef(); virtual void Release(); };
struct I2_ { V1(a) };
struct OB3 : I1_, I2_ { int f; OB3(); };
struct OB4 : OB3 { OB4() {} };
struct Cls { void *Find(float *p, float r); };
#pragma code_seg(".text$006A0E50")
void *Cls::Find(float *p, float r)
{
    Box box;
    box.miny = -3.4028235e+38f;
    box.maxy = 3.4028235e+38f;
    void *bestO = 0;
    box.minx = p[0] - r;
    box.minz = p[2] - r;
    box.maxx = r + p[0];
    box.maxz = r + p[2];
    Spat2 *sp = ((Finder2 *)DAT_00b43cec)->f34();
    if (sp)
        sp->AddRef();
    float bestD = r;
    V3n v;
    OB3 *ob = new OB4;
    if (ob)
        ob->AddRef();
    {
        OL l;
        if (sp->Query(&l, &box.minx, &box.maxx, ob, -1))
        {
            for (OL::iterator it = l.begin(); it != l.end(); ++it)
            {
                Obj3 *o = (Obj3 *)*it;
                o->GetPos(&v);
                float a = v.x - p[0];
                float b = v.y - p[1];
                float c = v.z - p[2];
                v.x = a;
                v.y = b;
                v.z = c;
                float d = (float)sqrt(b * b + c * c + a * a);
                if (d < bestD)
                {
                    Q *q = 0;
                    if (o->QI(0xe9793a65, &q) && q->f12() == 0)
                    {
                        bestD = d;
                        bestO = q;
                    }
                    if (q)
                        q->f2();
                }
            }
            sp->Done(&l);
        }
    }
    if (ob)
        ob->Release();
    sp->Release();
    return bestO;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft sets box.maxx after return (never executed)
// improves: 006A0E50
