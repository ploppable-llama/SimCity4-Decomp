#include <stddef.h>
#include <new>
#include <list>
#include <vector>
#include <set>
#include <hash_map>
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

void *AllocObject(uint32_t size);   // 0x5E55E0
// unsigned long, not unsigned int: the tree erase this set calls (0x46F820) is the unsigned long instance.
typedef std::set<unsigned long> GroupSet;
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void GetModelGroups(GroupSet &groups);   // +0x60
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantFilter : cIGZUnknown { };
struct cSC4OccupantFilterByGroup : cISC4OccupantFilter
{
	char pad_0x04[0x14];
	cSC4OccupantFilterByGroup(const std::vector<uint32_t> &groups);   // 0x5EA440
	void *operator new(size_t n) { return AllocObject(n); }
	void operator delete(void *);
};
struct sPosition { float x, y, z; };
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetOccupants(OccupantList &occupants, const sPosition *low, const sPosition *high, cISC4OccupantFilter *filter, int type);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList &occupants);   // +0xc0
};
extern cISC4OccupantManager *gOccupantManager;    // 0xB43D0C
struct cSC4Automaton : cIGZUnknown
{
	virtual void Update();                 // +0x0c
	virtual void Shutdown();               // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool HasFlag(uint32_t flag);   // +0x7c
};
struct cSC4AutomataManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void PostUpdate();                              // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void AutomatonRemoved(cSC4Automaton *automaton);   // +0xf8
	char pad_0x04[0xc];
	bool isInitialized;                                     // +0x10
	char pad_0x11[0x33];
	std::list<cSC4Automaton *> automata;                    // +0x44
	int automatonCount;                                     // +0x48
	char pad_0x4c[0xa18];
	std::hash_map<int, int> occupantsByGroup;          // +0xa64
	bool needsRecount;                                      // +0xa78
	void HandlePostCityInit();
};
#pragma code_seg(".text$0050F2C0")
void cSC4AutomataManager::HandlePostCityInit()
{
	if (isInitialized)
	{
		std::list<cSC4Automaton *>::iterator current = automata.begin();
		while (current != automata.end())
		{
			cSC4Automaton *automaton = *current;
			if (automaton->HasFlag(0x8000))
			{
				std::list<cSC4Automaton *>::iterator next = automata.erase(current);
				--automatonCount;
				AutomatonRemoved(automaton);
				automaton->Shutdown();
				automaton->Release();
				current = next;
			}
			else
			{
				automaton->Update();
				++current;
			}
		}
		if (needsRecount)
		{
			std::vector<uint32_t> groups;
			groups.reserve(occupantsByGroup.size());
			std::hash_map<int, int>::iterator group;
			for (group = occupantsByGroup.begin(); group != occupantsByGroup.end(); ++group)
			{
				groups.push_back(group->first);
				group->second = 0;
			}
			cRZAutoRefCount<cSC4OccupantFilterByGroup> filter(new cSC4OccupantFilterByGroup(groups));
			cISC4OccupantManager *occupantManager = gOccupantManager;
			OccupantList occupants;
			if (occupantManager->GetOccupants(occupants, 0, 0, filter, -1))
			{
				OccupantList::iterator end = occupants.end();
				GroupSet occupantGroups;
				for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				{
					(*it)->GetModelGroups(occupantGroups);
					for (GroupSet::iterator id = occupantGroups.begin(); id != occupantGroups.end(); ++id)
					{
						group = occupantsByGroup.find(*id);
						if (group != occupantsByGroup.end())
							++group->second;
					}
				}
				occupantManager->ReleaseOccupants(occupants);
			}
		}
	}
	PostUpdate();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
