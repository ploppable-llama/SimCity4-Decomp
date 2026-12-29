#include <stddef.h>
#include <new>
#include <list>
#include "cRZString.h"

// Same class as the shared cRZAutoRefCount.h, with the copy constructor that list nodes need.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *other) : p(other)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T **AsPtrPtr() { return &p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZFramework
{
public:
	virtual void vfn_0x00_006D38F0(); virtual void vfn_0x04_006D38F0(); virtual void vfn_0x08_006D38F0(); virtual void vfn_0x0C_006D38F0();
	virtual void vfn_0x10_006D38F0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService_006D38F0
{
public:
	virtual void vfn_0x00_006D38F0(); virtual void vfn_0x04_006D38F0(); virtual void vfn_0x08_006D38F0();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *p);   // +0x10
};
struct AllocatorServiceHold_006D38F0
{
	cIGZAllocatorService_006D38F0 *p;
	~AllocatorServiceHold_006D38F0();   // 0x411870
};

// List allocator on the GZ allocator service; every node type has its own cached service pointer.
template <class T> class ListAlloc_006D38F0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006D38F0<U> other; };
	ListAlloc_006D38F0() {}
	ListAlloc_006D38F0(const ListAlloc_006D38F0 &) {}
	template <class U> ListAlloc_006D38F0(const ListAlloc_006D38F0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006D38F0 *Service_006D38F0()
	{
		if (sService == 0)
		{
			AllocatorServiceHold_006D38F0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006D38F0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006D38F0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }

	static cIGZAllocatorService_006D38F0 *sService;
};
template <class T, class U> inline bool operator==(const ListAlloc_006D38F0<T> &, const ListAlloc_006D38F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006D38F0<T> &, const ListAlloc_006D38F0<U> &) { return false; }

class cIGZDate_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0();
	virtual void vfn_0x2C_006D38F0(); virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0();
	virtual void vfn_0x3C_006D38F0(); virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0(); virtual void vfn_0x48_006D38F0();
	virtual void vfn_0x4C_006D38F0(); virtual void vfn_0x50_006D38F0(); virtual void vfn_0x54_006D38F0(); virtual void vfn_0x58_006D38F0();
	virtual void vfn_0x5C_006D38F0(); virtual void vfn_0x60_006D38F0(); virtual void vfn_0x64_006D38F0(); virtual void vfn_0x68_006D38F0();
	virtual void vfn_0x6C_006D38F0(); virtual void vfn_0x70_006D38F0(); virtual void vfn_0x74_006D38F0(); virtual void vfn_0x78_006D38F0();
	virtual void vfn_0x7C_006D38F0(); virtual void vfn_0x80_006D38F0(); virtual void vfn_0x84_006D38F0();
	virtual int32_t operator-(const cIGZDate_006D38F0 &other) const;   // +0x88
	virtual int32_t operator+(int32_t days) const;   // +0x8C
};
class cRZDate_006D38F0
{
public:
	virtual ~cRZDate_006D38F0();
	uint32_t dateCode;
};
class cGZDate_006D38F0 : public cRZDate_006D38F0, public cIGZDate_006D38F0
{
public:
	cGZDate_006D38F0();                        // 0x913177
	cGZDate_006D38F0(const cIGZDate_006D38F0 &date);    // 0x912DFA
	cGZDate_006D38F0(uint32_t dateCode);       // 0x912E7B
	virtual ~cGZDate_006D38F0();               // 0x9128BF
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;
};

class cISC4NeighborDeal_006D38F0;
class cISC4RegionalCity_006D38F0;
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal_006D38F0>, ListAlloc_006D38F0<cRZAutoRefCount<cISC4NeighborDeal_006D38F0> > > DealList_006D38F0;
typedef std::list<cRZAutoRefCount<cISC4RegionalCity_006D38F0>, ListAlloc_006D38F0<cRZAutoRefCount<cISC4RegionalCity_006D38F0> > > CityList_006D38F0;

