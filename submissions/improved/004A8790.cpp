#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIGZFramework { V4 V1 virtual bool GetSystemService(unsigned srv, unsigned iid, void** out); };
cIGZFramework* RZGetFramework();
template <class T, unsigned iid, unsigned srv> struct cSvcP {
    T* p;
    cSvcP() : p(0) { cIGZFramework* f = RZGetFramework(); if (f) f->GetSystemService(srv, iid, (void**)&p); }
    ~cSvcP();
    operator T*() const { return p; }
};
struct cIMemSvc { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
typedef cSvcP<cIMemSvc, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
extern cIMemSvc* gMemSvc;
struct IRefd { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct RefP { IRefd* p; RefP(const RefP& o) : p(o.p) { if (p) p->AddRef(); } };
struct LNode { LNode* next; LNode* prev; RefP val; };
struct LTag {};
struct RList {
    LNode* node;
    void insert(LNode* pos, LNode* first, LNode* last, const LTag&);
};
#pragma code_seg(".text$004A8790")
void RList::insert(LNode* pos, LNode* first, LNode* last, const LTag&)
{
    for (; first != last; first = first->next)
    {
        if (!gMemSvc)
        {
            cMemSvcP s;
            gMemSvc = s;
        }
        LNode* n = (LNode*)gMemSvc->Alloc(sizeof(LNode));
        new (&n->val) RefP(first->val);
        LNode* p = pos->prev;
        n->prev = p;
        n->next = pos;
        p->next = n;
        pos->prev = n;
    }
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: the draft copies the element from an uninitialised pointer (piVar3) instead of the source node, and stores the service pointer through a byte-sized global
// improves: 004A8790
