#include <stddef.h>
#include <new>
#include <list>
#include <vector>
#include <set>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0050F2C0(); virtual void vfn_0x04_0050F2C0(); virtual void vfn_0x08_0050F2C0(); virtual void vfn_0x0c_0050F2C0(); virtual void vfn_0x10_0050F2C0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0050F2C0 {
	virtual void vfn_0x00_0050F2C0(); virtual void vfn_0x04_0050F2C0(); virtual void vfn_0x08_0050F2C0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0050F2C0 { cIGZAllocatorService_0050F2C0 *p; ~AllocHold_0050F2C0(); };   // 0x411870
extern cIGZAllocatorService_0050F2C0 *gListAllocService_0050F2C0;   // 0xB207E4

template <class T> class ListAlloc_0050F2C0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0050F2C0<U> other; };
	ListAlloc_0050F2C0() {}
	ListAlloc_0050F2C0(const ListAlloc_0050F2C0 &) {}
	template <class U> ListAlloc_0050F2C0(const ListAlloc_0050F2C0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0050F2C0 *Service_0050F2C0()
	{
		if (gListAllocService_0050F2C0 == 0)
		{
			AllocHold_0050F2C0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_0050F2C0 = hold.p;
		}
		return gListAllocService_0050F2C0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0050F2C0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0050F2C0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0050F2C0<T> &, const ListAlloc_0050F2C0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0050F2C0<T> &, const ListAlloc_0050F2C0<U> &) { return false; }

void *AllocObject_0050F2C0(uint32_t size);   // 0x5E55E0
// unsigned long, not unsigned int: the tree erase this set calls (0x46F820) is the unsigned long instance.
typedef std::set<unsigned long> GroupSet_0050F2C0;
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant_0050F2C0 : cIGZUnknown
{
	virtual void vfn_0x0c_0050F2C0(); virtual void vfn_0x10_0050F2C0(); virtual void vfn_0x14_0050F2C0(); virtual void vfn_0x18_0050F2C0(); virtual void vfn_0x1c_0050F2C0(); virtual void vfn_0x20_0050F2C0(); virtual void vfn_0x24_0050F2C0(); virtual void vfn_0x28_0050F2C0(); virtual void vfn_0x2c_0050F2C0(); virtual void vfn_0x30_0050F2C0(); virtual void vfn_0x34_0050F2C0(); virtual void vfn_0x38_0050F2C0(); virtual void vfn_0x3c_0050F2C0(); virtual void vfn_0x40_0050F2C0(); virtual void vfn_0x44_0050F2C0(); virtual void vfn_0x48_0050F2C0(); virtual void vfn_0x4c_0050F2C0(); virtual void vfn_0x50_0050F2C0(); virtual void vfn_0x54_0050F2C0(); virtual void vfn_0x58_0050F2C0(); virtual void vfn_0x5c_0050F2C0();
	virtual void GetOccupantGroups(GroupSet_0050F2C0 &groups);   // +0x60
};
typedef std::list<cISC4Occupant_0050F2C0 *, ListAlloc_0050F2C0<cISC4Occupant_0050F2C0 *> > OccupantList_0050F2C0;
struct cISC4OccupantFilter_0050F2C0 : cIGZUnknown { };
struct cSC4OccupantFilterByGroup_0050F2C0 : cISC4OccupantFilter_0050F2C0
{
	char pad_0x04[0x14];
	cSC4OccupantFilterByGroup_0050F2C0(const std::vector<uint32_t> &groups);   // 0x5EA440
	void *operator new(size_t n) { return AllocObject_0050F2C0(n); }
	void operator delete(void *);
};
struct sPosition_0050F2C0 { float x, y, z; };
struct cISC4OccupantManager_0050F2C0
{
	virtual void vfn_0x00_0050F2C0(); virtual void vfn_0x04_0050F2C0(); virtual void vfn_0x08_0050F2C0(); virtual void vfn_0x0c_0050F2C0(); virtual void vfn_0x10_0050F2C0(); virtual void vfn_0x14_0050F2C0(); virtual void vfn_0x18_0050F2C0(); virtual void vfn_0x1c_0050F2C0(); virtual void vfn_0x20_0050F2C0(); virtual void vfn_0x24_0050F2C0(); virtual void vfn_0x28_0050F2C0(); virtual void vfn_0x2c_0050F2C0(); virtual void vfn_0x30_0050F2C0(); virtual void vfn_0x34_0050F2C0(); virtual void vfn_0x38_0050F2C0(); virtual void vfn_0x3c_0050F2C0(); virtual void vfn_0x40_0050F2C0(); virtual void vfn_0x44_0050F2C0(); virtual void vfn_0x48_0050F2C0(); virtual void vfn_0x4c_0050F2C0(); virtual void vfn_0x50_0050F2C0(); virtual void vfn_0x54_0050F2C0(); virtual void vfn_0x58_0050F2C0(); virtual void vfn_0x5c_0050F2C0(); virtual void vfn_0x60_0050F2C0(); virtual void vfn_0x64_0050F2C0(); virtual void vfn_0x68_0050F2C0(); virtual void vfn_0x6c_0050F2C0(); virtual void vfn_0x70_0050F2C0(); virtual void vfn_0x74_0050F2C0(); virtual void vfn_0x78_0050F2C0(); virtual void vfn_0x7c_0050F2C0(); virtual void vfn_0x80_0050F2C0(); virtual void vfn_0x84_0050F2C0(); virtual void vfn_0x88_0050F2C0(); virtual void vfn_0x8c_0050F2C0();
	virtual bool GetOccupants(OccupantList_0050F2C0 &occupants, const sPosition_0050F2C0 *low, const sPosition_0050F2C0 *high, cISC4OccupantFilter_0050F2C0 *filter, int type);   // +0x90
	virtual void vfn_0x94_0050F2C0(); virtual void vfn_0x98_0050F2C0(); virtual void vfn_0x9c_0050F2C0(); virtual void vfn_0xa0_0050F2C0(); virtual void vfn_0xa4_0050F2C0(); virtual void vfn_0xa8_0050F2C0(); virtual void vfn_0xac_0050F2C0(); virtual void vfn_0xb0_0050F2C0(); virtual void vfn_0xb4_0050F2C0(); virtual void vfn_0xb8_0050F2C0(); virtual void vfn_0xbc_0050F2C0();
	virtual void ReleaseOccupantList(OccupantList_0050F2C0 &occupants);   // +0xc0
};
extern cISC4OccupantManager_0050F2C0 *gOccupantManager_0050F2C0;    // 0xB43D0C
struct cSC4Automaton_0050F2C0 : cIGZUnknown
{
	virtual void Init();                 // +0x0c
	virtual void Shutdown();               // +0x10
	virtual void vfn_0x14_0050F2C0(); virtual void vfn_0x18_0050F2C0(); virtual void vfn_0x1c_0050F2C0(); virtual void vfn_0x20_0050F2C0(); virtual void vfn_0x24_0050F2C0(); virtual void vfn_0x28_0050F2C0(); virtual void vfn_0x2c_0050F2C0(); virtual void vfn_0x30_0050F2C0(); virtual void vfn_0x34_0050F2C0(); virtual void vfn_0x38_0050F2C0(); virtual void vfn_0x3c_0050F2C0(); virtual void vfn_0x40_0050F2C0(); virtual void vfn_0x44_0050F2C0(); virtual void vfn_0x48_0050F2C0(); virtual void vfn_0x4c_0050F2C0(); virtual void vfn_0x50_0050F2C0(); virtual void vfn_0x54_0050F2C0(); virtual void vfn_0x58_0050F2C0(); virtual void vfn_0x5c_0050F2C0(); virtual void vfn_0x60_0050F2C0(); virtual void vfn_0x64_0050F2C0(); virtual void vfn_0x68_0050F2C0(); virtual void vfn_0x6c_0050F2C0(); virtual void vfn_0x70_0050F2C0(); virtual void vfn_0x74_0050F2C0(); virtual void vfn_0x78_0050F2C0();
	virtual bool CheckAutomataFlag(uint32_t flag);   // +0x7c
};
struct cSC4AutomataManager_0050F2C0
{
	virtual void vfn_0x00_0050F2C0(); virtual void vfn_0x04_0050F2C0(); virtual void vfn_0x08_0050F2C0(); virtual void vfn_0x0c_0050F2C0(); virtual void vfn_0x10_0050F2C0(); virtual void vfn_0x14_0050F2C0(); virtual void vfn_0x18_0050F2C0(); virtual void vfn_0x1c_0050F2C0(); virtual void vfn_0x20_0050F2C0(); virtual void vfn_0x24_0050F2C0(); virtual void vfn_0x28_0050F2C0(); virtual void vfn_0x2c_0050F2C0(); virtual void vfn_0x30_0050F2C0(); virtual void vfn_0x34_0050F2C0(); virtual void vfn_0x38_0050F2C0(); virtual void vfn_0x3c_0050F2C0(); virtual void vfn_0x40_0050F2C0(); virtual void vfn_0x44_0050F2C0(); virtual void vfn_0x48_0050F2C0(); virtual void vfn_0x4c_0050F2C0(); virtual void vfn_0x50_0050F2C0(); virtual void vfn_0x54_0050F2C0(); virtual void vfn_0x58_0050F2C0(); virtual void vfn_0x5c_0050F2C0(); virtual void vfn_0x60_0050F2C0(); virtual void vfn_0x64_0050F2C0(); virtual void vfn_0x68_0050F2C0(); virtual void vfn_0x6c_0050F2C0(); virtual void vfn_0x70_0050F2C0(); virtual void vfn_0x74_0050F2C0(); virtual void vfn_0x78_0050F2C0(); virtual void vfn_0x7c_0050F2C0(); virtual void vfn_0x80_0050F2C0(); virtual void vfn_0x84_0050F2C0(); virtual void vfn_0x88_0050F2C0(); virtual void vfn_0x8c_0050F2C0(); virtual void vfn_0x90_0050F2C0(); virtual void vfn_0x94_0050F2C0(); virtual void vfn_0x98_0050F2C0(); virtual void vfn_0x9c_0050F2C0(); virtual void vfn_0xa0_0050F2C0(); virtual void vfn_0xa4_0050F2C0(); virtual void vfn_0xa8_0050F2C0(); virtual void vfn_0xac_0050F2C0(); virtual void vfn_0xb0_0050F2C0(); virtual void vfn_0xb4_0050F2C0(); virtual void vfn_0xb8_0050F2C0(); virtual void vfn_0xbc_0050F2C0();
	virtual void HandleViewChanged_0050F2C0();                              // +0xc0
	virtual void vfn_0xc4_0050F2C0(); virtual void vfn_0xc8_0050F2C0(); virtual void vfn_0xcc_0050F2C0(); virtual void vfn_0xd0_0050F2C0(); virtual void vfn_0xd4_0050F2C0(); virtual void vfn_0xd8_0050F2C0(); virtual void vfn_0xdc_0050F2C0(); virtual void vfn_0xe0_0050F2C0(); virtual void vfn_0xe4_0050F2C0(); virtual void vfn_0xe8_0050F2C0(); virtual void vfn_0xec_0050F2C0(); virtual void vfn_0xf0_0050F2C0(); virtual void vfn_0xf4_0050F2C0();
	virtual void RemoveAutomatonInternal_0050F2C0(cSC4Automaton_0050F2C0 *automaton);   // +0xf8
	char pad_0x04[0xc];
	bool isInitialized;                                     // +0x10
	char pad_0x11[0x33];
	std::list<cSC4Automaton_0050F2C0 *> automata;                    // +0x44
	int automatonCount;                                     // +0x48
	char pad_0x4c[0xa18];
	std::hash_map<int, int> occupantsByGroup;          // +0xa64
	bool needsRecount;                                      // +0xa78
	void HandlePostCityInit();
};
#pragma code_seg(".text$0050F2C0")
void cSC4AutomataManager_0050F2C0::HandlePostCityInit()
{
	if (isInitialized)
	{
		std::list<cSC4Automaton_0050F2C0 *>::iterator current = automata.begin();
		while (current != automata.end())
		{
			cSC4Automaton_0050F2C0 *automaton = *current;
			if (automaton->CheckAutomataFlag(0x8000))
			{
				std::list<cSC4Automaton_0050F2C0 *>::iterator next = automata.erase(current);
				--automatonCount;
				RemoveAutomatonInternal_0050F2C0(automaton);
				automaton->Shutdown();
				automaton->Release();
				current = next;
			}
			else
			{
				automaton->Init();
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
			cRZAutoRefCount<cSC4OccupantFilterByGroup_0050F2C0> filter(new cSC4OccupantFilterByGroup_0050F2C0(groups));
			cISC4OccupantManager_0050F2C0 *occupantManager = gOccupantManager_0050F2C0;
			OccupantList_0050F2C0 occupants;
			if (occupantManager->GetOccupants(occupants, 0, 0, filter, -1))
			{
				OccupantList_0050F2C0::iterator end = occupants.end();
				GroupSet_0050F2C0 occupantGroups;
				for (OccupantList_0050F2C0::iterator it = occupants.begin(); it != end; ++it)
				{
					(*it)->GetOccupantGroups(occupantGroups);
					for (GroupSet_0050F2C0::iterator id = occupantGroups.begin(); id != occupantGroups.end(); ++id)
					{
						group = occupantsByGroup.find(*id);
						if (group != occupantsByGroup.end())
							++group->second;
					}
				}
				occupantManager->ReleaseOccupantList(occupants);
			}
		}
	}
	HandleViewChanged_0050F2C0();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
