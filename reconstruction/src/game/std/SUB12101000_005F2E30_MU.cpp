// @place 005F2E30 ??4?$vector@PAXV?$PA5F_005F2E30@PAX@@@_STL@@QAEAAV01@ABV01@@Z
#include <vector>
#include <stddef.h>
#include <stdlib.h>
#include <new>
struct Pool5F_005F2E30 { virtual void v0_005F2E30(); virtual void Free(void *p); };
struct Alloc5F_005F2E30 { void *Get(unsigned n); };
extern Alloc5F_005F2E30 g_alloc5F_005F2E30;
extern Pool5F_005F2E30 *g_pools5F_005F2E30[];
template <class T> class PA5F_005F2E30
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef PA5F_005F2E30<U> other; };
    PA5F_005F2E30() {}
    PA5F_005F2E30(const PA5F_005F2E30 &) {}
    template <class U> PA5F_005F2E30(const PA5F_005F2E30<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)g_alloc5F_005F2E30.Get(n * sizeof(T)); }
    void deallocate(T *p, size_type)
    {
        if (p)
        {
            unsigned t = ((unsigned char *)p)[-1];
            if (t < 9)
                g_pools5F_005F2E30[t]->Free((char *)p - 4);
            else
                free((char *)p - 4);
        }
    }
    size_type max_size() const { return 0x3fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PA5F_005F2E30<T> &, const PA5F_005F2E30<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PA5F_005F2E30<T> &, const PA5F_005F2E30<U> &) { return false; }
typedef std::vector<void *, PA5F_005F2E30<void *> > V5F_005F2E30;
template V5F_005F2E30 &V5F_005F2E30::operator=(const V5F_005F2E30 &);
