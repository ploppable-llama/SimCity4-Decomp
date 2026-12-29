//@@block 00719290
// cSC4TrafficSimulator_00719290::Shutdown, 0x719290: releases everything the simulator holds.
#include <list>
#include <vector>
#include <map>
#include <hash_map>
#include <string>
#include <stddef.h>
#include <new>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00719290(); virtual void vfn_0x04_00719290(); virtual void vfn_0x08_00719290(); virtual void vfn_0x0c_00719290(); virtual void vfn_0x10_00719290();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00719290 {
	virtual void vfn_0x00_00719290(); virtual void vfn_0x04_00719290(); virtual void vfn_0x08_00719290();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00719290 { cIGZAllocatorService_00719290 *p; ~AllocHold_00719290(); };   // 0x411870
extern cIGZAllocatorService_00719290 *gListAllocService_00B207DC_00719290;   // 0xB207DC

template <class T> class ListAlloc_00719290
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00719290<U> other; };
	ListAlloc_00719290() {}
	ListAlloc_00719290(const ListAlloc_00719290 &) {}
	template <class U> ListAlloc_00719290(const ListAlloc_00719290<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00719290 *Service_00719290()
	{
		if (gListAllocService_00B207DC_00719290 == 0)
		{
			AllocHold_00719290 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00B207DC_00719290 = hold.p;
		}
		return gListAllocService_00B207DC_00719290;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00719290()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00719290()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00719290<T> &, const ListAlloc_00719290<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00719290<T> &, const ListAlloc_00719290<U> &) { return false; }

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cIGZUnknown { V1 virtual uint32_t AddRef(); virtual uint32_t Release(); };
// the simulators and managers of the city, as far as they share their first two methods (Init, Shutdown)
struct cISC4CitySubsystem_00719290 : cIGZUnknown { V1 virtual bool Shutdown(); };   // +0x10
struct cIGZMessageTarget2_00719290 { V1 };
struct cIGZMessageServer2_00719290 : cIGZUnknown { V1 V1 V1 virtual bool RemoveNotification(cIGZMessageTarget2_00719290 *target, uint32_t message); };   // +0x18
struct cISC4CommuteServer_00719290 { V16 V4 virtual void RemoveListener(cIGZMessageTarget2_00719290 *target); };   // +0x50
struct cISC4City_00719290 { V16 V16 V16 V1 V1 virtual cISC4CommuteServer_00719290 *vfn_0xc8(); };
extern cISC4City_00719290 *gB43CEC_00719290;


// fixed-size block allocator: 2 KB pages, the page header holds a free list and a use count
struct MemoryPage_00719290 { MemoryPage_00719290 *next, *prev; void *freeList; int useCount; };
struct MemoryPageList_00719290 { void ReleasePage(MemoryPage_00719290 *page); void ReturnPage(MemoryPage_00719290 *page); };   // 0x90D031, 0x90CFF9
extern MemoryPageList_00719290 gMemoryPages_00719290;   // 0xB0D484

struct PathNode_00719290 {
	char pad_0x00[0x14];
	PathNode_00719290 *next;               // +0x14
	static void operator delete(void *block)
	{
		MemoryPage_00719290 *page = reinterpret_cast<MemoryPage_00719290 *>(reinterpret_cast<uint32_t>(block) & 0xfffff800);
		*static_cast<void **>(block) = page->freeList;
		page->freeList = block;
		if (--page->useCount == 0)
			gMemoryPages_00719290.ReleasePage(page);
		else if (page->useCount == 0x4000003f)
			gMemoryPages_00719290.ReturnPage(page);
	}
};

struct PathListener_00719290;
struct PathListenerOwner_00719290 { int field_0x00; std::list<PathListener_00719290 *> listeners; };
struct PathListener_00719290 {
	int field_0x00;
	PathListenerOwner_00719290 *owner;     // +0x4
	~PathListener_00719290() { if (owner) owner->listeners.remove(this); }
};
struct TileList_00719290 { int field_0x00; std::list<int, ListAlloc_00719290<int> > tiles; };
struct NetworkEntry_00719290 { cIGZUnknown *object; char pad_0x04[0x18]; std::string name; };
struct TripRecorder_00719290 : cIGZUnknown { void Stop(); };   // 0x724760

class cISC4TrafficSimulator_00719290 { V1 };
class cSC4TrafficSimulator_00719290 : public cISC4TrafficSimulator_00719290, public cIGZMessageTarget2_00719290 {
public:
	bool Shutdown();
private:
	int field_0x08;
	bool initialized;                                 // +0xc
	int field_0x10;
	cIGZUnknown *object_0x14;
	cIGZMessageServer2_00719290 *messageServer;                // +0x18
	// inferred accessor: the reads in Shutdown need an inline function (plain field: one operand pair differs);
	// Init (0x0071E7E0) and 0x0070F460 match with it as well as without
	cIGZMessageServer2_00719290 *GetMessageServer_00719290() const { return messageServer; }
	cIGZUnknown *object_0x1c;
	char pad_0x20[0x10];
	cISC4CitySubsystem_00719290 *service_0x30, *service_0x34, *service_0x38, *service_0x3c, *service_0x40, *service_0x44, *service_0x48;
	std::vector<std::vector<long> > field_0x4c;   // long: its erase is the copy at 0x00461190, the int one is 0x0064CF40
	int *buffer_0x58;
	char pad_0x5c[0x20];
	std::vector<std::vector<PathNode_00719290 *> > pathNodes;  // +0x7c
	char pad_0x88[0x30];
	std::map<uint32_t, cIGZUnknown *> objects_0xb8;
	cRZAutoRefCount<cIGZUnknown> object_0xc4;
	char pad_0xc8[0x40];
	cRZAutoRefCount<TripRecorder_00719290> recorder;           // +0x108
	char pad_0x10c[0x58];
	std::vector<cISC4CitySubsystem_00719290 *> services_0x164;
	cISC4CitySubsystem_00719290 *service_0x170, *service_0x174;
	char pad_0x178[0x584];
	int *buffer_0x6fc;
	cISC4CitySubsystem_00719290 *service_0x700, *service_0x704;
	int field_0x708;
	std::hash_map<uint32_t, NetworkEntry_00719290> networks;   // +0x70c
	int field_0x720;
	cIGZUnknown *object_0x724, *object_0x728;
	char pad_0x72c[0xec];
	int *buffer_0x818;
	char pad_0x81c[0x14];
	cIGZUnknown *object_0x830, *object_0x834;
	char pad_0x838[0xcc];
	PathListener_00719290 *listener;                           // +0x904
	TileList_00719290 *tileList;                               // +0x908
	int field_0x90c;
	int *buffer_0x910;
};
#pragma code_seg(".text$00719290")
bool cSC4TrafficSimulator_00719290::Shutdown()
{
	std::hash_map<uint32_t, NetworkEntry_00719290>::iterator network;
	if (initialized)
	{
		initialized = false;
		if (object_0x1c)
		{
			object_0x1c->Release();
			object_0x1c = 0;
		}
		if (object_0x14)
		{
			object_0x14->Release();
			object_0x14 = 0;
		}
		if (service_0x30)
		{
			service_0x30->Shutdown();
			service_0x30->Release();
			service_0x30 = 0;
		}
		if (service_0x34)
		{
			service_0x34->Shutdown();
			service_0x34->Release();
			service_0x34 = 0;
		}
		if (service_0x38)
		{
			service_0x38->Shutdown();
			service_0x38->Release();
			service_0x38 = 0;
		}
		if (service_0x3c)
		{
			service_0x3c->Shutdown();
			service_0x3c->Release();
			service_0x3c = 0;
		}
		if (service_0x40)
		{
			service_0x40->Shutdown();
			service_0x40->Release();
			service_0x40 = 0;
		}
		if (service_0x44)
		{
			service_0x44->Shutdown();
			service_0x44->Release();
			service_0x44 = 0;
		}
		if (!services_0x164.empty())
		{
			for (uint32_t i = 0; i < services_0x164.size(); i++)
			{
				services_0x164[i]->Shutdown();
				services_0x164[i]->Release();
				services_0x164[i] = 0;
			}
			services_0x164.resize(0);
		}
		if (service_0x170)
		{
			service_0x170->Shutdown();
			service_0x170->Release();
			service_0x170 = 0;
		}
		if (service_0x48)
		{
			service_0x48->Shutdown();
			service_0x48->Release();
			service_0x48 = 0;
		}
		if (service_0x174)
		{
			service_0x174->Shutdown();
			service_0x174->Release();
			service_0x174 = 0;
		}
		field_0x4c.clear();
		if (service_0x700)
		{
			service_0x700->Shutdown();
			service_0x700->Release();
			service_0x700 = 0;
		}
		if (service_0x704)
		{
			service_0x704->Shutdown();
			service_0x704->Release();
			service_0x704 = 0;
		}
		if (!pathNodes.empty())
		{
			int rowCount = pathNodes.size();
			for (int row = 0; row < rowCount; row++)
			{
				int columnCount = pathNodes[row].size();
				for (int column = 0; column < columnCount; column++)
				{
					PathNode_00719290 *node = pathNodes[row][column];
					while (node)
					{
						PathNode_00719290 *next = node->next;
						delete node;
						node = next;
					}
				}
			}
		}
		pathNodes.clear();
		delete buffer_0x58;
		buffer_0x58 = 0;
		if (buffer_0x6fc)
		{
			delete buffer_0x6fc;
			buffer_0x6fc = 0;
		}
		if (object_0x724)
		{
			object_0x724->Release();
			object_0x724 = 0;
		}
		if (object_0x728)
		{
			object_0x728->Release();
			object_0x728 = 0;
		}
		for (network = networks.begin(); network != networks.end(); ++network)
			network->second.object->Release();
		networks.clear();
		if (buffer_0x818)
		{
			delete buffer_0x818;
			buffer_0x818 = 0;
		}
		if (object_0x830)
		{
			object_0x830->Release();
			object_0x830 = 0;
		}
		if (object_0x834)
		{
			object_0x834->Release();
			object_0x834 = 0;
		}
		if (listener)
		{
			delete listener;
			listener = 0;
		}
		if (buffer_0x910)
		{
			delete buffer_0x910;
			buffer_0x910 = 0;
		}
		if (tileList)
		{
			delete tileList;
			tileList = 0;
		}
		if (GetMessageServer_00719290())
		{
			GetMessageServer_00719290()->RemoveNotification(this, 0xc2c09554);
			GetMessageServer_00719290()->RemoveNotification(this, 0x8dac3e7);
			GetMessageServer_00719290()->RemoveNotification(this, 0x99ef1142);
			GetMessageServer_00719290()->RemoveNotification(this, 0x99ef1143);
			GetMessageServer_00719290()->RemoveNotification(this, 0x26d31ec1);
			GetMessageServer_00719290()->RemoveNotification(this, 0xe8bda2e7);
			GetMessageServer_00719290()->RemoveNotification(this, 0xc53d10aa);
			GetMessageServer_00719290()->RemoveNotification(this, 0x8a0d15da);
			GetMessageServer_00719290()->RemoveNotification(this, 0xea0d163e);
			GetMessageServer_00719290()->Release();
			messageServer = 0;
		}
		cISC4CommuteServer_00719290 *commuteServer = gB43CEC_00719290->vfn_0xc8();
		if (commuteServer)
			commuteServer->RemoveListener(this);
		for (std::map<uint32_t, cIGZUnknown *>::iterator object = objects_0xb8.begin(), end = objects_0xb8.end(); object != end; ++object)
			object->second->Release();
		objects_0xb8.clear();
		object_0xc4 = 0;
		if (recorder)
		{
			recorder->Stop();
			recorder = 0;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
