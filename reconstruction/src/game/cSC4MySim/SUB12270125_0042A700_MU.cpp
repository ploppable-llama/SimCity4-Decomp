#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0042A700(); virtual void vfn_0x04_0042A700(); virtual void vfn_0x08_0042A700(); virtual void vfn_0x0c_0042A700(); virtual void vfn_0x10_0042A700();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0042A700 {
	virtual void vfn_0x00_0042A700(); virtual void vfn_0x04_0042A700(); virtual void vfn_0x08_0042A700();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0042A700 { cIGZAllocatorService_0042A700 *p; ~AllocHold_0042A700(); };   // 0x411870
extern cIGZAllocatorService_0042A700 *gOccupantAllocService_0042A700;   // 0xB207E4

template <class T> class OccupantAlloc_0042A700
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc_0042A700<U> other; };
	OccupantAlloc_0042A700() {}
	OccupantAlloc_0042A700(const OccupantAlloc_0042A700 &) {}
	template <class U> OccupantAlloc_0042A700(const OccupantAlloc_0042A700<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0042A700 *Service_0042A700()
	{
		if (gOccupantAllocService_0042A700 == 0)
		{
			AllocHold_0042A700 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService_0042A700 = hold.p;
		}
		return gOccupantAllocService_0042A700;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0042A700()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0042A700()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc_0042A700<T> &, const OccupantAlloc_0042A700<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc_0042A700<T> &, const OccupantAlloc_0042A700<U> &) { return false; }

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release(); };
struct cISC4Occupant_0042A700 : cIGZUnknown {};
struct cISC4BuildingOccupant_0042A700 : cIGZUnknown {};
typedef std::list<cISC4Occupant_0042A700 *, OccupantAlloc_0042A700<cISC4Occupant_0042A700 *> > OccupantList_0042A700;
struct cISC4OccupantManager_0042A700
{
	virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void vfn_0x48_0042A700(); virtual void vfn_0x4c_0042A700(); virtual void vfn_0x50_0042A700(); virtual void vfn_0x54_0042A700(); virtual void vfn_0x58_0042A700(); virtual void vfn_0x5c_0042A700(); virtual void vfn_0x60_0042A700(); virtual void vfn_0x64_0042A700(); virtual void vfn_0x68_0042A700(); virtual void vfn_0x6c_0042A700(); virtual void vfn_0x70_0042A700(); virtual void vfn_0x74_0042A700(); virtual void vfn_0x78_0042A700(); virtual void vfn_0x7c_0042A700(); virtual void vfn_0x80(); virtual void vfn_0x84_0042A700(); virtual void vfn_0x88_0042A700(); virtual void vfn_0x8c_0042A700(); virtual void vfn_0x90_0042A700(); virtual void vfn_0x94_0042A700();
	virtual bool GetOccupants(OccupantList_0042A700 *out, const int *from, const int *to, cIGZUnknown *filter, int flags);   // slot 38
	virtual void vfn_0x9c_0042A700(); virtual void vfn_0xa0_0042A700(); virtual void vfn_0xa4_0042A700(); virtual void vfn_0xa8_0042A700(); virtual void vfn_0xac_0042A700(); virtual void vfn_0xb0_0042A700(); virtual void vfn_0xb4_0042A700(); virtual void vfn_0xb8_0042A700(); virtual void vfn_0xbc_0042A700();
	virtual void ReleaseOccupantList(OccupantList_0042A700 *occupants);   // slot 48
};
struct cISC4City_0042A700 { virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void vfn_0x48_0042A700(); virtual void vfn_0x4c_0042A700(); virtual void vfn_0x50_0042A700(); virtual void vfn_0x54_0042A700(); virtual void vfn_0x58_0042A700(); virtual void vfn_0x5c_0042A700(); virtual void vfn_0x60_0042A700(); virtual void vfn_0x64_0042A700(); virtual void vfn_0x68_0042A700(); virtual void vfn_0x6c_0042A700(); virtual void vfn_0x70_0042A700(); virtual void vfn_0x74_0042A700(); virtual void vfn_0x78_0042A700(); virtual void vfn_0x7c_0042A700(); virtual void vfn_0x80(); virtual void vfn_0x84_0042A700(); virtual cISC4OccupantManager_0042A700 *GetOccupantManager(); };
struct cSimPart8c_0042A700 : cIGZUnknown { virtual struct cSimWindow_0042A700 *GetWindow(); };
struct cSimWindow_0042A700 { virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void vfn_0x48_0042A700(); virtual void vfn_0x4c_0042A700(); virtual void vfn_0x50_0042A700(); virtual void vfn_0x54_0042A700(); virtual void vfn_0x58_0042A700(); virtual void vfn_0x5c_0042A700(); virtual void vfn_0x60_0042A700(); virtual void vfn_0x64_0042A700(); virtual void vfn_0x68_0042A700(); virtual void vfn_0x6c_0042A700(); virtual void vfn_0x70_0042A700(); virtual void vfn_0x74_0042A700(); virtual void vfn_0x78_0042A700(); virtual void vfn_0x7c_0042A700(); virtual void vfn_0x80(); virtual void vfn_0x84_0042A700(); virtual void vfn_0x88_0042A700(); virtual void vfn_0x8c_0042A700(); virtual void vfn_0x90_0042A700(); virtual void vfn_0x94_0042A700(); virtual void vfn_0x98_0042A700(); virtual void vfn_0x9c_0042A700(); virtual void vfn_0xa0_0042A700(); virtual void vfn_0xa4_0042A700(); virtual void vfn_0xa8_0042A700(); virtual void vfn_0xac_0042A700(); virtual void vfn_0xb0_0042A700(); virtual void vfn_0xb4_0042A700(); virtual void vfn_0xb8_0042A700(); virtual void vfn_0xbc_0042A700(); virtual void vfn_0xc0_0042A700(); virtual void vfn_0xc4_0042A700(); virtual void vfn_0xc8_0042A700(); virtual void vfn_0xcc_0042A700(); virtual void vfn_0xd0_0042A700(); virtual void vfn_0xd4_0042A700(); virtual void vfn_0xd8_0042A700(); virtual void vfn_0xdc_0042A700(); virtual void vfn_0xe0_0042A700(); virtual void vfn_0xe4_0042A700(); virtual void vfn_0xe8_0042A700(); virtual void vfn_0xec_0042A700(); virtual void vfn_0xf0_0042A700(); virtual void vfn_0xf4_0042A700(); virtual void vfn_0xf8_0042A700(); virtual void vfn_0xfc_0042A700(); virtual void vfn_0x100_0042A700(); virtual void vfn_0x104_0042A700(); virtual void vfn_0x108_0042A700(); virtual void vfn_0x10c_0042A700(); virtual void vfn_0x110_0042A700(); virtual void vfn_0x114_0042A700(); virtual void vfn_0x118(); };
struct cSimPart134_0042A700 : cIGZUnknown { virtual struct cSimAgent_0042A700 *GetAgent(); };
struct cSimAgent_0042A700 { virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void vfn_0x48_0042A700(); virtual void vfn_0x4c_0042A700(); virtual void vfn_0x50_0042A700(); virtual void vfn_0x54_0042A700(); virtual void vfn_0x58_0042A700(); virtual void vfn_0x5c_0042A700(); virtual void vfn_0x60_0042A700(); virtual void vfn_0x64_0042A700(); virtual void vfn_0x68_0042A700(); virtual void vfn_0x6c_0042A700(); virtual void vfn_0x70_0042A700(); virtual void vfn_0x74_0042A700(); virtual void vfn_0x78_0042A700(); virtual void vfn_0x7c_0042A700(); virtual bool vfn_0x80(int value); };
struct cISC4PropManager_0042A700 { virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void vfn_0x48_0042A700(); virtual void vfn_0x4c_0042A700(); virtual void vfn_0x50_0042A700(); virtual void vfn_0x54_0042A700(); virtual void vfn_0x58_0042A700(); virtual void vfn_0x5c_0042A700(); virtual void vfn_0x60_0042A700(); virtual void vfn_0x64_0042A700(); virtual void vfn_0x68_0042A700(); virtual void vfn_0x6c_0042A700(); virtual void vfn_0x70_0042A700(); virtual void RemovePropA(cSimAgent_0042A700 *agent); };
struct cRZRandom_0042A700 { int seed; uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x9136B1
extern cISC4City_0042A700 *DAT_00b43cec_0042A700;
extern cISC4PropManager_0042A700 *DAT_00b43d10_0042A700;
extern char PTR_FUN_00a84b44, PTR_FUN_00a84b2c_0042A700;
void *FUN_005e55e0_0042A700(unsigned);
struct cFilterBase_0042A700 { void Construct(); };   // 0x5EA080
inline cIGZUnknown *NewResidenceFilter_0042A700()
{
	char *filter = static_cast<char *>(FUN_005e55e0_0042A700(0x10));
	if (filter)
	{
		// TODO(layout): the filter's two vtable pointers and its flag at +0xc
		((cFilterBase_0042A700 *)filter)->Construct();
		((void **)filter)[0] = &PTR_FUN_00a84b44;
		((void **)filter)[1] = &PTR_FUN_00a84b2c_0042A700;
		filter[0xc] = 1;
		return (cIGZUnknown *)filter;
	}
	return 0;
}
struct cSimNotifier_0042A700 { virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700(); virtual void vfn_0x18_0042A700(); virtual void vfn_0x1c_0042A700(); virtual void vfn_0x20_0042A700(); virtual void vfn_0x24_0042A700(); virtual void vfn_0x28_0042A700(); virtual void vfn_0x2c_0042A700(); virtual void vfn_0x30_0042A700(); virtual void vfn_0x34_0042A700(); virtual void vfn_0x38_0042A700(); virtual void vfn_0x3c_0042A700(); virtual void vfn_0x40_0042A700(); virtual void vfn_0x44_0042A700(); virtual void Notify(uint32_t message, int data); };
// the first 0xb0 bytes of the object: the base that sends the notifications
class cSimBase_0042A700 : public cSimNotifier_0042A700
{
	char pad_0x04[0xac];
};
class cResidentBase_0042A700                                  // second base, at +0xb0
{
public:
	virtual void vfn_0x0_0042A700(); virtual void vfn_0x4_0042A700(); virtual void vfn_0x8_0042A700(); virtual void vfn_0xc_0042A700(); virtual void vfn_0x10_0042A700(); virtual void vfn_0x14_0042A700();
	virtual bool SetResidence_0042A700(cISC4BuildingOccupant_0042A700 *residence);
	virtual bool CanMoveInto_0042A700(cISC4BuildingOccupant_0042A700 *residence, int a, int b);
	// TODO(layout): the slot of this one is not known
	virtual bool FindNewResidence();
protected:
	void LeaveResidence();
	char pad_0x04[8];
	cRZAutoRefCount<cISC4BuildingOccupant_0042A700> residence;      // +0xc
	char pad_0x10[0x14];
	cRZAutoRefCount<cIGZUnknown> f24;
	char pad_0x28[0x64];
	cRZAutoRefCount<cSimPart8c_0042A700> f8c;
	char pad_0x90[0x48];
	cRZRandom_0042A700 random;                               // +0xd8
	char pad_0xdc[0x58];
	cRZAutoRefCount<cSimPart134_0042A700> f134;
	char pad_0x138[0x20];
	bool f158;
};
class cSC4MySim_0042A700 : public cSimBase_0042A700, public cResidentBase_0042A700
{
public:
	virtual bool FindNewResidence();
};

// codegen-only: forced (tested: as a plain inline method cl calls it, rel 0.400)
__forceinline void cResidentBase_0042A700::LeaveResidence()
{
	if (residence)
	{
		residence = 0;
		if (f8c)
			f8c->GetWindow()->vfn_0x118();
		if (f134)
		{
			if (f134->GetAgent()->vfn_0x80(1))
			{
				cISC4PropManager_0042A700 *agents = DAT_00b43d10_0042A700;
				if (agents)
					agents->RemovePropA(f134->GetAgent());
			}
			f134 = 0;
		}
	}
	f24 = 0;
	f158 = false;
}

#pragma code_seg(".text$0042A700")
bool cSC4MySim_0042A700::FindNewResidence()
{
	OccupantList_0042A700 occupants;
	cISC4OccupantManager_0042A700 *manager = DAT_00b43cec_0042A700->GetOccupantManager();
	cISC4BuildingOccupant_0042A700 *previous = residence;
	cRZAutoRefCount<cIGZUnknown> filter(NewResidenceFilter_0042A700());
	if (manager->GetOccupants(&occupants, 0, 0, filter, -1))
	{
		uint32_t count = occupants.size();
		uint32_t skip = random.RandomUint32Uniform(count) - 1;
		OccupantList_0042A700::iterator it = occupants.begin();
		while (it != occupants.end() && skip > 0)
		{
			++it;
			--skip;
		}
		for (; count > 0; --count, ++it)
		{
			if (it == occupants.end())
				it = occupants.begin();
			cISC4Occupant_0042A700 *occupant = *it;   // read before the holder is cleared (0x0042A827, 0x0042A82F)
			cRZAutoRefCount<cISC4BuildingOccupant_0042A700> candidate;
			if (occupant->QueryInterface(0x87dda3a9, candidate.AsPPVoid()))
			{
				if (CanMoveInto_0042A700(candidate, 0, 0) && SetResidence_0042A700(candidate))
					break;
			}
			else
				continue;   // the original releases the candidate separately on this path (0x0042A871)
		}
		manager->ReleaseOccupantList(&occupants);
	}
	if (!residence)
	{
		Notify(0x6a57dd94, 0);
	}
	else if (residence == previous)
	{
		LeaveResidence();
		Notify(0x6a57dd94, 0);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