class cISC4NeighborDeal_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual cISC4RegionalCity_006D38F0 *GetCityOnOtherSideOfConnection() const;   // +0x1C
	virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0(); virtual void vfn_0x2C_006D38F0();
	virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0(); virtual void vfn_0x3C_006D38F0();
	virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0(); virtual void vfn_0x48_006D38F0(); virtual void vfn_0x4C_006D38F0();
	virtual void vfn_0x50_006D38F0(); virtual void vfn_0x54_006D38F0(); virtual void vfn_0x58_006D38F0(); virtual void vfn_0x5C_006D38F0();
	virtual void GetStartDate(cIGZDate_006D38F0 &date) const;   // +0x60
	virtual void SetStartDate(const cIGZDate_006D38F0 &date);   // +0x64
	virtual void GetExpirationDate(cIGZDate_006D38F0 &date) const;   // +0x68
	virtual void SetExpirationDate(const cIGZDate_006D38F0 &date);   // +0x6C
	virtual void GetCurrentDate(cIGZDate_006D38F0 &date) const;   // +0x70
	virtual void SetCurrentDate(const cIGZDate_006D38F0 &date);   // +0x74
	virtual void GetSuspensionDate(cIGZDate_006D38F0 &date) const;   // +0x78
	virtual void SetSuspensionDate(const cIGZDate_006D38F0 &date);   // +0x7C
	virtual void vfn_0x80_006D38F0(); virtual void vfn_0x84_006D38F0(); virtual void vfn_0x88_006D38F0(); virtual void vfn_0x8C_006D38F0();
	virtual void vfn_0x90_006D38F0();
	virtual void SetFlags(int32_t flags, bool value);   // +0x94
	virtual void vfn_0x98_006D38F0(); virtual void vfn_0x9C_006D38F0();
	virtual bool Clone(cISC4NeighborDeal_006D38F0 **out, bool flag) const;   // +0xA0
};
class cISC4RegionalCity_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0();
	virtual void GetPosition(int32_t &x, int32_t &z) const;   // +0x14
	virtual void vfn_0x18_006D38F0(); virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0();
	virtual void vfn_0x28_006D38F0(); virtual void vfn_0x2C_006D38F0(); virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0();
	virtual void vfn_0x38_006D38F0(); virtual void vfn_0x3C_006D38F0(); virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0();
	virtual void vfn_0x48_006D38F0(); virtual void vfn_0x4C_006D38F0(); virtual void vfn_0x50_006D38F0(); virtual void vfn_0x54_006D38F0();
	virtual void vfn_0x58_006D38F0(); virtual void vfn_0x5C_006D38F0(); virtual void vfn_0x60_006D38F0(); virtual void vfn_0x64_006D38F0();
	virtual void vfn_0x68_006D38F0(); virtual void vfn_0x6C_006D38F0(); virtual void vfn_0x70_006D38F0(); virtual void vfn_0x74_006D38F0();
	virtual void vfn_0x78_006D38F0(); virtual void vfn_0x7C_006D38F0(); virtual void vfn_0x80_006D38F0(); virtual void vfn_0x84_006D38F0();
	virtual void vfn_0x88_006D38F0(); virtual void vfn_0x8C_006D38F0(); virtual void vfn_0x90_006D38F0(); virtual void vfn_0x94_006D38F0();
	virtual void vfn_0x98_006D38F0(); virtual void vfn_0x9C_006D38F0(); virtual void vfn_0xA0_006D38F0(); virtual void vfn_0xA4_006D38F0();
	virtual void vfn_0xA8_006D38F0(); virtual void vfn_0xAC_006D38F0(); virtual void vfn_0xB0_006D38F0(); virtual void vfn_0xB4_006D38F0();
	virtual void vfn_0xB8_006D38F0(); virtual void vfn_0xBC_006D38F0(); virtual void vfn_0xC0_006D38F0(); virtual void vfn_0xC4_006D38F0();
	virtual void vfn_0xC8_006D38F0(); virtual void vfn_0xCC_006D38F0(); virtual void vfn_0xD0_006D38F0(); virtual void vfn_0xD4_006D38F0();
	virtual void vfn_0xD8_006D38F0(); virtual void vfn_0xDC_006D38F0(); virtual void vfn_0xE0_006D38F0(); virtual void vfn_0xE4_006D38F0();
	virtual void vfn_0xE8_006D38F0(); virtual void vfn_0xEC_006D38F0(); virtual void vfn_0xF0_006D38F0(); virtual void vfn_0xF4_006D38F0();
	virtual void vfn_0xF8_006D38F0(); virtual void vfn_0xFC_006D38F0(); virtual void vfn_0x100_006D38F0(); virtual void vfn_0x104_006D38F0();
	virtual void vfn_0x108_006D38F0(); virtual void vfn_0x10C_006D38F0();
	virtual void UpdateLocalDeals();   // +0x110
	virtual void SetLocalDeals(DealList_006D38F0 &deals);   // +0x114
	virtual void GetLocalDeals(DealList_006D38F0 &deals);   // +0x118
	virtual void UpdateImportExport();   // +0x11C
};
class cISC4NeighborConnection_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0();
	virtual void Repair(cISC4RegionalCity_006D38F0 *city);   // +0x28
};
class cISC4Region_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0();
	virtual cRZAutoRefCount<cISC4RegionalCity_006D38F0> *GetCity(int32_t x, int32_t z);   // +0x2C
	virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0();
	virtual bool ReloadCity(cRZAutoRefCount<cISC4RegionalCity_006D38F0> *&city);   // +0x3C
};
class cISC4App_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0();
	virtual void vfn_0x2C_006D38F0(); virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0();
	virtual void vfn_0x3C_006D38F0(); virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0(); virtual void vfn_0x48_006D38F0();
	virtual void vfn_0x4C_006D38F0(); virtual void vfn_0x50_006D38F0(); virtual void vfn_0x54_006D38F0(); virtual void vfn_0x58_006D38F0();
	virtual void vfn_0x5C_006D38F0(); virtual void vfn_0x60_006D38F0(); virtual void vfn_0x64_006D38F0(); virtual void vfn_0x68_006D38F0();
	virtual void vfn_0x6C_006D38F0(); virtual void vfn_0x70_006D38F0(); virtual void vfn_0x74_006D38F0(); virtual void vfn_0x78_006D38F0();
	virtual void vfn_0x7C_006D38F0(); virtual void vfn_0x80_006D38F0(); virtual void vfn_0x84_006D38F0(); virtual void vfn_0x88_006D38F0();
	virtual cISC4Region_006D38F0 *GetRegion();   // +0x8C
	virtual cISC4RegionalCity_006D38F0 *GetRegionalCity();   // +0x90
};
class cIGZMessageTarget2_006D38F0 : public cIGZUnknown
{
public:
};
class cISC4Simulator_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual const cIGZDate_006D38F0 *GetSimDate() const;   // +0x1C
	virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0(); virtual void vfn_0x2C_006D38F0();
	virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0(); virtual void vfn_0x3C_006D38F0();
	virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0(); virtual void vfn_0x48_006D38F0();
	virtual bool AddAgent(cIGZMessageTarget2_006D38F0 *agent, int32_t interval, const cIGZString &name, uint32_t priority);   // +0x4C
};
class cIGZMessageServer2_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0();
	virtual bool AddNotification(cIGZMessageTarget2_006D38F0 *target, uint32_t messageType);   // +0x14
};
class cISC4City_006D38F0 : public cIGZUnknown
{
public:
};
class cISCProperty_006D38F0;
class cISCPropertyHolder_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual void vfn_0x1C_006D38F0(); virtual void vfn_0x20_006D38F0();
	virtual cISCProperty_006D38F0 *GetProperty(uint32_t id);   // +0x24
};
class cISCResExemplar_006D38F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D38F0(); virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0();
	virtual cISCPropertyHolder_006D38F0 *AsISCPropertyHolder();   // +0x1C
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZPersistResourceManager_006D38F0 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t unknown, void *context);   // +0x0C
};
class cSC4DealCurve_006D38F0
{
public:
	void Load(cISCProperty_006D38F0 *property);   // 0x5F4620
	int data[4];
};

