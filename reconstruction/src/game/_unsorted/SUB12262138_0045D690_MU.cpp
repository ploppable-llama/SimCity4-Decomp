#include <vector>
#include <list>
#include <hash_set>
#include <stddef.h>
#include <new>

typedef unsigned int uint32_t;

struct cLotObject_0045D690   // 0x34 bytes
{
	unsigned char type;
	unsigned char flags;
	char pad_0x02[0x22];
	unsigned long id;   // 0x24
	char pad_0x28[0x0c];
};

class cISC4Occupant_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual unsigned long GetType();   // 0x1c
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void vfn_0x4c_0045D690();
	virtual void vfn_0x50_0045D690();
	virtual void vfn_0x54_0045D690();
	virtual void vfn_0x58_0045D690();
	virtual void vfn_0x5c_0045D690();
	virtual void vfn_0x60_0045D690();
	virtual void vfn_0x64_0045D690();
	virtual void vfn_0x68_0045D690();
	virtual bool GetLotTag(unsigned long *id);   // 0x6c
};

// The framework's allocator service, looked up on first use, behind the lists that cross interfaces.
class cIGZAllocatorService_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void *Allocate(unsigned int size);   // 0x0c
	virtual void Deallocate(void *p);   // 0x10
};
class cIGZFramework
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **service);   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
struct cAllocatorServiceHolder_0045D690
{
	cIGZAllocatorService_0045D690 *p;
	~cAllocatorServiceHolder_0045D690();   // 0x00411870
};
extern cIGZAllocatorService_0045D690 *DAT_00b207e4_0045D690;

template <class T> class cGZAllocatorServiceSTLAllocator_0045D690
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cGZAllocatorServiceSTLAllocator_0045D690<U> other; };
	cGZAllocatorServiceSTLAllocator_0045D690() {}
	cGZAllocatorServiceSTLAllocator_0045D690(const cGZAllocatorServiceSTLAllocator_0045D690 &) {}
	template <class U> cGZAllocatorServiceSTLAllocator_0045D690(const cGZAllocatorServiceSTLAllocator_0045D690<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0045D690 *Service_0045D690()
	{
		if (DAT_00b207e4_0045D690 == 0)
		{
			cAllocatorServiceHolder_0045D690 holder;
			holder.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.p);
			DAT_00b207e4_0045D690 = holder.p;
		}
		return DAT_00b207e4_0045D690;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0045D690()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0045D690()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocatorServiceSTLAllocator_0045D690<T> &, const cGZAllocatorServiceSTLAllocator_0045D690<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocatorServiceSTLAllocator_0045D690<T> &, const cGZAllocatorServiceSTLAllocator_0045D690<U> &) { return false; }
typedef std::list<cISC4Occupant_0045D690 *, cGZAllocatorServiceSTLAllocator_0045D690<cISC4Occupant_0045D690 *> > tOccupantList_0045D690;

class cISC4LotConfiguration_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void vfn_0x4c_0045D690();
	virtual void vfn_0x50_0045D690();
	virtual void vfn_0x54_0045D690();
	virtual void vfn_0x58_0045D690();
	virtual std::vector<cLotObject_0045D690> *GetLotConfigurationObjectArray();   // 0x5c
};
class cISC4Lot_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual cISC4LotConfiguration_0045D690 *GetLotConfiguration();   // 0x24
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void vfn_0x4c_0045D690();
	virtual void vfn_0x50_0045D690();
	virtual void vfn_0x54_0045D690();
	virtual void vfn_0x58_0045D690();
	virtual void vfn_0x5c_0045D690();
	virtual void vfn_0x60_0045D690();
	virtual void vfn_0x64_0045D690();
	virtual void vfn_0x68_0045D690();
	virtual void vfn_0x6c_0045D690();
	virtual void vfn_0x70_0045D690();
	virtual void vfn_0x74_0045D690();
	virtual void vfn_0x78_0045D690();
	virtual void vfn_0x7c_0045D690();
	virtual void vfn_0x80_0045D690();
	virtual void vfn_0x84_0045D690();
	virtual void vfn_0x88_0045D690();
	virtual void vfn_0x8c_0045D690();
	virtual void vfn_0x90_0045D690();
	virtual void vfn_0x94_0045D690();
	virtual void vfn_0x98_0045D690();
	virtual void vfn_0x9c_0045D690();
	virtual void vfn_0xa0_0045D690();
	virtual void vfn_0xa4_0045D690();
	virtual void vfn_0xa8_0045D690();
	virtual void vfn_0xac_0045D690();
	virtual void vfn_0xb0_0045D690();
	virtual void vfn_0xb4_0045D690();
	virtual void vfn_0xb8_0045D690();
	virtual void vfn_0xbc_0045D690();
	virtual void vfn_0xc0_0045D690();
	virtual void GetLotOccupants(tOccupantList_0045D690 *occupants);   // 0xc4
};

