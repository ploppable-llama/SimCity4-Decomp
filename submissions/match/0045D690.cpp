#include <vector>
#include <list>
#include <hash_set>
#include <stddef.h>
#include <new>

typedef unsigned int uint32_t;

struct cLotObject   // 0x34 bytes
{
	unsigned char type;
	unsigned char flags;
	char pad_0x02[0x22];
	unsigned long id;   // 0x24
	char pad_0x28[0x0c];
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual unsigned long GetType();   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual bool GetElementId(unsigned long *id);   // 0x6c
};

// The framework's allocator service, looked up on first use, behind the lists that cross interfaces.
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void *Allocate(unsigned int size);   // 0x0c
	virtual void Deallocate(void *p);   // 0x10
};
class cIGZFramework
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **service);   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cAllocatorServiceHolder
{
	cIGZAllocatorService *p;
	~cAllocatorServiceHolder();   // 0x00411870
};
extern cIGZAllocatorService *DAT_00b207e4;

template <class T> class cGZAllocatorServiceSTLAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cGZAllocatorServiceSTLAllocator<U> other; };
	cGZAllocatorServiceSTLAllocator() {}
	cGZAllocatorServiceSTLAllocator(const cGZAllocatorServiceSTLAllocator &) {}
	template <class U> cGZAllocatorServiceSTLAllocator(const cGZAllocatorServiceSTLAllocator<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (DAT_00b207e4 == 0)
		{
			cAllocatorServiceHolder holder;
			holder.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.p);
			DAT_00b207e4 = holder.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocatorServiceSTLAllocator<T> &, const cGZAllocatorServiceSTLAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocatorServiceSTLAllocator<T> &, const cGZAllocatorServiceSTLAllocator<U> &) { return false; }
typedef std::list<cISC4Occupant *, cGZAllocatorServiceSTLAllocator<cISC4Occupant *> > tOccupantList;

class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual std::vector<cLotObject> *GetObjects();   // 0x5c
};
class cISC4Lot
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISC4LotConfiguration *GetConfiguration();   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void GetOccupants(tOccupantList *occupants);   // 0xc4
};

void GZDelete(void *p);   // 0x005E5620

// An iterator registers itself with its list, which can then tell it about removed lots.
struct cLotListIterator;
struct cLotIteratorList : std::list<cLotListIterator *>
{
	void remove(cLotListIterator *const &iterator);   // 0x00809580
};
struct cLotList
{
	std::list<cISC4Lot *> lots;
	cLotIteratorList iterators;   // 0x04
};
struct cLotListIterator
{
	std::list<cISC4Lot *>::iterator current;
	cLotList *owner;   // 0x04
	~cLotListIterator() { if (owner) owner->iterators.remove(this); }
	static void operator delete(void *p) { GZDelete(p); }
	bool HasMore() const { return owner && current != owner->lots.end(); }
};

class cISC4LotManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual cLotListIterator *GetLotIterator();   // 0x3c
};
class cISC4PropManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void RemoveProp(cISC4Occupant *occupant);   // 0x74
};
class cISC4FloraManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void RemoveFlora(cISC4Occupant *occupant, int flags);   // 0x4c
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();   // 0x84
	virtual class cISC4OccupantManager *GetOccupantManager();   // 0x88
	virtual cISC4PropManager *GetPropManager();   // 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual cISC4FloraManager *GetFloraManager();   // 0xec
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual class cISC4LotPlacer *GetLotPlacer();   // 0x13c
};
extern cISC4City *DAT_00b43cec;

class cIGZMessageServer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void AddCallback(void (*callback)(void *), void *data);   // 0x2c
};
extern cIGZMessageServer *DAT_00b43d58;
void FUN_0045d310(void *data);

// Removes the flora and props that stand on a lot but are no longer part of its configuration.
#pragma code_seg(".text$0045D690")
void FUN_0045d690()
{
	cISC4LotManager *lotManager = DAT_00b43cec->GetLotManager();
	// (the binary makes the next four calls and drops their results)
	DAT_00b43cec->GetOccupantManager();
	DAT_00b43cec->GetFloraManager();
	DAT_00b43cec->GetPropManager();
	DAT_00b43cec->GetLotPlacer();
	cLotListIterator *lots = lotManager->GetLotIterator();
	if (!lots)
		return;
	while (lots->HasMore())
	{
		cISC4Lot *lot = *lots->current++;
		cISC4LotConfiguration *configuration = lot->GetConfiguration();
		if (configuration)
		{
			std::vector<cLotObject> *objects = configuration->GetObjects();
			std::vector<cLotObject>::iterator lastObject = objects->end();
			std::hash_set<unsigned long> ids(100);
			ids.resize(objects->size());
			for (std::vector<cLotObject>::iterator object = objects->begin(); object != lastObject; ++object)
			{
				switch (object->type)
				{
				case 1:
				case 4:
					ids.insert(object->id);
					break;
				}
			}
			tOccupantList occupants;
			lot->GetOccupants(&occupants);
			for (tOccupantList::iterator it = occupants.begin(), last = occupants.end(); it != last; ++it)
			{
				cISC4Occupant *occupant = *it;
				switch (occupant->GetType())
				{
				case 0x74758926:
				{
					unsigned long floraId;
					if (occupant->GetElementId(&floraId) && ids.find(floraId) == ids.end())
						DAT_00b43cec->GetFloraManager()->RemoveFlora(occupant, 0);
					break;
				}
				case 0xa823821e:
				{
					unsigned long propId;
					if (occupant->GetElementId(&propId) && ids.find(propId) == ids.end())
						DAT_00b43cec->GetPropManager()->RemoveProp(occupant);
					break;
				}
				}
				occupant->Release();
			}
		}
	}
	delete lots;
	DAT_00b43d58->AddCallback(FUN_0045d310, DAT_00b43d58);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