extern cIGZPersistResourceManager_006D38F0 *gResourceManager_006D38F0;   // 0xB43CA8
extern cISC4Simulator_006D38F0 *gSimulator_006D38F0;                     // 0xB43D5C
extern cIGZMessageServer2_006D38F0 *gMessageServer_006D38F0;             // 0xB43CCC
extern cISC4City_006D38F0 *gCity_006D38F0;                               // 0xB43CEC
extern cISC4App_006D38F0 *gApp_006D38F0;                                 // 0xB43C94
extern bool gWasInitialized_006D38F0;                 // 0xB49B14

class cISC4NeighborsSimulator_006D38F0 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10_006D38F0(); virtual void vfn_0x14_006D38F0(); virtual void vfn_0x18_006D38F0(); virtual void vfn_0x1C_006D38F0();
	virtual void vfn_0x20_006D38F0(); virtual void vfn_0x24_006D38F0(); virtual void vfn_0x28_006D38F0(); virtual void vfn_0x2C_006D38F0();
	virtual void vfn_0x30_006D38F0(); virtual void vfn_0x34_006D38F0(); virtual void vfn_0x38_006D38F0(); virtual void vfn_0x3C_006D38F0();
	virtual void vfn_0x40_006D38F0(); virtual void vfn_0x44_006D38F0(); virtual void vfn_0x48_006D38F0(); virtual void vfn_0x4C_006D38F0();
	virtual void GetAdjacentCities_006D38F0(CityList_006D38F0 &cities, bool flag) const;   // +0x50
};
class cSC4NeighborsSimulator_006D38F0 : public cISC4NeighborsSimulator_006D38F0, public cIGZMessageTarget2_006D38F0
{
public:
	virtual bool Init();

