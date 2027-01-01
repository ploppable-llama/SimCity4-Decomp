// @place 005F2DD0 ??0?$vector@PAXU?$HA5F2_005F2DD0@PAX@@@_STL@@QAE@ABV01@@Z
#include <vector>
struct Heap5F2DD0_005F2DD0 { void *Alloc_005b9fc0(unsigned int n); void Free(void *p); };
extern Heap5F2DD0_005F2DD0 g_heap_00b62608_005F2DD0;
template <class T> struct HA5F2_005F2DD0 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef unsigned int size_type; typedef int difference_type;
    template <class U> struct rebind { typedef HA5F2_005F2DD0<U> other; };
    HA5F2_005F2DD0() {}
    HA5F2_005F2DD0(const HA5F2_005F2DD0 &) {}
    template <class U> HA5F2_005F2DD0(const HA5F2_005F2DD0<U> &) {}
    ~HA5F2_005F2DD0() {}
    T *allocate(size_type n, const void * = 0) { return (T *)g_heap_00b62608_005F2DD0.Alloc_005b9fc0(n * sizeof(T)); }
    void deallocate(T *p, size_type) { g_heap_00b62608_005F2DD0.Free(p); }
    size_type max_size() const { return 0x3fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};

template std::vector<void *, HA5F2_005F2DD0<void *> >::vector(const std::vector<void *, HA5F2_005F2DD0<void *> > &);
