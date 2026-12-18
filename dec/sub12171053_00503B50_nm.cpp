#include <list>
#include <stddef.h>
#include <new>
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(size_t n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *DAT_00b207e4;
__forceinline Sb *GetAlloc()
{
    if (!DAT_00b207e4)
    {
        Hold h;
        h.p = 0;
        Sa *sv = GetSrv_8793EC();
        if (sv)
            sv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
        DAT_00b207e4 = h.p;
        h.F00411870();
    }
    return DAT_00b207e4;
}
template <class T> class GZAlloc
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef GZAlloc<U> other; };
    GZAlloc() {}
    GZAlloc(const GZAlloc &) {}
    template <class U> GZAlloc(const GZAlloc<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAlloc()->Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAlloc()->Free(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GZAlloc<T> &, const GZAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GZAlloc<T> &, const GZAlloc<U> &) { return false; }
struct V3 { float x, y, z; };
struct Nx { D4(a) D4(b) virtual void v8(int a); };
typedef std::list<Nx *, GZAlloc<Nx *> > NxList;
struct Es {
  virtual void a0(); virtual void AddRef(); virtual void Release();
  D16(b) D16(c) D1(d)
  virtual char v36(NxList *l, V3 *a, V3 *b, int c, int d);
  D4(e) D4(f) D1(g) D1(h) D1(i)
  virtual void v48(NxList *l);
};
struct G { D16(a) D16(b) D1(c) D1(d) virtual Es *v34(); };
extern G *DAT_00b43cec;
struct EsHold { Es *e; __forceinline ~EsHold() { e->Release(); } };
struct C { char pad[0x344]; int f344; unsigned char F00503B50(float *p, int q); };
#pragma code_seg(".text$00503B50")
unsigned char C::F00503B50(float *p, int q)
{
    int n = 0;
    NxList l;
    V3 b, a;
    a.y = -3.402823466e+38F;
    a.x = p[0] - 100.0f;
    b.y = 3.402823466e+38F;
    a.z = p[2] - 100.0f;
    b.x = p[0] + 100.0f;
    b.z = p[2] + 100.0f;
    EsHold h;
    h.e = DAT_00b43cec->v34();
    Es *e = h.e;
    if (e)
        e->AddRef();
    int id = f344;
    if (e->v36(&l, &a, &b, id, -1))
    {
        n = l.size();
        if (n > 0)
            l.front()->v8(q);
        e->v48(&l);
    }
    return n > 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00503B50
// cleaner: real STLport list<Nx*, GZ allocator> (size/front) and a release holder instead of fake list nodes and hand counting loop
