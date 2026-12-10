#include <vector>
#include <stddef.h>
#include <stdlib.h>
#include <new>
struct Pool5F { virtual void v0(); virtual void Free(void *p); };
struct Alloc5F { void *Get(unsigned n); };
extern Alloc5F g_alloc5F;
extern Pool5F *g_pools5F[];
template <class T> class PA5F
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef PA5F<U> other; };
    PA5F() {}
    PA5F(const PA5F &) {}
    template <class U> PA5F(const PA5F<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)g_alloc5F.Get(n * sizeof(T)); }
    void deallocate(T *p, size_type)
    {
        if (p)
        {
            unsigned t = ((unsigned char *)p)[-1];
            if (t < 9)
                g_pools5F[t]->Free((char *)p - 4);
            else
                free((char *)p - 4);
        }
    }
    size_type max_size() const { return 0x3fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PA5F<T> &, const PA5F<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PA5F<T> &, const PA5F<U> &) { return false; }
typedef std::vector<int, PA5F<int> > V5F;
template V5F &V5F::operator=(const V5F &);
// @place 005F2E30 ??4?$vector@HV?$PA5F@H@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: noratheexplora; model claude-opus-5-5
