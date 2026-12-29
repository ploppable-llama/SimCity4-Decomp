#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_006E6DA0(); virtual void vfn_0x04_006E6DA0(); virtual void vfn_0x08_006E6DA0(); virtual void vfn_0x0c_006E6DA0(); virtual void vfn_0x10_006E6DA0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006E6DA0 {
	virtual void vfn_0x00_006E6DA0(); virtual void vfn_0x04_006E6DA0(); virtual void vfn_0x08_006E6DA0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006E6DA0 { cIGZAllocatorService_006E6DA0 *p; ~AllocHold_006E6DA0(); };   // 0x411870
extern cIGZAllocatorService_006E6DA0 *gOccupantAllocService_006E6DA0;   // 0xB207E4

template <class T> class OccupantAlloc_006E6DA0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc_006E6DA0<U> other; };
	OccupantAlloc_006E6DA0() {}
	OccupantAlloc_006E6DA0(const OccupantAlloc_006E6DA0 &) {}
	template <class U> OccupantAlloc_006E6DA0(const OccupantAlloc_006E6DA0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006E6DA0 *Service_006E6DA0()
	{
		if (gOccupantAllocService_006E6DA0 == 0)
		{
			AllocHold_006E6DA0 hold;
			hold.p = gOccupantAllocService_006E6DA0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService_006E6DA0 = hold.p;
		}
		return gOccupantAllocService_006E6DA0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006E6DA0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006E6DA0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc_006E6DA0<T> &, const OccupantAlloc_006E6DA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc_006E6DA0<T> &, const OccupantAlloc_006E6DA0<U> &) { return false; }

struct cISCPropertyHolder_006E6DA0;
struct cISC4Occupant_006E6DA0 { virtual void vfn_0x0_006E6DA0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc_006E6DA0(); virtual void vfn_0x10_006E6DA0(); virtual void vfn_0x14_006E6DA0(); virtual cISCPropertyHolder_006E6DA0 *AsPropertyHolder(); };
struct cISC4City_006E6DA0 { virtual void vfn_0x0_006E6DA0(); virtual void vfn_0x4_006E6DA0(); virtual void vfn_0x8_006E6DA0(); virtual void vfn_0xc_006E6DA0(); virtual void vfn_0x10_006E6DA0(); virtual void vfn_0x14_006E6DA0(); virtual void vfn_0x18_006E6DA0(); virtual void vfn_0x1c_006E6DA0(); virtual void vfn_0x20_006E6DA0(); virtual void vfn_0x24_006E6DA0(); virtual void vfn_0x28_006E6DA0(); virtual void vfn_0x2c_006E6DA0(); virtual void vfn_0x30_006E6DA0(); virtual void vfn_0x34_006E6DA0(); virtual void vfn_0x38_006E6DA0(); virtual void vfn_0x3c_006E6DA0(); virtual int GetPopulation(); };
typedef std::list<cISC4Occupant_006E6DA0 *, OccupantAlloc_006E6DA0<cISC4Occupant_006E6DA0 *> > OccupantList_006E6DA0;
// codegen-only: this is the list's own base destructor (0x413FE0: clear, then free the head node)
// written out as a noinline specialization, because cl inlines the template's copy at the end of
// the function while the original calls it on every exit.
template <> inline __declspec(noinline) std::_List_base<cISC4Occupant_006E6DA0 *, OccupantAlloc_006E6DA0<cISC4Occupant_006E6DA0 *> >::~_List_base()
{
	clear();
	_M_node.deallocate(_M_node._M_data, 1);
}
bool __cdecl GetPropertyValue_006E6DA0(cISCPropertyHolder_006E6DA0 *holder, uint32_t property, float *value);   // 0x5FD4F0
extern float gDefaultRecyclingEffect_006E6DA0;   // 0xB49BC4

struct cSC4PollutionSimulator_006E6DA0
{
	virtual void vfn_0x0_006E6DA0(); virtual void vfn_0x4_006E6DA0(); virtual void vfn_0x8_006E6DA0(); virtual void vfn_0xc_006E6DA0(); virtual void vfn_0x10_006E6DA0(); virtual void vfn_0x14_006E6DA0(); virtual void vfn_0x18_006E6DA0(); virtual void vfn_0x1c_006E6DA0(); virtual void vfn_0x20_006E6DA0(); virtual void vfn_0x24_006E6DA0(); virtual void vfn_0x28_006E6DA0(); virtual void vfn_0x2c_006E6DA0(); virtual void vfn_0x30_006E6DA0(); virtual void vfn_0x34_006E6DA0(); virtual void vfn_0x38_006E6DA0(); virtual void vfn_0x3c_006E6DA0(); virtual void vfn_0x40_006E6DA0(); virtual void vfn_0x44_006E6DA0(); virtual void vfn_0x48_006E6DA0(); virtual void vfn_0x4c_006E6DA0(); virtual void vfn_0x50_006E6DA0(); virtual void vfn_0x54_006E6DA0(); virtual void vfn_0x58_006E6DA0(); virtual void vfn_0x5c_006E6DA0(); virtual void vfn_0x60_006E6DA0(); virtual void vfn_0x64_006E6DA0(); virtual void vfn_0x68_006E6DA0(); virtual void vfn_0x6c_006E6DA0(); virtual void vfn_0x70_006E6DA0(); virtual void vfn_0x74_006E6DA0(); virtual void vfn_0x78_006E6DA0(); virtual void vfn_0x7c_006E6DA0(); virtual void vfn_0x80_006E6DA0(); virtual void vfn_0x84_006E6DA0(); virtual void vfn_0x88_006E6DA0(); virtual void vfn_0x8c_006E6DA0(); virtual void vfn_0x90_006E6DA0(); virtual void vfn_0x94_006E6DA0(); virtual void vfn_0x98_006E6DA0(); virtual void vfn_0x9c_006E6DA0(); virtual void vfn_0xa0_006E6DA0(); virtual void vfn_0xa4_006E6DA0(); virtual void vfn_0xa8_006E6DA0(); virtual void vfn_0xac_006E6DA0(); virtual void vfn_0xb0_006E6DA0(); virtual void vfn_0xb4_006E6DA0(); virtual void vfn_0xb8_006E6DA0(); virtual void vfn_0xbc_006E6DA0(); virtual void vfn_0xc0_006E6DA0(); virtual void vfn_0xc4_006E6DA0(); virtual void vfn_0xc8_006E6DA0(); virtual void vfn_0xcc_006E6DA0(); virtual void vfn_0xd0_006E6DA0(); virtual void vfn_0xd4_006E6DA0(); virtual void vfn_0xd8_006E6DA0();
	virtual bool GetRecyclingCenterCurrentCapacity_006E6DA0(cISC4Occupant_006E6DA0 *occupant, float *effect);   // slot 55
	char pad_0x4[0x2c - 4];
	cISC4City_006E6DA0 *city;
	char pad_0x30[0x74 - 0x30];
	OccupantList_006E6DA0 recyclingCenters;
	char pad_0x78[0xfc - 0x78];
	int recyclingEnabled;
	char pad_0x100[0x134 - 0x100];
	float recyclingEffect;
	void CalculateRecyclingCenterEffect();
};
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

#pragma code_seg(".text$006E6DA0")
void cSC4PollutionSimulator_006E6DA0::CalculateRecyclingCenterEffect()
{
	float demand = (float)city->GetPopulation();
	float effect = 0;
	OccupantList_006E6DA0 sorted;
	if (!recyclingEnabled)
	{
		recyclingEffect = gDefaultRecyclingEffect_006E6DA0;
		return;
	}
	OccupantList_006E6DA0::iterator end = recyclingCenters.end();
	for (OccupantList_006E6DA0::iterator it = recyclingCenters.begin(); it != end; ++it)
	{
		if (GetRecyclingCenterCurrentCapacity_006E6DA0(*it, &effect))
		{
			OccupantList_006E6DA0::iterator pos;
			for (pos = sorted.begin(); pos != sorted.end(); ++pos)
			{
				float other = 0;
				if (GetRecyclingCenterCurrentCapacity_006E6DA0(*pos, &other) && other <= effect)
					break;
			}
			sorted.insert(pos, *it);
		}
	}
	recyclingCenters = sorted;

	float served = 0;
	float capacity = 0;
	float weighted = 0;
	for (OccupantList_006E6DA0::iterator center = recyclingCenters.begin(); center != recyclingCenters.end(); ++center)
	{
		if (!(served < demand))
			break;
		cISC4Occupant_006E6DA0 *occupant = *center;
		if (GetPropertyValue_006E6DA0(occupant->AsPropertyHolder(), 0x68ed1736, &capacity))
		{
			served = capacity + served;
			float centerEffect = 0;
			if (GetRecyclingCenterCurrentCapacity_006E6DA0(occupant, &centerEffect))
				weighted = centerEffect * capacity + weighted;
		}
	}
	if (served > 0.0f)
		recyclingEffect = weighted / Max(served, demand);
	else
		recyclingEffect = gDefaultRecyclingEffect_006E6DA0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
