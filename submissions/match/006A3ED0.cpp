// STLport set-up: containers go through the allocator proxy (inferred from the number of expanded container functions).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <new>
#include <list>
#include <map>
#include <set>
#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size) = 0;   // +0x0C
	virtual void Deallocate(void *p) = 0;        // +0x10
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

struct cAllocatorServiceHolder
{
	cIGZAllocatorService *p;
	cAllocatorServiceHolder() : p(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
// list allocator of the game's containers: the framework's allocator service, looked up once per element type
template <class T, class Owner> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U, Owner> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U, Owner> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (Owner::Get() == 0)
		{
			cAllocatorServiceHolder hold;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			Owner::Get() = hold.p;
		}
		return Owner::Get();
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
// (STLport asks an allocator of its own for this when it does not use nested rebind classes)
template <class T, class Owner, class U> inline ListAlloc<U, Owner> &__stl_alloc_rebind(ListAlloc<T, Owner> &a, const U *) { return (ListAlloc<U, Owner> &)a; }
template <class T, class U, class Owner> inline bool operator==(const ListAlloc<T, Owner> &, const ListAlloc<U, Owner> &) { return true; }
template <class T, class U, class Owner> inline bool operator!=(const ListAlloc<T, Owner> &, const ListAlloc<U, Owner> &) { return false; }

class cISCPropertyHolder;
class cISC4RegionalCity : public cIGZUnknown {};
class cISC4NeighborConnection : public cIGZUnknown
{
public:
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x0C
	virtual void vfn_0x10();
	virtual int GetType();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual cISC4RegionalCity *GetCityOnOtherSideOfConnection();   // +0x24
};
extern cIGZAllocatorService *gConnectionListAllocator;
struct cConnectionListOwner { static cIGZAllocatorService *&Get() { return gConnectionListAllocator; } };   // 0x00B207DC
extern cIGZAllocatorService *gCityListAllocator;
struct cCityListOwner { static cIGZAllocatorService *&Get() { return gCityListAllocator; } };         // 0x00B207E0
class tConnectionList : public std::list<cRZAutoRefCount<cISC4NeighborConnection>, ListAlloc<cRZAutoRefCount<cISC4NeighborConnection>, cConnectionListOwner> > {};
class tCityList : public std::list<cRZAutoRefCount<cISC4RegionalCity>, ListAlloc<cRZAutoRefCount<cISC4RegionalCity>, cCityListOwner> > {};

class cISC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void GetAllConnections(tConnectionList &connections);   // +0x40
	virtual void GetConnectionsOfType(int network, tConnectionList &connections);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void GetAdjacentCities(tCityList &cities, int scope);   // +0x50
	virtual void GetConnectedCities(tCityList &cities, int scope);   // +0x54
};
class cISC4TrafficSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual uint32_t GetTrafficArrived(cISCPropertyHolder *connection, int kind);   // +0x54
};
extern cISC4TrafficSimulator *DAT_00b43da8;

class cISC4Demand : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void AddToSupplyValue(float amount);   // +0x40
};
class cISC4SeaportDeveloper : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual uint32_t vfn_0x34();
};
class cISC4AirportDeveloper : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual uint32_t vfn_0x34();
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C();
	virtual cISC4SeaportDeveloper *GetSeaportDeveloper();   // +0x130
	virtual cISC4AirportDeveloper *GetAirportDeveloper();   // +0x134
};

// Member and method names are inferred from their use here: demand 0x3800 receives the first total,
// demands 0x4800 and 0x4900 the second.
inline bool Contains(const std::set<cISC4RegionalCity *> &cities, cISC4RegionalCity *city) { return cities.find(city) != cities.end(); }
class cSC4DemandSimulator
{
public:
	void UpdateConnectionDemand();

private:
	char pad_0x00[0x34];
	cISC4City *mCity;   // +0x34
	char pad_0x38[0x0c];
	cISC4NeighborsSimulator *mNeighborsSimulator;   // +0x44
	char pad_0x48[8];
	std::map<unsigned long, cISC4Demand *> mDemands;   // +0x50
	char pad_0x5c[0x4c];
	float mCommercialCap;   // +0xa8
	float mIndustrialCap;   // +0xac
	char pad_0xb0[0x0c];
	std::vector<float> mConnectionWeights;   // +0xbc
	float mCommercialFactor_0x134;   // +0xc8
	float mIndustrialFactor_0x130;   // +0xcc
	float mTrafficFactor;   // +0xd0
	float mIndustrialFactor_0x134;   // +0xd4
	float mCommercialFactor_0x130;   // +0xd8
};

