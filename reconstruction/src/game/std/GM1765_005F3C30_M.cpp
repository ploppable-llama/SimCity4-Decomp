#include <vector>
struct PoolA_005F3C30 { virtual void v0(); virtual void Del(void *p); };
extern PoolA_005F3C30 *DAT_00b62674[];
extern "C" void __cdecl FUN_009f015b(void *p);
struct Pool_005F3C30 { void *Alloc(unsigned n); };
extern Pool_005F3C30 DAT_00b62608;
inline void PoolFree_005F3C30(void *p)
{
    unsigned char *q = (unsigned char *)p - 4;
    unsigned t = q[3];
    if (t < 9)
        DAT_00b62674[t]->Del(q);
    else
        FUN_009f015b(q);
}
template <class T> struct PA_005F3C30 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef PA_005F3C30<U> other; };
    PA_005F3C30() {}
    PA_005F3C30(const PA_005F3C30 &) {}
    template <class U> PA_005F3C30(const PA_005F3C30<U> &) {}
    ~PA_005F3C30() {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)DAT_00b62608.Alloc(n * sizeof(T)); }
    void deallocate(pointer p, size_type) { PoolFree_005F3C30(p); }
    size_type max_size() const { return size_t(-1) / sizeof(T); }
    void construct(pointer p, const T &v) { new (p) T(v); }
    void destroy(pointer p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PA_005F3C30<T> &, const PA_005F3C30<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PA_005F3C30<T> &, const PA_005F3C30<U> &) { return false; }
typedef std::vector<void *, PA_005F3C30<void *> > IV_005F3C30;
struct E_005F3C30 { IV_005F3C30 v; short s; E_005F3C30() { s=0; } };
// @place 005F3C30 ?_M_fill_insert@?$vector@UE_005F3C30@@V?$allocator@UE_005F3C30@@@_STL@@@_STL@@QAEXPAUE_005F3C30@@IABU3@@Z
template class std::vector<E_005F3C30>;
// @place 005F3A70 ?_M_insert_overflow@?$vector@UE_005F3C30@@V?$allocator@UE_005F3C30@@@_STL@@@_STL@@IAEXPAUE_005F3C30@@ABU3@ABU__false_type@2@I_N@Z