void GZDelete_0045D690(void *p);   // 0x005E5620

// An iterator registers itself with its list, which can then tell it about removed lots.
struct cLotListIterator_0045D690;
struct cLotIteratorList_0045D690 : std::list<cLotListIterator_0045D690 *>
{
	void remove(cLotListIterator_0045D690 *const &iterator);   // 0x00809580
};
struct cLotList_0045D690
{
	std::list<cISC4Lot_0045D690 *> lots;
	cLotIteratorList_0045D690 iterators;   // 0x04
};
struct cLotListIterator_0045D690
{
	std::list<cISC4Lot_0045D690 *>::iterator current;
	cLotList_0045D690 *owner;   // 0x04
	~cLotListIterator_0045D690() { if (owner) owner->iterators.remove(this); }
	static void operator delete(void *p) { GZDelete_0045D690(p); }
	bool HasMore() const { return owner && current != owner->lots.end(); }
};

class cISC4LotManager_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual cLotListIterator_0045D690 *GetLotIterator();   // 0x3c
};
class cISC4PropManager_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void vfn_0x4c_0045D690();
	virtual void vfn_0x50_0045D690();
	virtual void vfn_0x54_0045D690();
	virtual void vfn_0x58_0045D690();
	virtual void vfn_0x5c_0045D690();
	virtual void vfn_0x60_0045D690();
	virtual void vfn_0x64_0045D690();
	virtual void vfn_0x68_0045D690();
	virtual void vfn_0x6c_0045D690();
	virtual void vfn_0x70_0045D690();
	virtual void RemovePropA(cISC4Occupant_0045D690 *occupant);   // 0x74
};
class cISC4FloraManager_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void RemoveFlora(cISC4Occupant_0045D690 *occupant, int flags);   // 0x4c
};
class cISC4City_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void vfn_0x2c_0045D690();
	virtual void vfn_0x30_0045D690();
	virtual void vfn_0x34_0045D690();
	virtual void vfn_0x38_0045D690();
	virtual void vfn_0x3c_0045D690();
	virtual void vfn_0x40_0045D690();
	virtual void vfn_0x44_0045D690();
	virtual void vfn_0x48_0045D690();
	virtual void vfn_0x4c_0045D690();
	virtual void vfn_0x50_0045D690();
	virtual void vfn_0x54_0045D690();
	virtual void vfn_0x58_0045D690();
	virtual void vfn_0x5c_0045D690();
	virtual void vfn_0x60_0045D690();
	virtual void vfn_0x64_0045D690();
	virtual void vfn_0x68_0045D690();
	virtual void vfn_0x6c_0045D690();
	virtual void vfn_0x70_0045D690();
	virtual void vfn_0x74_0045D690();
	virtual void vfn_0x78_0045D690();
	virtual void vfn_0x7c_0045D690();
	virtual void vfn_0x80_0045D690();
	virtual cISC4LotManager_0045D690 *GetLotManager();   // 0x84
	virtual class cISC4OccupantManager_0045D690 *GetOccupantManager();   // 0x88
	virtual cISC4PropManager_0045D690 *GetPropManager();   // 0x8c
	virtual void vfn_0x90_0045D690();
	virtual void vfn_0x94_0045D690();
	virtual void vfn_0x98_0045D690();
	virtual void vfn_0x9c_0045D690();
	virtual void vfn_0xa0_0045D690();
	virtual void vfn_0xa4_0045D690();
	virtual void vfn_0xa8_0045D690();
	virtual void vfn_0xac_0045D690();
	virtual void vfn_0xb0_0045D690();
	virtual void vfn_0xb4_0045D690();
	virtual void vfn_0xb8_0045D690();
	virtual void vfn_0xbc_0045D690();
	virtual void vfn_0xc0_0045D690();
	virtual void vfn_0xc4_0045D690();
	virtual void vfn_0xc8_0045D690();
	virtual void vfn_0xcc_0045D690();
	virtual void vfn_0xd0_0045D690();
	virtual void vfn_0xd4_0045D690();
	virtual void vfn_0xd8_0045D690();
	virtual void vfn_0xdc_0045D690();
	virtual void vfn_0xe0_0045D690();
	virtual void vfn_0xe4_0045D690();
	virtual void vfn_0xe8_0045D690();
	virtual cISC4FloraManager_0045D690 *GetFloraSimulator();   // 0xec
	virtual void vfn_0xf0_0045D690();
	virtual void vfn_0xf4_0045D690();
	virtual void vfn_0xf8_0045D690();
	virtual void vfn_0xfc_0045D690();
	virtual void vfn_0x100_0045D690();
	virtual void vfn_0x104_0045D690();
	virtual void vfn_0x108_0045D690();
	virtual void vfn_0x10c_0045D690();
	virtual void vfn_0x110_0045D690();
	virtual void vfn_0x114_0045D690();
	virtual void vfn_0x118_0045D690();
	virtual void vfn_0x11c_0045D690();
	virtual void vfn_0x120_0045D690();
	virtual void vfn_0x124_0045D690();
	virtual void vfn_0x128_0045D690();
	virtual void vfn_0x12c_0045D690();
	virtual void vfn_0x130_0045D690();
	virtual void vfn_0x134_0045D690();
	virtual void vfn_0x138_0045D690();
	virtual class cISC4LotPlacer_0045D690 *GetLotDeveloper();   // 0x13c
};
extern cISC4City_0045D690 *DAT_00b43cec_0045D690;