#pragma code_seg(".text$006A3ED0")
// Recomputes the commercial and industrial demand caps from the connections to neighbour cities, the airport and the seaport.
void cSC4DemandSimulator::UpdateConnectionDemand()
{
	float previousCommercialCap = mCommercialCap;
	float previousIndustrialCap = mIndustrialCap;
	mIndustrialCap = 0.0f;
	mCommercialCap = 0.0f;

	tConnectionList allConnections;
	mNeighborsSimulator->GetAllConnections(allConnections);
	for (tConnectionList::iterator it = allConnections.begin(); it != allConnections.end(); it++)
	{
		cISC4NeighborConnection *connection = *it;
		switch (connection->GetType())
		{
		case 1:
		case 2:
		case 3:
		case 8:
		case 10:
		case 12:
		{
			cISC4TrafficSimulator *trafficSimulator = DAT_00b43da8;
			uint32_t arrived = trafficSimulator->GetTrafficArrived(connection->AsISCPropertyHolder(), 3);
			mIndustrialCap += arrived;
			break;
		}
		}
	}
	mIndustrialCap *= mTrafficFactor;

	tCityList connectedCities;
	mNeighborsSimulator->GetConnectedCities(connectedCities, 0);
	int cityCount = connectedCities.size();

	// Network 8 skips the cities that networks 3 and 12 already reach.
	tConnectionList connections3;
	std::set<cISC4RegionalCity *> cities3;
	mNeighborsSimulator->GetConnectionsOfType(3, connections3);
	for (tConnectionList::iterator it = connections3.begin(); it != connections3.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities3.insert(city);
	}
	tConnectionList connections12;
	mNeighborsSimulator->GetConnectionsOfType(12, connections12);
	for (tConnectionList::iterator it = connections12.begin(); it != connections12.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities3.insert(city);
	}
	int count3 = connections3.size() + cities3.size();
	if (count3 < 1)
		count3 = 1;

	tConnectionList connections8;
	std::set<cISC4RegionalCity *> cities8;
	mNeighborsSimulator->GetConnectionsOfType(8, connections8);
	for (tConnectionList::iterator it = connections8.begin(); it != connections8.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		if (!Contains(cities3, city))
			cities8.insert(city);
	}
	int count8 = connections8.size() + cities8.size();
	if (count8 < 1)
		count8 = 1;

	tConnectionList connections2;
	std::set<cISC4RegionalCity *> cities2;
	mNeighborsSimulator->GetConnectionsOfType(2, connections2);
	for (tConnectionList::iterator it = connections2.begin(); it != connections2.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		if (!Contains(cities3, city) || !Contains(cities8, city))
			cities2.insert(city);
	}
	int count2 = connections2.size() + cities2.size();
	if (count2 < 1)
		count2 = 1;

	tConnectionList connections10;
	std::set<cISC4RegionalCity *> cities10;
	mNeighborsSimulator->GetConnectionsOfType(10, connections10);
	for (tConnectionList::iterator it = connections10.begin(); it != connections10.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		if (!Contains(cities3, city) || !Contains(cities8, city) || !Contains(cities2, city))
			cities10.insert(city);
	}
	int count10 = connections10.size() + cities10.size();
	if (count10 < 1)
		count10 = 1;

	tConnectionList connections1;
	std::set<cISC4RegionalCity *> cities1;
	mNeighborsSimulator->GetConnectionsOfType(1, connections1);
	for (tConnectionList::iterator it = connections1.begin(); it != connections1.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities1.insert(city);
	}
	int count1 = connections1.size() + cities1.size();
	if (count1 < 1)
		count1 = 1;

	tConnectionList connections7;
	std::set<cISC4RegionalCity *> cities7;
	mNeighborsSimulator->GetConnectionsOfType(7, connections7);
	for (tConnectionList::iterator it = connections7.begin(); it != connections7.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities7.insert(city);
	}
	tConnectionList connections11;
	mNeighborsSimulator->GetConnectionsOfType(11, connections11);
	for (tConnectionList::iterator it = connections11.begin(); it != connections11.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities7.insert(city);
	}
	tConnectionList connections6;
	mNeighborsSimulator->GetConnectionsOfType(6, connections6);
	for (tConnectionList::iterator it = connections6.begin(); it != connections6.end(); it++)
	{
		cISC4RegionalCity *city = (*it)->GetCityOnOtherSideOfConnection();
		cities7.insert(city);
	}
	int count7 = connections7.size() + connections6.size() + cities7.size();
	if (count7 < 1)
		count7 = 1;

	// 1.442695f = 1 / ln 2: the sum of the weighted base 2 logarithms
	mCommercialCap += (logf(count2) * mConnectionWeights[0] + logf(count7) * mConnectionWeights[7]
		+ logf(count1) * mConnectionWeights[1] + logf(count10) * mConnectionWeights[11]
		+ logf(count8) * mConnectionWeights[6] + logf(count3) * mConnectionWeights[2]) * 1.44269504f;

	float count_0x134 = mCity->GetAirportDeveloper()->vfn_0x34();
	mCommercialCap += count_0x134 * mCommercialFactor_0x134;
	mIndustrialCap += count_0x134 * mIndustrialFactor_0x134;
	float count_0x130 = mCity->GetSeaportDeveloper()->vfn_0x34();
	mIndustrialCap += count_0x130 * mIndustrialFactor_0x130;
	mCommercialCap += count_0x130 * mCommercialFactor_0x130;

	float industrialChange = mIndustrialCap - previousIndustrialCap;
	mDemands[0x4800]->AddToSupplyValue(industrialChange);
	mDemands[0x4900]->AddToSupplyValue(industrialChange);
	float commercialChange = mCommercialCap - previousCommercialCap;
	mDemands[0x3800]->AddToSupplyValue(commercialChange);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
