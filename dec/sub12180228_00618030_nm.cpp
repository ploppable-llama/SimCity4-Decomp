#include <vector>
//@@block 00618030
typedef unsigned short ushort;
struct V24 {
    int a; float y; int c, d, e, f;
    __forceinline V24& operator=(const V24& o) {
        a = o.a; *(int*)&y = *(const int*)&o.y; c = o.c; d = o.d; e = o.e; f = o.f;
        return *this;
    }
};
struct L618 { virtual void vfn_0x0(); virtual void Lock(); virtual void Unlock(); };
struct P618 { void *Alloc_005B9FC0(unsigned n); };
extern char DAT_00b62698[];
extern P618 DAT_00b626a0;
template <class T> struct A618 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef A618<U> other; };
    A618() {}
    template <class U> A618(const A618<U> &) {}
    T *allocate(size_type n, const void * = 0) {
        ((L618 *)DAT_00b62698)->Lock();
        T *p = (T *)DAT_00b626a0.Alloc_005B9FC0(n * sizeof(T));
        ((L618 *)DAT_00b62698)->Unlock();
        return p; }
    void deallocate(T *p, size_type n);
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline A618<_T2>& __stl_alloc_rebind(A618<_T1>& __a, const _T2*) { return (A618<_T2>&)__a; }
template <class _T1, class _T2> inline A618<_T2> __stl_alloc_create(const A618<_T1>&, const _T2*) { return A618<_T2>(); }
}
#endif

template <class T, class U> inline bool operator==(const A618<T> &, const A618<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A618<T> &, const A618<U> &) { return false; }
struct VV : std::vector<V24, A618<V24> > {
    unsigned FUN_00615f80(const V24* x);
};
typedef std::vector<unsigned short, A618<unsigned short> > SV;
V24 FUN_00614200(V24* a, V24* b, float t);
__forceinline void swapf(float& a, float& b) { float t = a; a = b; b = t; }
struct Clip {
    int p0; float y0; int p8, pc; float y1; int p14;
    char* base; int stride;
    VV verts; SV tris;
    ushort FUN_00616ec0(ushort v);
    V24 FUN_006145d0(int f, V24* a, V24* b);
    void FUN_00618030(ushort* idx, int* flags, int n);
};
#pragma code_seg(".text$00618030")
void Clip::FUN_00618030(ushort* idx, int* flags, int n)
{
    unsigned short buf[16];
    unsigned short* out = buf;
    for (int i = 0; i < n; i++)
    {
        ushort vn = idx[i == n - 1 ? 0 : i + 1];
        ushort vi = idx[i];
        V24* v1 = (V24*)(vn * stride + base);
        V24* v0 = (V24*)(vi * stride + base);
        int f1 = flags[i == n - 1 ? 0 : i + 1] & 0x30;
        int f0 = flags[i] & 0x30;
        if (f0 == 0)
        {
            *out++ = FUN_00616ec0(vi);
            if (!(f1 == 0))
            {
                *out++ = (unsigned short)verts.size();
                verts.push_back(FUN_006145d0(f1, v1, v0));
            }
        }
        else
        {
            if (f1 == 0)
            {
                *out++ = (unsigned short)verts.size();
                verts.push_back(FUN_006145d0(f0, v0, v1));
            }
            else
            {
                if ((f1 & f0) == 0)
                {
                    float t0 = (y0 - v0->y) / (v1->y - v0->y);
                    float t1 = (y1 - v0->y) / (v1->y - v0->y);
                    if (t0 > t1)
                    {
                        swapf(t0, t1);
                    }
                    VV& vv = verts;
                    *out++ = (unsigned short)vv.size();
                    V24 p;
                    p = FUN_00614200(v0, v1, t0);
                    vv.FUN_00615f80(&p);
                    *out++ = (unsigned short)vv.size();
                    V24 q;
                    q = FUN_00614200(v0, v1, t1);
                    vv.FUN_00615f80(&q);
                }
            }
        }
    }
    for (unsigned short* p = buf + 2; p < out; ++p)
    {
        tris.push_back(buf[0]);
        tris.push_back(p[-1]);
        tris.push_back(p[0]);
    }
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// improves: 00618030
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: triangle fan pushed p[0], buf[0], p[-1]; the original pushes buf[0], p[-1], p[0]
// improves: 00618030