class cIGZMessageServer_0045D690
{
public:
	virtual void vfn_0x00_0045D690();
	virtual void vfn_0x04_0045D690();
	virtual void vfn_0x08_0045D690();
	virtual void vfn_0x0c_0045D690();
	virtual void vfn_0x10_0045D690();
	virtual void vfn_0x14_0045D690();
	virtual void vfn_0x18_0045D690();
	virtual void vfn_0x1c_0045D690();
	virtual void vfn_0x20_0045D690();
	virtual void vfn_0x24_0045D690();
	virtual void vfn_0x28_0045D690();
	virtual void AddCallback(void (*callback)(void *), void *data);   // 0x2c
};
extern cIGZMessageServer_0045D690 *DAT_00b43d58_0045D690;
void FUN_0045d310_0045D690(void *data);

// Removes the flora and props that stand on a lot but are no longer part of its configuration.
#pragma code_seg(".text$0045D690")
void FUN_0045d690_0045D690()
{
	cISC4LotManager_0045D690 *lotManager = DAT_00b43cec_0045D690->GetLotManager();
	// (the binary makes the next four calls and drops their results)
	DAT_00b43cec_0045D690->GetOccupantManager();
	DAT_00b43cec_0045D690->GetFloraSimulator();
	DAT_00b43cec_0045D690->GetPropManager();
	DAT_00b43cec_0045D690->GetLotDeveloper();
	cLotListIterator_0045D690 *lots = lotManager->GetLotIterator();
	if (!lots)
		return;
	while (lots->HasMore())
	{
		cISC4Lot_0045D690 *lot = *lots->current++;
		cISC4LotConfiguration_0045D690 *configuration = lot->GetLotConfiguration();
		if (configuration)
		{
			std::vector<cLotObject_0045D690> *objects = configuration->GetLotConfigurationObjectArray();
			std::vector<cLotObject_0045D690>::iterator lastObject = objects->end();
			std::hash_set<unsigned long> ids_0045D690(100);
			ids_0045D690.resize(objects->size());
			for (std::vector<cLotObject_0045D690>::iterator object = objects->begin(); object != lastObject; ++object)
			{
				switch (object->type)
				{
				case 1:
				case 4:
					ids_0045D690.insert(object->id);
					break;
				}
			}
			tOccupantList_0045D690 occupants;
			lot->GetLotOccupants(&occupants);
			for (tOccupantList_0045D690::iterator it = occupants.begin(), last = occupants.end(); it != last; ++it)
			{
				cISC4Occupant_0045D690 *occupant = *it;
				switch (occupant->GetType())
				{
				case 0x74758926:
				{
					unsigned long floraId;
					if (occupant->GetLotTag(&floraId) && ids_0045D690.find(floraId) == ids_0045D690.end())
						DAT_00b43cec_0045D690->GetFloraSimulator()->RemoveFlora(occupant, 0);
					break;
				}
				case 0xa823821e:
				{
					unsigned long propId;
					if (occupant->GetLotTag(&propId) && ids_0045D690.find(propId) == ids_0045D690.end())
						DAT_00b43cec_0045D690->GetPropManager()->RemovePropA(occupant);
					break;
				}
				}
				occupant->Release();
			}
		}
	}
	delete lots;
	DAT_00b43d58_0045D690->AddCallback(FUN_0045d310_0045D690, DAT_00b43d58_0045D690);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
