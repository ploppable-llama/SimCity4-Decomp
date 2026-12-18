//@@block 00616800
#include <vector>
#include <algorithm>
struct SLock { virtual void vfn_0x0(); virtual void Lock(); virtual void Unlock(); };
struct SPool { virtual void vfn_0x0(); virtual void Free(void* p); };
extern char DAT_00b62698[];
#define g_poolLock ((SLock*)DAT_00b62698)
extern SPool* DAT_00b6270c[9];
extern "C" void __cdecl free(void* p);
void* FUN_00800e80(unsigned n);
void FUN_00800ec0(void* p, unsigned n);
__forceinline void SPoolFree(void* p)
{
    if (p)
    {
        unsigned bucket = ((unsigned char*)p)[-1];
        if (bucket < 9)
            DAT_00b6270c[bucket]->Free((char*)p - 4);
        else
            free((char*)p - 4);
    }
}
// pooled allocator (allocate lives in the out-of-line vector members)
template <class T> struct SAlloc {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef SAlloc<U> other; };
    SAlloc() {}
    template <class U> SAlloc(const SAlloc<U> &) {}
    T *allocate(size_type n, const void * = 0);
    void deallocate(T *p, size_type)
    {
        g_poolLock->Lock();
        SPoolFree(p);
        g_poolLock->Unlock();
    }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
};
#ifdef _STLP_NO_MEMBER_TEMPLATE_CLASSES
namespace _STL {
template <class _T1, class _T2> inline SAlloc<_T2>& __stl_alloc_rebind(SAlloc<_T1>& __a, const _T2*) { return (SAlloc<_T2>&)__a; }
template <class _T1, class _T2> inline SAlloc<_T2> __stl_alloc_create(const SAlloc<_T1>&, const _T2*) { return SAlloc<_T2>(); }
}
#endif
template <class T, class U> inline bool operator==(const SAlloc<T> &, const SAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const SAlloc<T> &, const SAlloc<U> &) { return false; }

struct STri { int vertex; unsigned first; unsigned count; };
typedef std::vector<unsigned short, SAlloc<unsigned short> > SIndexVec;
typedef std::vector<STri, SAlloc<STri> > STriVec;
// shared index buffer (refcount after the vector)
struct SIndexData {
    SIndexVec v;
    unsigned short refs;
    SIndexData() : refs(0) {}
    static void* operator new(size_t n) { return FUN_00800e80(n); }
    static void operator delete(void* p, size_t n) { FUN_00800ec0(p, n); }
    void AddRef() { ++refs; }
    void Release() { if (refs > 1) --refs; else delete this; }
};
// shared triangle list (refcount first)
struct STriData {
    unsigned short refs;
    STriVec v;
    STriData() : refs(0) {}
    static void* operator new(size_t n) { return FUN_00800e80(n); }
    static void operator delete(void* p, size_t n) { FUN_00800ec0(p, n); }
    void AddRef() { ++refs; }
    void Release() { if (refs > 1) --refs; else delete this; }
};
template <class T> struct SRef {
    T* p;
    SRef(T* q) : p(q) { if (p) p->AddRef(); }
    ~SRef() { if (p) p->Release(); }
    SRef& operator=(const SRef& o)
    {
        if (&o != this)
        {
            T* old = p;
            if (o.p != old)
            {
                if (o.p) o.p->AddRef();
                p = o.p;
                if (old) old->Release();
            }
        }
        return *this;
    }
    T* operator->() const { return p; }
    T& operator*() const { return *p; }
    operator bool() const { return p != 0; }
};
struct SHead { char pad_0x0[6]; unsigned short vertexCount; };
struct SMesh { SHead* head; SRef<SIndexData> indices; SRef<STriData> tris; };
struct SProc { void Light(void* a, bool b); void Release(); };
extern void* DAT_00b43ddc;
struct SObj {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual unsigned MeshCount();
    virtual SMesh* GetMesh(unsigned i);
    char pad_0x4[0x98];
    SProc proc;     // +0x9c
    void Update(bool flag);
};
#pragma code_seg(".text$00616800")
void SObj::Update(bool flag)
{
    if (flag)
    {
        unsigned count = MeshCount();
        for (unsigned i = 0; i < count; i++)
        {
            SMesh* mesh = GetMesh(i);
            SRef<SIndexData> indices(new SIndexData);
            SRef<SIndexData>& meshIndices = mesh->indices;
            if (meshIndices)
            {
                int n = meshIndices->v.size();
                indices->v.resize(n);
                unsigned short* src = meshIndices->v.begin() + n;
                unsigned short* dst = indices->v.begin();
                for (; n > 0; n--)
                    *dst++ = *--src;
            }
            SRef<STriData>& meshTris = mesh->tris;
            unsigned triCount = meshTris->v.size();
            unsigned lo = 0x7fffffff;
            unsigned hi = 0;
            SRef<STriData> tris(new STriData);
            tris->v = meshTris->v;
            unsigned vertexCount;
            if (meshIndices)
                vertexCount = meshIndices->v.size();
            else
                vertexCount = mesh->head->vertexCount;
            unsigned k;
            for (k = 0; k < triCount; k++)
            {
                STri& tri = tris->v[k];
                unsigned count = tri.count;
                unsigned edge = tri.first = vertexCount - count - tri.first;
                lo = std::max(lo, edge);
                edge += count;
                hi = std::max(hi, edge);
            }
            if (!meshIndices && lo <= hi)
            {
                for (k = 0; k < triCount; k++)
                    tris->v[k].first -= lo;
                indices->v.resize(hi - lo);
                int size = indices->v.size();
                for (int j = 0; j < size; j++)
                    indices->v[j] = --hi;
            }
            meshIndices = indices;
            meshTris = tris;
        }
    }
    proc.Light(DAT_00b43ddc, flag);
    proc.Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: volatile draft: first tri loop counts down an uninitialised k, compares an uninitialised old-index pointer, and reads the index buffer begin() before the resize that may reallocate it; also copies proc (0x20 B) for nothing. Clean rewrite with real STLport vectors, pooled allocator and intrusive ref pointers
// improves: 00616800
