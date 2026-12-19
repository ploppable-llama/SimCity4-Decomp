#include <vector>
#include <stdlib.h>
#include <stddef.h>


struct A337 { virtual void v0(); virtual void Del(void *p); };
extern A337 *DAT_00b62674[];
struct Pool337 { void *Alloc(unsigned bytes); };
extern Pool337 POOL_00b62608;
template <class T> struct gm1276_A_5F2F50 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef gm1276_A_5F2F50<U> other; };
    gm1276_A_5F2F50() {}
    gm1276_A_5F2F50(const gm1276_A_5F2F50 &) {}
    template <class U> gm1276_A_5F2F50(const gm1276_A_5F2F50<U> &) {}
    ~gm1276_A_5F2F50() {}
    T *allocate(size_type n, const void * = 0) { return (T *)POOL_00b62608.Alloc(n * sizeof(T)); }
    void deallocate(T *p, size_type) {
        if (p) {
            unsigned t = ((unsigned char *)p)[-1];
            if (t < 9) DAT_00b62674[t]->Del((char *)p - 4);
            else free((char *)p - 4);
        }
    }
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline gm1276_A_5F2F50<_T2>& __stl_alloc_rebind(gm1276_A_5F2F50<_T1>& __a, const _T2*) { return (gm1276_A_5F2F50<_T2>&)__a; }
template <class _T1, class _T2> inline gm1276_A_5F2F50<_T2> __stl_alloc_create(const gm1276_A_5F2F50<_T1>&, const _T2*) { return gm1276_A_5F2F50<_T2>(); }
}
#endif

template <class T> inline bool operator==(const gm1276_A_5F2F50<T> &, const gm1276_A_5F2F50<T> &) { return true; }
typedef std::vector<unsigned, gm1276_A_5F2F50<unsigned> > OV72;
struct Obj72 { int a; unsigned short cnt; short pad; int x1, y1, x2, y2; };
struct Cell72 { OV72 v; unsigned short flags; short pad; };
struct Col72 { Cell72* b; Cell72* e; Cell72* c; };
struct Grid72 {
    int mCount;
    int pad[3];
    int mSize;
    Col72* mCols;
    bool Insert(Obj72* o, unsigned short flags);
};

#pragma code_seg(".text$005F3270")
bool Grid72::Insert(Obj72* o, unsigned short flags)
{
    bool any = false;
    int x1 = o->x1;
    int y1 = o->y1;
    int y2 = o->y2;
    int x2 = o->x2;
    if (x1 < 0)
        x1 = 0;
    if (y1 < 0)
        y1 = 0;
    if (x2 >= mSize)
        x2 = mSize - 1;
    if (y2 >= mSize)
        y2 = mSize - 1;
    for (int x = x1; x <= x2; ++x)
    {
        for (int y = y1; y <= y2; ++y)
        {
            Cell72& c = mCols[x].b[y];
            c.v.push_back((unsigned)o);
            ++o->cnt;
            c.flags |= flags;
            any = true;
        }
    }
    if (any)
        ++mCount;
    return any;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005F3270
