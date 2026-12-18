#include <list>
#include <set>
#include <vector>
#include <hash_map>
#include "cRZAutoRefCount.h"
void* RZSTLAlloc(unsigned size);   // 0x0090CF54
void RZSTLFree(void* p);           // 0x0090CF63
template <class T> struct RZSTLAllocator {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator<U> other; };
    RZSTLAllocator() {}
    template <class U> RZSTLAllocator(const RZSTLAllocator<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
struct SX006D6880_006D6880 { char d[1]; };
typedef SX006D6880_006D6880 SX;
namespace _STL {
template <> struct __type_traits<SX> {
    typedef __true_type has_trivial_default_constructor;
    typedef __true_type has_trivial_copy_constructor;
    typedef __true_type has_trivial_assignment_operator;
    typedef __true_type has_trivial_destructor;
    typedef __true_type is_POD_type;
};
}
typedef std::vector<SX, RZSTLAllocator<SX> > UCVec;
namespace _STL {
template <> UCVec& UCVec::operator=(const UCVec&);   // 0x00461210
}
typedef unsigned short ushort;
struct cIGZUnknown_C250 { virtual int QueryInterface(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct cISC4Res_C250 : cIGZUnknown_C250 {};
struct cISC4ResMgr_C250 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISC4Res_C250* Get(unsigned a, unsigned b, int c); };
extern cISC4ResMgr_C250* DAT_00b43d08;
struct Info_C250 {
    cRZAutoRefCount<cISC4Res_C250> r0;
    cRZAutoRefCount<cISC4Res_C250> r4;
    int f8;
    ushort xc, xe, x10, x12;
    unsigned char x14;
    short x16, x18;
    UCVec v1c;
    UCVec v28;
    Info_C250() {}
    Info_C250(const Info_C250& o) : r0(o.r0.p), r4(o.r4.p), f8(o.f8), xc(o.xc), xe(o.xe), x10(o.x10), x12(o.x12), x14(o.x14), x16(o.x16), x18(o.x18), v1c(o.v1c), v28(o.v28) {}
};
struct LinkA_C250 { ushort id; char pad_0x2[0xa]; UCVec v14; ushort a20; char pad_0x1a[2]; ushort a24; };
struct LinkB_C250 { short x8, xa; char pad_0x4[8]; UCVec v14; UCVec v20; ushort a2c; char pad_0x26[2]; ushort a30; };
struct Node_C250 {
    unsigned char k0, k1; char pad_0x2[6]; int x8; char pad_0xc[4];
    std::list<LinkA_C250> la;
    std::list<LinkB_C250> lb;
    char pad_0x18[4];
    unsigned char p1c, p1d;
};
struct Sim_C250 {
    char pad_0x0[0xdc];
    std::hash_map<ushort, std::list<Node_C250>::iterator> byId;
    char pad_0xf0[0x104 - 0xf0];
    std::list<Node_C250> nodes;
    void Collect(std::list<Info_C250>* out);
};
#pragma code_seg(".text$0071C250")
void Sim_C250::Collect(std::list<Info_C250>* out)
{
    out->clear();
    std::set<ushort> seen;
    std::list<Node_C250>::iterator nEnd = nodes.end();
    for (std::list<Node_C250>::iterator on = nodes.begin(); on != nEnd; ++on)
    {
        ushort key = (ushort)((on->k0 << 8) | on->k1);
        seen.insert(key);
        std::list<LinkA_C250>::iterator aEnd = on->la.end();
        for (std::list<LinkA_C250>::iterator a = on->la.begin(); a != aEnd; ++a)
        {
            if (!(a->a20 > 0 || a->a24 > 0))
                continue;
            if (seen.find(a->id) != seen.end())
                continue;
            std::hash_map<ushort, std::list<Node_C250>::iterator>::iterator h = byId.find(a->id);
            if (h == byId.end())
                continue;
            Node_C250& other = *h->second;
            out->push_back(Info_C250());
            Info_C250& r = out->back();
            r.f8 = on->x8;
            r.xc = a->a20;
            r.x10 = a->a24;
            r.v1c = a->v14;
            r.x14 = 0;
            r.x16 = -2;
            r.x18 = -2;
            r.r0 = DAT_00b43d08->Get(on->p1c, on->p1d, 0);
            r.r4 = DAT_00b43d08->Get(other.p1c, other.p1d, 0);
            std::list<LinkA_C250>::iterator m;
            for (m = other.la.begin(); m != other.la.end(); ++m)
            {
                if (m->id == key)
                {
                    r.xe = m->a20;
                    r.x12 = m->a24;
                    r.v28 = m->v14;
                    goto matched;
                }
            }
            r.xe = 0;
            r.x12 = 0;
        matched:;
        }
        std::list<LinkB_C250>::iterator bEnd = on->lb.end();
        for (std::list<LinkB_C250>::iterator b = on->lb.begin(); b != bEnd; ++b)
        {
            if (b->a2c > 0 || b->a30 > 0)
            {
                out->push_back(Info_C250());
                Info_C250& q = out->back();
                ushort lo = b->a2c;
                q.xc = lo;
                q.xe = lo;
                ushort hi = b->a30;
                q.x10 = hi;
                q.x12 = hi;
                q.v1c = b->v14;
                q.v28 = b->v20;
                q.x14 = 1;
                q.f8 = on->x8;
                q.r0 = DAT_00b43d08->Get(on->p1c, on->p1d, 0);
                q.r4 = 0;
                q.x16 = b->x8;
                q.x18 = b->xa;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0071C250
