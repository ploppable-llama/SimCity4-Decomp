#include <vector>
#include <algorithm>

struct cPoolLock_00616800 { virtual void vfn_0x0_00616800(); virtual void Lock(); virtual void Unlock(); };
struct cPool_00616800 { virtual void vfn_0x0_00616800(); virtual void Free(void *p); };
extern char DAT_00b62698_00616800[];
extern cPool_00616800 *DAT_00b6270c_00616800[9];
extern "C" void __cdecl FUN_009f015b_00616800(void *p);
void *G20NewArray_00800E80_00616800(unsigned n);
void __cdecl G110_00800EC0_00800EC0_00616800(void *p, unsigned n);

void *PoolAlloc_00616800(unsigned n);

template <class T> struct cPoolAlloc_00616800 {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cPoolAlloc_00616800<U> other; };
    cPoolAlloc_00616800() {}
    template <class U> cPoolAlloc_00616800(const cPoolAlloc_00616800<U> &) {}
    T *allocate(size_type n, const void * = 0) { return (T *)PoolAlloc_00616800(n * sizeof(T)); }
    void deallocate(T *p, size_type) {
        ((cPoolLock_00616800 *)DAT_00b62698_00616800)->Lock();
        if (p) {
            unsigned *block = (unsigned *)p - 1;
            unsigned idx = ((unsigned char *)block)[3];
            if (idx < 9)
                DAT_00b6270c_00616800[idx]->Free(block);
            else
                FUN_009f015b_00616800(block);
        }
        ((cPoolLock_00616800 *)DAT_00b62698_00616800)->Unlock();
    }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
};
template <class T, class U> inline bool operator==(const cPoolAlloc_00616800<T> &, const cPoolAlloc_00616800<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cPoolAlloc_00616800<T> &, const cPoolAlloc_00616800<U> &) { return false; }

struct cSpan_00616800 {
    int id;
    unsigned offset;
    unsigned length;
};

struct cIndexList_00616800 {
    std::vector<unsigned short, cPoolAlloc_00616800<unsigned short> > indices;
    unsigned short refs;
    cIndexList_00616800() : refs(0) {}
    void *operator new(size_t n) { return G20NewArray_00800E80_00616800(n); }
    void operator delete(void *p, size_t n) { G110_00800EC0_00800EC0_00616800(p, n); }
};

struct cSpanList_00616800 {
    unsigned short refs;
    std::vector<cSpan_00616800, cPoolAlloc_00616800<cSpan_00616800> > spans;
    cSpanList_00616800() : refs(0) {}
    void *operator new(size_t n) { return G20NewArray_00800E80_00616800(n); }
    void operator delete(void *p, size_t n) { G110_00800EC0_00800EC0_00616800(p, n); }
};

template <class T> struct cRef_00616800 {
    T *p;
    cRef_00616800(T *x) : p(x) { if (p) ++p->refs; }
    ~cRef_00616800() { Release(p); }
    static void Release(T *x) {
        if (x) {
            if (x->refs > 1)
                --x->refs;
            else
                delete x;
        }
    }
    cRef_00616800 &operator=(const cRef_00616800 &o) {
        if (&o != this) {
            T *old = p;
            if (o.p != old) {
                if (o.p)
                    ++o.p->refs;
                p = o.p;
                Release(old);
            }
        }
        return *this;
    }
    T *operator->() const { return p; }
};

struct cMeshInfo_00616800 { char pad_0x0[6]; unsigned short vertexCount; };

struct cSubMesh_00616800 {
    cMeshInfo_00616800 *info;
    cRef_00616800<cIndexList_00616800> indices;
    cRef_00616800<cSpanList_00616800> spans;
};

struct Ld80_00803E10_00616800;
struct Proc80_00803E10_00616800 { void LightModel(Ld80_00803E10_00616800 *l, bool b); };
struct C_00802B30_00616800 { void M(); };
extern Ld80_00803E10_00616800 *DAT_00b43ddc_00616800;

class SObj_00616800 {
public:
    virtual void vfn_0x00_00616800(); virtual void vfn_0x04_00616800(); virtual void vfn_0x08_00616800();
    virtual unsigned GetCount();
    virtual cSubMesh_00616800 *GetSubMesh_00616800(unsigned i);
    void Update(bool rebuild);
    char pad_0x04[0x9c - 4];
    Proc80_00803E10_00616800 proc;
};

#pragma code_seg(".text$00616800")
void SObj_00616800::Update(bool rebuild)
{
    if (rebuild) {
        unsigned count = GetCount();
        for (unsigned i = 0; i < count; i++) {
            cSubMesh_00616800 *sub = GetSubMesh_00616800(i);
            cRef_00616800<cIndexList_00616800> idx(new cIndexList_00616800);
            if (sub->indices.p) {
                int n = sub->indices->indices.size();
                idx->indices.resize(n);
                const unsigned short *src = sub->indices->indices.begin() + n;
                unsigned short *dst = idx->indices.begin();
                for (; n > 0; n--)
                    *dst++ = *--src;
            }
            unsigned spanCount = sub->spans->spans.size();
            unsigned lo = 0x7fffffff;
            unsigned hi = 0;
            cRef_00616800<cSpanList_00616800> spans(new cSpanList_00616800);
            spans->spans = sub->spans->spans;
            unsigned total;
            if (sub->indices.p)
                total = sub->indices->indices.size();
            else
                total = sub->info->vertexCount;
            unsigned j;
            for (j = 0; j < spanCount; j++) {
                cSpan_00616800 &s = spans->spans[j];
                unsigned len = s.length;
                unsigned start = total - s.length - s.offset;
                s.offset = start;
                lo = std::max(lo, start);
                unsigned end = start + len;
                hi = std::max(hi, end);
            }
            if (!sub->indices.p && lo <= hi) {
                for (j = 0; j < spanCount; j++) {
                    cSpan_00616800 &t = spans->spans[j];
                    t.offset -= lo;
                }
                idx->indices.resize(hi - lo);
                unsigned short *out = idx->indices.begin();
                int m = idx->indices.size();
                for (int k = 0; k < m; k++)
                    out[k] = (unsigned short)--hi;
            }
            sub->indices = idx;
            sub->spans = spans;
        }
    }
    ((Proc80_00803E10_00616800 *)&proc)->LightModel(DAT_00b43ddc_00616800, rebuild);
    ((C_00802B30_00616800 *)&proc)->M();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
