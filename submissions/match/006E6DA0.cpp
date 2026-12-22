#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gOccupantAllocService;   // 0xB207E4

template <class T> class OccupantAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc<U> other; };
	OccupantAlloc() {}
	OccupantAlloc(const OccupantAlloc &) {}
	template <class U> OccupantAlloc(const OccupantAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantAllocService == 0)
		{
			AllocHold hold;
			hold.p = gOccupantAllocService;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService = hold.p;
		}
		return gOccupantAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return false; }

struct cISCPropertyHolder;
struct cISC4Occupant { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cISCPropertyHolder *AsPropertyHolder(); };
struct cISC4City { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual int GetPopulation(); };
typedef std::list<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> > OccupantList;
// codegen-only: this is the list's own base destructor (0x413FE0: clear, then free the head node)
// written out as a noinline specialization, because cl inlines the template's copy at the end of
// the function while the original calls it on every exit.
template <> inline __declspec(noinline) std::_List_base<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> >::~_List_base()
{
	clear();
	_M_node.deallocate(_M_node._M_data, 1);
}
bool __cdecl GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, float *value);   // 0x5FD4F0
extern float gDefaultRecyclingEffect;   // 0xB49BC4

struct cSC4PollutionSimulator
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual bool GetRecyclingEffect(cISC4Occupant *occupant, float *effect);   // slot 55
	char pad_0x4[0x2c - 4];
	cISC4City *city;
	char pad_0x30[0x74 - 0x30];
	OccupantList recyclingCenters;
	char pad_0x78[0xfc - 0x78];
	int recyclingEnabled;
	char pad_0x100[0x134 - 0x100];
	float recyclingEffect;
	void CalculateRecyclingCenterEffect();
};
__forceinline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

#pragma code_seg(".text$006E6DA0")
void cSC4PollutionSimulator::CalculateRecyclingCenterEffect()
{
	float demand = (float)city->GetPopulation();
	float effect = 0;
	OccupantList sorted;
	if (!recyclingEnabled)
	{
		recyclingEffect = gDefaultRecyclingEffect;
		return;
	}
	OccupantList::iterator end = recyclingCenters.end();
	for (OccupantList::iterator it = recyclingCenters.begin(); it != end; ++it)
	{
		if (GetRecyclingEffect(*it, &effect))
		{
			OccupantList::iterator pos;
			for (pos = sorted.begin(); pos != sorted.end(); ++pos)
			{
				float other = 0;
				if (GetRecyclingEffect(*pos, &other) && other <= effect)
					break;
			}
			sorted.insert(pos, *it);
		}
	}
	recyclingCenters = sorted;

	float served = 0;
	float capacity = 0;
	float weighted = 0;
	for (OccupantList::iterator center = recyclingCenters.begin(); center != recyclingCenters.end(); ++center)
	{
		if (!(served < demand))
			break;
		cISC4Occupant *occupant = *center;
		if (GetPropertyValue(occupant->AsPropertyHolder(), 0x68ed1736, &capacity))
		{
			served = capacity + served;
			float centerEffect = 0;
			if (GetRecyclingEffect(occupant, &centerEffect))
				weighted = centerEffect * capacity + weighted;
		}
	}
	if (served > 0.0f)
		recyclingEffect = weighted / Max(served, demand);
	else
		recyclingEffect = gDefaultRecyclingEffect;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
