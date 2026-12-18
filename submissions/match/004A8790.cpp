#include <list>
struct cIGZFramework {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned srv, unsigned iid, void** out);   // +0x14
};
cIGZFramework* RZGetFramework();
template <class T, unsigned iid, unsigned srv> struct cSvcP {
    T* p;
    cSvcP() : p(0) { cIGZFramework* f = RZGetFramework(); if (f) f->GetSystemService(srv, iid, (void**)&p); }
    ~cSvcP();
    operator T*() const { return p; }
};
struct cIMemSvc {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void* Alloc(unsigned n);   // +0x0c
    virtual void Free(void* p);
};
typedef cSvcP<cIMemSvc, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
extern cIMemSvc* DAT_00b20d58;   // memory service cache for this allocator
// allocator that takes its memory from the framework memory service
template <class T> struct SvcAlloc : std::allocator<T> {
    template <class U> struct rebind { typedef SvcAlloc<U> other; };
    SvcAlloc() {}
    template <class U> SvcAlloc(const SvcAlloc<U> &) {}
    T *allocate(size_t n, const void * = 0)
    {
        if (!DAT_00b20d58)
        {
            cMemSvcP s;
            DAT_00b20d58 = s;
        }
        return (T *)DAT_00b20d58->Alloc(n * sizeof(T));
    }
};
struct IRefd { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct RefP { IRefd* p; RefP(const RefP& o) : p(o.p) { if (p) p->AddRef(); } };
struct LTag {};
typedef std::list<RefP, SvcAlloc<RefP> > RefList;
struct RList : RefList {
    void insert(iterator pos, const_iterator first, const_iterator last, const LTag&);
};
#pragma code_seg(".text$004A8790")
void RList::insert(iterator pos, const_iterator first, const_iterator last, const LTag&)
{
    for (; first != last; ++first)
        RefList::insert(pos, *first);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