	uint32_t refCount;                              // +0x08
	bool unknown_0x0c;
	bool isInitialized;                             // +0x0d
	uint32_t unknown_0x10;
	cISC4City_006D38F0 *city;                                // +0x14
	cIGZMessageServer2_006D38F0 *messageServer;              // +0x18
	std::list<cISC4NeighborConnection_006D38F0 *> connections;   // +0x1c
	DealList_006D38F0 deals;                                 // +0x20
	uint32_t unknown_0x24;
	cRZAutoRefCount<cISCResExemplar_006D38F0> tuning;        // +0x28
	cSC4DealCurve_006D38F0 dealCurve;                        // +0x2c
	bool unknown_0x3c;                              // +0x3c
	bool unknown_0x3d;                              // +0x3d
};

#pragma code_seg(".text$006D38F0")
bool cSC4NeighborsSimulator_006D38F0::Init()
{
	if (!isInitialized)
	{
		isInitialized = true;
		if (!tuning)
		{
			cIGZPersistResourceManager_006D38F0 *resourceManager = gResourceManager_006D38F0;
			cGZPersistResourceKey key(0x6534284a, 0x7a4a8458, 0x6a469021);
			resourceManager->GetResource(key, 0xa52160f5, tuning.AsPPVoid(), 0, 0);
			if (tuning)
			{
				cISCProperty_006D38F0 *curve = tuning->AsISCPropertyHolder()->GetProperty(0x0a469353);
				if (curve)
					dealCurve.Load(curve);
			}
		}
		if (!gWasInitialized_006D38F0)
			gWasInitialized_006D38F0 = true;
		cISC4Simulator_006D38F0 *simulator = gSimulator_006D38F0;
		if (simulator)
		{
			cRZString name("cSC4NeighborsSimulator");
			simulator->AddAgent(this, 6, name, 2);
			simulator->AddAgent(this, 4, name, 2);
			simulator->AddAgent(this, 10, name, 2);
		}
		if (!messageServer)
		{
			messageServer = gMessageServer_006D38F0;
			messageServer->AddRef();
			messageServer->AddNotification(this, 0xaa7a014d);
			messageServer->AddNotification(this, 0x278e6003);
			messageServer->AddNotification(this, 0xea418d8f);
			messageServer->AddNotification(this, 0x6ac284f3);
			messageServer->AddNotification(this, 0x99ef1143);
			messageServer->AddNotification(this, 0x26d31ec5);
			messageServer->AddNotification(this, 0x26d31ec4);
		}
		if (!city)
		{
			city = gCity_006D38F0;
			city->AddRef();
		}

		cISC4RegionalCity_006D38F0 *ownCity = gApp_006D38F0->GetRegionalCity();
		for (std::list<cISC4NeighborConnection_006D38F0 *>::iterator it = connections.begin(); it != connections.end(); ++it)
			(*it)->Repair(ownCity);

		CityList_006D38F0 cities;
		GetAdjacentCities_006D38F0(cities, false);
		while (!cities.empty())
		{
			cRZAutoRefCount<cISC4RegionalCity_006D38F0> neighbor = cities.back();
			int32_t x, z;
			neighbor->GetPosition(x, z);
			cRZAutoRefCount<cISC4RegionalCity_006D38F0> *regionCity = gApp_006D38F0->GetRegion()->GetCity(x, z);
			if (regionCity && *regionCity)
				gApp_006D38F0->GetRegion()->ReloadCity(regionCity);
			cities.pop_back();
		}
		cities.clear();
		GetAdjacentCities_006D38F0(cities, false);
		cISC4RegionalCity_006D38F0 *currentCity = gApp_006D38F0->GetRegionalCity();
		currentCity->UpdateLocalDeals();
		deals.clear();
		while (!cities.empty())
		{
			cISC4RegionalCity_006D38F0 *neighbor = cities.back();
			if (neighbor && neighbor != currentCity)
			{
				DealList_006D38F0 neighborDeals;
				neighbor->UpdateLocalDeals();
				neighbor->GetLocalDeals(neighborDeals);
				while (!neighborDeals.empty())
				{
					cISC4NeighborDeal_006D38F0 *source = neighborDeals.back();
					cRZAutoRefCount<cISC4NeighborDeal_006D38F0> deal;
					if (source->Clone(deal.AsPtrPtr(), false) && deal && deal->GetCityOnOtherSideOfConnection())
					{
						deal->SetFlags(0x80, false);
						deals.push_back(deal);
						cGZDate_006D38F0 startDate;
						cGZDate_006D38F0 currentDate;
						cGZDate_006D38F0 expirationDate;
						cGZDate_006D38F0 suspensionDate;
						cGZDate_006D38F0 today_006D38F0(*gSimulator_006D38F0->GetSimDate());
						deal->GetCurrentDate(currentDate);
						deal->GetStartDate(startDate);
						deal->GetExpirationDate(expirationDate);
						deal->GetSuspensionDate(suspensionDate);
						int32_t days = today_006D38F0 - currentDate;
						deal->SetCurrentDate(cGZDate_006D38F0(currentDate + days));
						deal->SetStartDate(cGZDate_006D38F0(startDate + days));
						deal->SetExpirationDate(cGZDate_006D38F0(expirationDate + days));
						deal->SetSuspensionDate(cGZDate_006D38F0(suspensionDate + days));
					}
					neighborDeals.pop_back();
				}
			}
			cities.pop_back();
		}

		{
			CityList_006D38F0 neighbors;
			GetAdjacentCities_006D38F0(neighbors, false);
			cISC4RegionalCity_006D38F0 *regionalCity = gApp_006D38F0->GetRegionalCity();
			while (!neighbors.empty())
			{
				cISC4RegionalCity_006D38F0 *neighbor = neighbors.back();
				if (neighbor)
				{
					neighbor->SetLocalDeals(deals);
					neighbor->UpdateImportExport();
				}
				neighbors.pop_back();
			}
			regionalCity->SetLocalDeals(deals);
			regionalCity->UpdateImportExport();
			unknown_0x3c = false;
			unknown_0x3d = false;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
