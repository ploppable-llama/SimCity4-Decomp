#include <list>
#include <string>
#include <new>
#include <stddef.h>
#include <string.h>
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207DC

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
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x603580
	uint32_t type, group, instance;
};
cIGZString &FormatString(cIGZString &out, const char *format, ...);   // 0x90F574

struct cSC4PathRecord { char pad_0x00[0x18]; int tripCount; char pad_0x1c[2]; unsigned char flags; };
struct cRZRect
{
	int left, top, right, bottom;
	bool Intersects(const cRZRect &other) const
	{
		return right >= other.left && left <= other.right && bottom >= other.top && top <= other.bottom;
	}
};
struct cISC4PathOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual std::list<cSC4PathRecord> *GetPaths();   // +0x0c
	virtual void vfn_0x10();
	virtual cRZRect GetBounds();                     // +0x14
};
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual cISC4PathOccupant *AsPathOccupant();     // +0x10
};
struct OccupantNode { OccupantNode *next, *prev; cISC4Occupant *occupant; };
struct OccupantIterator   // a position in a list plus the list it runs over
{
	OccupantNode *position;
	OccupantNode **list;
	bool More() const { return list && position != *list; }
	cISC4Occupant *Next() { OccupantNode *node = position; position = node->next; return node->occupant; }
};
struct cISC4PathOccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual OccupantIterator *GetOccupants();        // +0x3c
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4NeighborOccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void GetOccupants(OccupantList *list);   // +0x40
};
extern cISC4PathOccupantManager *DAT_00b43d08;
extern cISC4NeighborOccupantManager *DAT_00b43d8c;
extern uint32_t gTravelTypeNameIds[9];   // 0xB09604

class cSC4ViewInputControlQuery
{
public:
	void CalculateTripVolumeFromTrafficPaths(const cRZRect *cells, cRZString *text, bool all);
	bool PathTouchesCells(const cSC4PathRecord *path, const cRZRect *cells, bool all);   // 0x4C4AE0
	uint32_t GetRouteDirectionMask(const cSC4PathRecord *path, bool all);            // 0x4C3860
	__forceinline void AddTrips(cISC4PathOccupant *occupant, const cRZRect *cells, bool all, uint32_t *trips);
};
__forceinline void cSC4ViewInputControlQuery::AddTrips(cISC4PathOccupant *occupant, const cRZRect *cells, bool all, uint32_t *trips)
{
	std::list<cSC4PathRecord> *paths = occupant->GetPaths();
	std::list<cSC4PathRecord>::iterator end = paths->end();
	std::list<cSC4PathRecord>::iterator it = paths->begin();
	occupant->GetBounds();
	bool inside = false;
	if (cells->Intersects(occupant->GetBounds()))
		inside = true;
	for (; it != end; ++it)
	{
		const cSC4PathRecord &path = *it;
		if ((path.flags & 8) && !(path.flags & 2))
		{
			if (inside || PathTouchesCells(&path, cells, all))
			{
				uint32_t mask = GetRouteDirectionMask(&path, all);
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
void cSC4ViewInputControlQuery::CalculateTripVolumeFromTrafficPaths(const cRZRect *cells, cRZString *text, bool all)
{
	uint32_t trips[9];
	memset(trips, 0, sizeof(trips));
	OccupantIterator *position = DAT_00b43d08->GetOccupants();
	while (position->More())
	{
		cISC4PathOccupant *occupant = position->Next()->AsPathOccupant();
		if (occupant)
			AddTrips(occupant, cells, all, trips);
	}
	OccupantList neighbors;
	DAT_00b43d8c->GetOccupants(&neighbors);
	OccupantList::iterator it = neighbors.begin();
	OccupantList::iterator end = neighbors.end();
	for (; it != end; ++it)
	{
		cISC4PathOccupant *occupant = (*it)->AsPathOccupant();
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
			FormatString(line, "%s: %d", cSLString(0xea5524eb, gTravelTypeNameIds[i], true).Data(), count);
			text->append(line);
		}
	}
	if (text->empty())
		text->std::string::operator=(cSLString(0xea5524eb, 0x2baab5c0, true));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
