#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_006EDDA0(); virtual void vfn_0x04_006EDDA0(); virtual void vfn_0x08_006EDDA0(); virtual void vfn_0x0c_006EDDA0(); virtual void vfn_0x10_006EDDA0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006EDDA0 {
	virtual void vfn_0x00_006EDDA0(); virtual void vfn_0x04_006EDDA0(); virtual void vfn_0x08_006EDDA0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006EDDA0 { cIGZAllocatorService_006EDDA0 *p; ~AllocHold_006EDDA0(); };   // 0x411870
extern cIGZAllocatorService_006EDDA0 *gListAllocService_006EDDA0;   // 0xB207E4

template <class T> class ListAlloc_006EDDA0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006EDDA0<U> other; };
	ListAlloc_006EDDA0() {}
	ListAlloc_006EDDA0(const ListAlloc_006EDDA0 &) {}
	template <class U> ListAlloc_006EDDA0(const ListAlloc_006EDDA0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006EDDA0 *Service_006EDDA0()
	{
		if (gListAllocService_006EDDA0 == 0)
		{
			AllocHold_006EDDA0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006EDDA0 = hold.p;
		}
		return gListAllocService_006EDDA0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006EDDA0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006EDDA0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006EDDA0<T> &, const ListAlloc_006EDDA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006EDDA0<T> &, const ListAlloc_006EDDA0<U> &) { return false; }

struct cISC4Occupant_006EDDA0 { virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant_006EDDA0 *, ListAlloc_006EDDA0<cISC4Occupant_006EDDA0 *> > OccupantList_006EDDA0;
struct cISC4PowerPole_006EDDA0   // interface 0xa8c86142
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_006EDDA0(); virtual void vfn_0x10_006EDDA0(); virtual void vfn_0x14_006EDDA0();
	virtual void vfn_0x18(int value);
	virtual void vfn_0x1c_006EDDA0();
	virtual void GetCell(int *x, int *z);   // +0x20
};
struct cSC4PowerPoleOccupant_006EDDA0
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	void RemoveLineTo(cSC4PowerPoleOccupant_006EDDA0 *other, int direction);   // 0x64DA00
};
struct cISC4PowerLine_006EDDA0   // interface 0xc98f3b24
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void GetPoles(cSC4PowerPoleOccupant_006EDDA0 **first, cSC4PowerPoleOccupant_006EDDA0 **second, bool *flag);   // +0x0c
};
struct cISC4OccupantManager_006EDDA0
{
	virtual void vfn_0x00_006EDDA0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_006EDDA0(); virtual void vfn_0x10_006EDDA0(); virtual void vfn_0x14_006EDDA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EDDA0();
	virtual void vfn_0x20_006EDDA0(); virtual void vfn_0x24_006EDDA0(); virtual void vfn_0x28_006EDDA0(); virtual void vfn_0x2c_006EDDA0(); virtual void vfn_0x30_006EDDA0(); virtual void vfn_0x34_006EDDA0(); virtual void vfn_0x38_006EDDA0(); virtual void vfn_0x3c_006EDDA0();
	virtual void vfn_0x40_006EDDA0(); virtual void vfn_0x44_006EDDA0(); virtual void vfn_0x48_006EDDA0(); virtual void vfn_0x4c_006EDDA0(); virtual void vfn_0x50_006EDDA0();
	virtual void RemoveOccupant(cISC4Occupant_006EDDA0 *occupant, int flags, int unknown);   // +0x54
	virtual void vfn_0x58_006EDDA0(); virtual void vfn_0x5c_006EDDA0();
	virtual void vfn_0x60_006EDDA0(); virtual void vfn_0x64_006EDDA0(); virtual void vfn_0x68_006EDDA0(); virtual void vfn_0x6c_006EDDA0(); virtual void vfn_0x70_006EDDA0(); virtual void vfn_0x74_006EDDA0(); virtual void vfn_0x78_006EDDA0(); virtual void vfn_0x7c_006EDDA0();
	virtual void vfn_0x80_006EDDA0(); virtual void vfn_0x84_006EDDA0(); virtual void vfn_0x88_006EDDA0(); virtual void vfn_0x8c_006EDDA0(); virtual void vfn_0x90_006EDDA0(); virtual void vfn_0x94_006EDDA0(); virtual void vfn_0x98_006EDDA0(); virtual void vfn_0x9c_006EDDA0();
	virtual bool GetOccupants(OccupantList_006EDDA0 *list, const int *cellMin, const int *cellMax, void *filter, int maxCount);   // +0xa0
};
extern cISC4OccupantManager_006EDDA0 *gOccupantManager_006EDDA0;   // 0xB43D0C
#pragma code_seg(".text$006EDDA0")
void __stdcall RemovePowerPolesInArea_006EDDA0(const int *cellMin, const int *cellMax)
{
	cRZAutoRefCount<cISC4OccupantManager_006EDDA0> manager_006EDDA0(gOccupantManager_006EDDA0);
	OccupantList_006EDDA0 occupants;
	if (manager_006EDDA0->GetOccupants(&occupants, cellMin, cellMax, 0, -1))
	{
		OccupantList_006EDDA0::iterator end = occupants.end();
		for (OccupantList_006EDDA0::iterator it = occupants.begin(); it != end; ++it)
		{
			cISC4Occupant_006EDDA0 *occupant = *it;
			cISC4PowerPole_006EDDA0 *pole;
			if (occupant->QueryInterface(0xa8c86142, (void **)&pole))
			{
				bool inside = false;
				int x, z;
				pole->GetCell(&x, &z);
				if (x >= cellMin[0] && x <= cellMax[0] && z >= cellMin[1] && z <= cellMax[1])
				{
					pole->vfn_0x18(1);
					inside = true;
				}
				pole->Release();
				if (inside)
					manager_006EDDA0->RemoveOccupant(occupant, 1, 0);
			}
		}
	}
	std::list<cISC4PowerLine_006EDDA0 *> lines;
	OccupantList_006EDDA0::iterator end = occupants.end();
	for (OccupantList_006EDDA0::iterator it = occupants.begin(); it != end; ++it)
	{
		cISC4Occupant_006EDDA0 *occupant = *it;
		cISC4PowerLine_006EDDA0 *line;
		if (occupant->QueryInterface(0xc98f3b24, (void **)&line))
		{
			cSC4PowerPoleOccupant_006EDDA0 *first, *second;
			bool flag;
			line->GetPoles(&first, &second, &flag);
			bool known = false;
			if (first && second)
			{
				for (std::list<cISC4PowerLine_006EDDA0 *>::iterator other = lines.begin(); other != lines.end(); ++other)
				{
					cSC4PowerPoleOccupant_006EDDA0 *otherFirst, *otherSecond;
					bool otherFlag;
					(*other)->GetPoles(&otherFirst, &otherSecond, &otherFlag);
					if (otherFirst)
						otherFirst->Release();
					if (otherSecond)
						otherSecond->Release();
					if (first == otherFirst && second == otherSecond && otherFirst && otherSecond)
					{
						known = true;
						break;
					}
				}
				if (!known)
					lines.push_back(line);
			}
			if (first)
				first->Release();
			if (second)
				second->Release();
			if (known)
				line->Release();
		}
		occupant->Release();
	}
	for (std::list<cISC4PowerLine_006EDDA0 *>::iterator line = lines.begin(); line != lines.end(); ++line)
	{
		cSC4PowerPoleOccupant_006EDDA0 *first, *second;
		bool flag;
		(*line)->GetPoles(&first, &second, &flag);
		(*line)->Release();
		first->RemoveLineTo(second, 0);
		if (first)
			first->Release();
		if (second)
			second->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
