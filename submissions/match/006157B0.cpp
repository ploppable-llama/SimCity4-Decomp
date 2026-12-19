#include <vector>
struct Mtx_006157B0 { virtual void vfn_0x0(); virtual void Lock(); virtual void Unlock(); };
extern char g_mtx_B62698_006157B0[];
struct Pool_006157B0 { void *Alloc(unsigned n); };
extern Pool_006157B0 g_pool_B626A0_006157B0;
struct E_006157B0 { int d[6]; }; // TODO(layout): 24-byte element, fields unknown
template <class T> struct PA_006157B0 {
    typedef T value_type;
    typedef T *pointer;
    typedef const T *const_pointer;
    typedef T &reference;
    typedef const T &const_reference;
    typedef unsigned size_type;
    typedef int difference_type;
    template <class U> struct rebind { typedef PA_006157B0<U> other; };
    PA_006157B0() {}
    PA_006157B0(const PA_006157B0 &) {}
    template <class U> PA_006157B0(const PA_006157B0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0)
    {
        ((Mtx_006157B0 *)g_mtx_B62698_006157B0)->Lock();
        T *p = (T *)g_pool_B626A0_006157B0.Alloc(n * sizeof(T));
        ((Mtx_006157B0 *)g_mtx_B62698_006157B0)->Unlock();
        return p;
    }
    void deallocate(T *p, size_type n);
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline PA_006157B0<_T2>& __stl_alloc_rebind(PA_006157B0<_T1>& __a, const _T2*) { return (PA_006157B0<_T2>&)__a; }
template <class _T1, class _T2> inline PA_006157B0<_T2> __stl_alloc_create(const PA_006157B0<_T1>&, const _T2*) { return PA_006157B0<_T2>(); }
}
#endif
// @place 006157B0 ??0?$vector@UE_006157B0@@U?$PA_006157B0@UE_006157B0@@@@@_STL@@QAE@ABV01@@Z
#pragma code_seg(".text$006157B0")
template std::vector<E_006157B0, PA_006157B0<E_006157B0> >::vector(const std::vector<E_006157B0, PA_006157B0<E_006157B0> > &);
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
