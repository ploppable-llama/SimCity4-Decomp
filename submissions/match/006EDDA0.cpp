#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cISC4Occupant { virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4PowerPole   // interface 0xa8c86142
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(int value);
	virtual void vfn_0x1c();
	virtual void GetCell(int *x, int *z);   // +0x20
};
struct cSC4PowerPoleOccupant
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	void RemoveLineTo(cSC4PowerPoleOccupant *other, int direction);   // 0x64DA00
};
struct cISC4PowerLine   // interface 0xc98f3b24
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void GetPoles(cSC4PowerPoleOccupant **first, cSC4PowerPoleOccupant **second, bool *flag);   // +0x0c
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void RemoveOccupant(cISC4Occupant *occupant, int flags, int unknown);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual bool GetOccupants(OccupantList *list, const int *cellMin, const int *cellMax, void *filter, int maxCount);   // +0xa0
};
extern cISC4OccupantManager *gOccupantManager;   // 0xB43D0C
#pragma code_seg(".text$006EDDA0")
void __stdcall RemovePowerPolesInArea(const int *cellMin, const int *cellMax)
{
	cRZAutoRefCount<cISC4OccupantManager> manager(gOccupantManager);
	OccupantList occupants;
	if (manager->GetOccupants(&occupants, cellMin, cellMax, 0, -1))
	{
		OccupantList::iterator end = occupants.end();
		for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
		{
			cISC4Occupant *occupant = *it;
			cISC4PowerPole *pole;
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
					manager->RemoveOccupant(occupant, 1, 0);
			}
		}
	}
	std::list<cISC4PowerLine *> lines;
	OccupantList::iterator end = occupants.end();
	for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		cISC4PowerLine *line;
		if (occupant->QueryInterface(0xc98f3b24, (void **)&line))
		{
			cSC4PowerPoleOccupant *first, *second;
			bool flag;
			line->GetPoles(&first, &second, &flag);
			bool known = false;
			if (first && second)
			{
				for (std::list<cISC4PowerLine *>::iterator other = lines.begin(); other != lines.end(); ++other)
				{
					cSC4PowerPoleOccupant *otherFirst, *otherSecond;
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
	for (std::list<cISC4PowerLine *>::iterator line = lines.begin(); line != lines.end(); ++line)
	{
		cSC4PowerPoleOccupant *first, *second;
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
