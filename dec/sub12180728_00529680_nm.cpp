#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cIGZAllocatorService
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void *Allocate(unsigned size);   // +0x0c
    virtual void Deallocate(void *p);        // +0x10
};
class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef { cIGZAllocatorService *p; ~cAllocatorRef(); };   // dtor 0x411870
extern cIGZAllocatorService *DAT_00b207e4;
__forceinline cIGZAllocatorService *GetAllocator()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator<U> other; };
    cGZAllocator() {}
    cGZAllocator(const cGZAllocator &) {}
    template <class U> cGZAllocator(const cGZAllocator<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator<T> &, const cGZAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator<T> &, const cGZAllocator<U> &) { return false; }

struct WlkOccBase;
typedef std::list<WlkOccBase *, cGZAllocator<WlkOccBase *> > WlkList;
struct WlkVec { float x, y, z; };
struct WlkKey {
    short x, z;
    WlkKey() {}
    __forceinline WlkKey(const WlkKey& o) : x(o.x), z(o.z) {}
};
struct WlkRef { V1 virtual void AddRef(); virtual void Release(); };
extern float DAT_00b227e0;
struct WlkFilterI1 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct WlkFilterI2 { virtual void vfn_0x0(); };
struct WlkFilterBase : WlkFilterI1, WlkFilterI2 { WlkFilterBase(); int m8; };   // 0x005EA080
struct WlkFilterMid : WlkFilterBase { __forceinline WlkFilterMid() : mc(0), m10(0) {} int mc; float m10; };
struct WlkFilter : WlkFilterMid {
    __forceinline WlkFilter() { pos.x = DAT_00b227e0; pos.y = DAT_00b227e0; pos.z = DAT_00b227e0; }
    virtual void vfn_0x0();
    virtual void AddRef();
    WlkVec pos;
};
struct WlkOcc { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetCell(int* x, int* z); };
struct WlkOccBase { virtual char QueryInterface(unsigned iid, void** out); };
struct WlkOccMgr {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V1
    virtual char Query(WlkList* list, WlkVec* mn, WlkVec* mx, WlkFilter* f, int m);
    V4 V4 V1 V1 V1
    virtual void Remove(WlkList* list);
};
struct WlkSituation { V4 V4 virtual float R8(); virtual float R9(); V16 V4 V4 V4 V1 virtual int Kind39(); V1 V1 virtual int Min42(); virtual int Max43(); };
struct WlkMover { V4 V1 V1 V1 virtual void GetPos(WlkVec* out); };
struct WlkRnd { int RangeUniform(int a, int b); unsigned Uniform(unsigned n); };
struct WlkTable { void Insert(void* ret, WlkKey* key); };
struct WlkMgr {
    char pad0[0x28]; WlkRnd m_28;
    char pad1[0x9f4 - 0x29]; WlkSituation* m_9f4;
    char pad2[0xa4c - 0x9f8]; WlkMover* m_a4c;
    char pad3[0xaa8 - 0xa50]; WlkTable m_aa8;
    WlkOccBase* ChooseRandomOccupant(WlkList* list);
    void WalkCoverageNetwork(WlkKey key, int dir, int kind, unsigned* count);
    void Run();
};
extern WlkOccMgr* DAT_00b43d0c;
extern WlkRef* DAT_00b43d54;
extern float DAT_00b227e0;
extern void* PTR_FUN_00a97d94;
extern void* PTR_FUN_00a97d7c;
extern "C" void* FUN_005e55e0(unsigned);
__forceinline float WlkSq(float v) { return v * v; }
#pragma code_seg(".text$00529680")
void WlkMgr::Run()
{
    WlkRef* ref = 0;
    float r2 = WlkSq(m_9f4->R9());
    float rr = WlkSq(m_9f4->R8());
    WlkOccMgr* mgr = DAT_00b43d0c;
    if (mgr)
        mgr->AddRef();
    int kind = m_9f4->Kind39();
    WlkFilter* f = new (FUN_005e55e0(0x20)) WlkFilter;
    if (f)
        f->AddRef();
    f->mc = kind;
    f->m10 = rr;
    m_a4c->GetPos(&f->pos);
    WlkVec mn, mx;
    m_a4c->GetPos(&mn);
    m_a4c->GetPos(&mx);
    mn.x -= r2;
    mn.y = -3.4028234663852886e+38f;
    mx.y = 3.4028234663852886e+38f;
    mn.z -= r2;
    mx.x += r2;
    mx.z += r2;
    {
    WlkList list;
    if (mgr->Query(&list, &mn, &mx, f, -1) && !list.empty())
    {
        ref = DAT_00b43d54;
        if (ref)
            ref->AddRef();
        WlkOccBase* base = ChooseRandomOccupant(&list);
        WlkOcc* occ = 0;
        if (base && base->QueryInterface(0xa821ef94, (void**)&occ))
        {
            int cx, cz;
            occ->GetCell(&cz, &cx);
            WlkKey key;
            char ret[8];
            short sz = (short)cx;
            short sx = (short)cz;
            key.z = sz;
            key.x = sx;
            m_aa8.Insert(ret, &key);
            WlkSituation* sit = m_9f4;
            WlkRnd* rnd = &m_28;
            unsigned count = rnd->RangeUniform(sit->Min42(), sit->Max43());
            if (count < 8)
                count = 8;
            else if (count > 0x32)
                count = 0x32;
            unsigned char start = (unsigned char)rnd->Uniform(4);
            for (unsigned char i = 0; i < 4; i++)
            {
                if (!count)
                    break;
                WalkCoverageNetwork(key, (start + i) % 4, kind, &count);
            }
        }
        mgr->Remove(&list);
        if (occ)
            ((WlkRef*)occ)->Release();
        if (ref)
            ref->Release();
    }
    }
    ((WlkRef*)f)->Release();
    ((WlkRef*)mgr)->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00529680
// cleaner: real std::list with the GZ allocator instead of a hand-built list head
