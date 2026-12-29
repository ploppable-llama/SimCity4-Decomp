#include <list>
#include <string>
#include <new>
#include <stddef.h>
#include <string.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20(); virtual void vfn_0x0c_004CFD20(); virtual void vfn_0x10_004CFD20();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004CFD20 {
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004CFD20 { cIGZAllocatorService_004CFD20 *p; ~AllocHold_004CFD20(); };   // 0x411870
extern cIGZAllocatorService_004CFD20 *gListAllocService_004CFD20;   // 0xB207DC

template <class T> class ListAlloc_004CFD20
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004CFD20<U> other; };
	ListAlloc_004CFD20() {}
	ListAlloc_004CFD20(const ListAlloc_004CFD20 &) {}
	template <class U> ListAlloc_004CFD20(const ListAlloc_004CFD20<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004CFD20 *Service_004CFD20()
	{
		if (gListAllocService_004CFD20 == 0)
		{
			AllocHold_004CFD20 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_004CFD20 = hold.p;
		}
		return gListAllocService_004CFD20;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004CFD20()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004CFD20()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004CFD20<T> &, const ListAlloc_004CFD20<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004CFD20<T> &, const ListAlloc_004CFD20<U> &) { return false; }

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	uint32_t refCount;
};
// a localized string: a cRZString with its resource key (type, group, instance)
class cSLString_004CFD20 : public cRZString
{
public:
	cSLString_004CFD20(uint32_t group, uint32_t instance, bool load);   // 0x603580
	uint32_t type, group, instance;
};
cIGZString &FormatString_004CFD20(cIGZString &out, const char *format, ...);   // 0x90F574

struct cSC4PathRecord_004CFD20 { char pad_0x00[0x18]; int tripCount; char pad_0x1c[2]; unsigned char flags; };
struct cRZRect
{
	int left, top, right, bottom;
	bool Intersects(const cRZRect &other) const
	{
		return right >= other.left && left <= other.right && bottom >= other.top && top <= other.bottom;
	}
};
struct cISC4PathOccupant_004CFD20
{
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20();
	virtual std::list<cSC4PathRecord_004CFD20> *GetPaths();   // +0x0c
	virtual void vfn_0x10_004CFD20();
	virtual cRZRect GetBounds();                     // +0x14
};
struct cISC4Occupant_004CFD20
{
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20(); virtual void vfn_0x0c_004CFD20();
	virtual cISC4PathOccupant_004CFD20 *AsPathOccupant();     // +0x10
};
struct OccupantNode_004CFD20 { OccupantNode_004CFD20 *next, *prev; cISC4Occupant_004CFD20 *occupant; };
struct OccupantIterator_004CFD20   // a position in a list plus the list it runs over
{
	OccupantNode_004CFD20 *position;
	OccupantNode_004CFD20 **list;
	bool More() const { return list && position != *list; }
	cISC4Occupant_004CFD20 *Next() { OccupantNode_004CFD20 *node = position; position = node->next; return node->occupant; }
};
struct cISC4PathOccupantManager_004CFD20
{
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20(); virtual void vfn_0x0c_004CFD20(); virtual void vfn_0x10_004CFD20(); virtual void vfn_0x14_004CFD20(); virtual void vfn_0x18_004CFD20(); virtual void vfn_0x1c_004CFD20();
	virtual void vfn_0x20_004CFD20(); virtual void vfn_0x24_004CFD20(); virtual void vfn_0x28_004CFD20(); virtual void vfn_0x2c_004CFD20(); virtual void vfn_0x30_004CFD20(); virtual void vfn_0x34_004CFD20(); virtual void vfn_0x38_004CFD20();
	virtual OccupantIterator_004CFD20 *GetOccupants();        // +0x3c
};
typedef std::list<cISC4Occupant_004CFD20 *, ListAlloc_004CFD20<cISC4Occupant_004CFD20 *> > OccupantList_004CFD20;
struct cISC4NeighborOccupantManager_004CFD20
{
	virtual void vfn_0x00_004CFD20(); virtual void vfn_0x04_004CFD20(); virtual void vfn_0x08_004CFD20(); virtual void vfn_0x0c_004CFD20(); virtual void vfn_0x10_004CFD20(); virtual void vfn_0x14_004CFD20(); virtual void vfn_0x18_004CFD20(); virtual void vfn_0x1c_004CFD20();
	virtual void vfn_0x20_004CFD20(); virtual void vfn_0x24_004CFD20(); virtual void vfn_0x28_004CFD20(); virtual void vfn_0x2c_004CFD20(); virtual void vfn_0x30_004CFD20(); virtual void vfn_0x34_004CFD20(); virtual void vfn_0x38_004CFD20(); virtual void vfn_0x3c_004CFD20();
	virtual void GetOccupants(OccupantList_004CFD20 *list);   // +0x40
};
extern cISC4PathOccupantManager_004CFD20 *DAT_00b43d08_004CFD20;
extern cISC4NeighborOccupantManager_004CFD20 *DAT_00b43d8c_004CFD20;
extern uint32_t gTravelTypeNameIds_004CFD20[9];   // 0xB09604

