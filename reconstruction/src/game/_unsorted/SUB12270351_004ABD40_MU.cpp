#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_004ABD40_004ABD40(); virtual void vfn_0x04_004ABD40_004ABD40(); virtual void vfn_0x08_004ABD40_004ABD40(); virtual void vfn_0x0c_004ABD40_004ABD40(); virtual void vfn_0x10_004ABD40_004ABD40();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004ABD40_004ABD40 {
	virtual void vfn_0x00_004ABD40_004ABD40(); virtual void vfn_0x04_004ABD40_004ABD40(); virtual void vfn_0x08_004ABD40_004ABD40();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004ABD40_004ABD40 { cIGZAllocatorService_004ABD40_004ABD40 *p; ~AllocHold_004ABD40_004ABD40(); };   // 0x411870
extern cIGZAllocatorService_004ABD40_004ABD40 *gListAllocService_004ABD40_004ABD40;   // 0xB20D58

template <class T> class ListAlloc_004ABD40_004ABD40
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004ABD40_004ABD40<U> other; };
	ListAlloc_004ABD40_004ABD40() {}
	ListAlloc_004ABD40_004ABD40(const ListAlloc_004ABD40_004ABD40 &) {}
	template <class U> ListAlloc_004ABD40_004ABD40(const ListAlloc_004ABD40_004ABD40<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004ABD40_004ABD40 *Service_004ABD40_004ABD40()
	{
		if (gListAllocService_004ABD40_004ABD40 == 0)
		{
			AllocHold_004ABD40_004ABD40 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_004ABD40_004ABD40 = hold.p;
		}
		return gListAllocService_004ABD40_004ABD40;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004ABD40_004ABD40()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004ABD40_004ABD40()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004ABD40_004ABD40<T> &, const ListAlloc_004ABD40_004ABD40<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004ABD40_004ABD40<T> &, const ListAlloc_004ABD40_004ABD40<U> &) { return false; }

#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct F6Msg_004ABD40 {
    V4 virtual unsigned long f4();
    V4 virtual void f9();
    virtual void *f10();
    V1 V1 V1 virtual void f14();
    V4 virtual int f19();
};
struct cISC4City_004ABD40 { V16 V4 V1 V1 virtual char f22(); };
struct cISC4App_004ABD40 { V16 V16 V4 virtual void *f36(); };
struct F6Ref_004ABD40 { V1 virtual void AddRef(); virtual void Release(); };
template <class T> class AutoRef_004ABD40_004ABD40
{
public:
    AutoRef_004ABD40_004ABD40(const AutoRef_004ABD40_004ABD40 &other) : p(other.p) { if (p) p->AddRef(); }
    ~AutoRef_004ABD40_004ABD40() { if (p) p->Release(); }
private:
    T *p;
};
typedef AutoRef_004ABD40_004ABD40<F6Ref_004ABD40> tItem_004ABD40_004ABD40;
typedef std::list<tItem_004ABD40_004ABD40, ListAlloc_004ABD40_004ABD40<tItem_004ABD40_004ABD40> > tItemList_004ABD40_004ABD40;
extern cISC4City_004ABD40 *DAT_00b43cec_004ABD40;
extern cISC4App_004ABD40 *DAT_00b43c94_004ABD40;
struct F6Sub_004ABD40 { void FUN_004a8570(); };
struct F6City0_004ABD40 {
    V16 V4 V4 virtual void f24(cISC4City_004ABD40 *);
};
struct F6Target_004ABD40 {
    V1 V1 V1 virtual char DoMessage(F6Msg_004ABD40 *message);
};
struct F6City_004ABD40 : F6City0_004ABD40, F6Target_004ABD40 {
    char p8[0x8c];
    F6Sub_004ABD40 s90;
    char p91[0xb];
    unsigned char needsRefresh;
    char p9d[0x188 - 0x9d];
    tItemList_004ABD40_004ABD40 items;            // +0x188
    tItemList_004ABD40_004ABD40 pendingItems;     // +0x18c
    char DoMessage(F6Msg_004ABD40 *message);
    void FUN_004a9580();
    void FUN_004a9220();
    void FUN_004aa6d0();
    void FUN_004a9890(cISC4City_004ABD40 *);
    void FUN_004a9970(cISC4City_004ABD40 *);
};
#pragma code_seg(".text$004ABD40")
char F6City_004ABD40::DoMessage(F6Msg_004ABD40 *message)
{
    unsigned long type = message->f4();
    cISC4City_004ABD40 *sim = DAT_00b43cec_004ABD40;
    if (type != 0x26c63342 && (type != 0x26d31ec3 || sim != message->f10()))
    {
        void *currentCity = DAT_00b43c94_004ABD40->f36();
        F6City_004ABD40 *city = this;
        switch (type)
        {
        case 0xca63d517:
            if (currentCity == city && sim)
            {
                message->f9();
                message->f14();
                bool forced = message->f19() != 0;
                char running = sim->f22();
                if (!running || forced || needsRefresh)
                {
                    s90.FUN_004a8570();
                    if (needsRefresh)
                        city->FUN_004a9580();
                }
                if (!running || forced || needsRefresh)
                    city->FUN_004a9220();
                city->FUN_004aa6d0();
                needsRefresh = 0;
                return 1;
            }
            break;
        case 0x26d31ec1:
            if (currentCity == city && sim)
            {
                city->f24(sim);
                return 1;
            }
            break;
        case 0x26c63343:
            if (currentCity == city && sim)
            {
                city->f24(sim);
                city->FUN_004a9890(sim);
                city->FUN_004a9970(sim);
                return 1;
            }
            break;
        }
        return 1;
    }
    while (!pendingItems.empty())
    {
        items.push_back(pendingItems.back());
        pendingItems.pop_back();
    }
    return 1;
}
// submitted: noratheexplora; model Claude Opus 5.6
