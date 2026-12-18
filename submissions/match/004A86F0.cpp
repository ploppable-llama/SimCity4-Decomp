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
extern cIMemSvc* DAT_00b207dc;   // memory service cache for this allocator
// allocator that takes its memory from the framework memory service
template <class T> struct SvcAlloc86F0 : std::allocator<T> {
    template <class U> struct rebind { typedef SvcAlloc86F0<U> other; };
    SvcAlloc86F0() {}
    template <class U> SvcAlloc86F0(const SvcAlloc86F0<U> &) {}
    T *allocate(size_t n, const void * = 0)
    {
        if (!DAT_00b207dc)
        {
            cMemSvcP s;
            DAT_00b207dc = s;
        }
        return (T *)DAT_00b207dc->Alloc(n * sizeof(T));
    }
};
struct IRefd { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct RefP86F0 { IRefd* p; RefP86F0(const RefP86F0& o) : p(o.p) { if (p) p->AddRef(); } };
struct LTag86F0 {};
typedef std::list<RefP86F0, SvcAlloc86F0<RefP86F0> > RefList86F0;
struct RList86F0 : RefList86F0 {
    void insert(iterator pos, const_iterator first, const_iterator last, const LTag86F0&);
};
#pragma code_seg(".text$004A86F0")
void RList86F0::insert(iterator pos, const_iterator first, const_iterator last, const LTag86F0&)
{
    for (; first != last; ++first)
        RefList86F0::insert(pos, *first);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