class cSC4ViewInputControlQuery_004CFD20
{
public:
	void CalculateTripVolumeFromTrafficPaths(const cRZRect *cells, cRZString *text, bool all);
	bool PathTouchesCells_004CFD20(const cSC4PathRecord_004CFD20 *path, const cRZRect *cells, bool all);   // 0x4C4AE0
	uint32_t GetRouteDirectionMask_004CFD20(const cSC4PathRecord_004CFD20 *path, bool all);            // 0x4C3860
	__forceinline void AddTrips(cISC4PathOccupant_004CFD20 *occupant, const cRZRect *cells, bool all, uint32_t *trips);
};
__forceinline void cSC4ViewInputControlQuery_004CFD20::AddTrips(cISC4PathOccupant_004CFD20 *occupant, const cRZRect *cells, bool all, uint32_t *trips)
{
	std::list<cSC4PathRecord_004CFD20> *paths = occupant->GetPaths();
	std::list<cSC4PathRecord_004CFD20>::iterator end = paths->end();
	std::list<cSC4PathRecord_004CFD20>::iterator it = paths->begin();
	occupant->GetBounds();
	bool inside = false;
	if (cells->Intersects(occupant->GetBounds()))
		inside = true;
	for (; it != end; ++it)
	{
		const cSC4PathRecord_004CFD20 &path = *it;
		if ((path.flags & 8) && !(path.flags & 2))
		{
			if (inside || PathTouchesCells_004CFD20(&path, cells, all))
			{
				uint32_t mask = GetRouteDirectionMask_004CFD20(&path, all);
				if (mask & 0x1cc)
					mask &= ~1u;
				for (int i = 0; i < 9; i++)
				{
					if (mask & (1 << i))
						trips[i] += path.tripCount;
				}
			}
		}
	}
}
#pragma code_seg(".text$004CFD20")
void cSC4ViewInputControlQuery_004CFD20::CalculateTripVolumeFromTrafficPaths(const cRZRect *cells, cRZString *text, bool all)
{
	uint32_t trips[9];
	memset(trips, 0, sizeof(trips));
	OccupantIterator_004CFD20 *position = DAT_00b43d08_004CFD20->GetOccupants();
	while (position->More())
	{
		cISC4PathOccupant_004CFD20 *occupant = position->Next()->AsPathOccupant();
		if (occupant)
			AddTrips(occupant, cells, all, trips);
	}
	OccupantList_004CFD20 neighbors;
	DAT_00b43d8c_004CFD20->GetOccupants(&neighbors);
	OccupantList_004CFD20::iterator it = neighbors.begin();
	OccupantList_004CFD20::iterator end = neighbors.end();
	for (; it != end; ++it)
	{
		cISC4PathOccupant_004CFD20 *occupant = (*it)->AsPathOccupant();
		if (occupant)
			AddTrips(occupant, cells, all, trips);
	}
	for (int i = 0; i < 9; i++)
	{
		uint32_t count = trips[i];
		if (count > 0)
		{
			cRZString line;
			if (!text->empty())
				text->append("\n");
			FormatString_004CFD20(line, "%s: %d", cSLString_004CFD20(0xea5524eb, gTravelTypeNameIds_004CFD20[i], true).Data(), count);
			text->append(line);
		}
	}
	if (text->empty())
		text->std::string::operator=(cSLString_004CFD20(0xea5524eb, 0x2baab5c0, true));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
