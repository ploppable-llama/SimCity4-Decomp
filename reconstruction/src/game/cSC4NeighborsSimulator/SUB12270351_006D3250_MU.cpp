// cSC4NeighborsSimulator_006D3250::GetDealCost(): price of a neighbour deal (power, water or garbage) from the
// capacity and demand of the exporting and the importing city.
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

	T *p;
};

class cIGZFramework
{
public:
	virtual void vfn_0x00_006D3250(); virtual void vfn_0x04_006D3250(); virtual void vfn_0x08_006D3250(); virtual void vfn_0x0C_006D3250();
	virtual void vfn_0x10_006D3250();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService_006D3250
{
public:
	virtual void vfn_0x00_006D3250(); virtual void vfn_0x04_006D3250(); virtual void vfn_0x08_006D3250();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *p);   // +0x10
};
struct AllocatorServiceHold_006D3250
{
	cIGZAllocatorService_006D3250 *p;
	~AllocatorServiceHold_006D3250();   // 0x411870
};

// List allocator on the GZ allocator service; every node type has its own cached service pointer.
template <class T> class ListAlloc_006D3250
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006D3250<U> other; };
	ListAlloc_006D3250() {}
	ListAlloc_006D3250(const ListAlloc_006D3250 &) {}
	template <class U> ListAlloc_006D3250(const ListAlloc_006D3250<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006D3250 *Service_006D3250()
	{
		if (sService == 0)
		{
			AllocatorServiceHold_006D3250 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006D3250()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006D3250()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }

	static cIGZAllocatorService_006D3250 *sService;   // 0xB20D58
};
template <class T, class U> inline bool operator==(const ListAlloc_006D3250<T> &, const ListAlloc_006D3250<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006D3250<T> &, const ListAlloc_006D3250<U> &) { return false; }

class cISC4NeighborDeal_006D3250 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D3250(); virtual void vfn_0x10_006D3250(); virtual void vfn_0x14_006D3250(); virtual void vfn_0x18_006D3250();
	virtual void vfn_0x1C_006D3250(); virtual void vfn_0x20_006D3250(); virtual void vfn_0x24_006D3250();
	virtual int32_t GetAmount() const;   // +0x28
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal_006D3250>, ListAlloc_006D3250<cRZAutoRefCount<cISC4NeighborDeal_006D3250> > > DealList_006D3250;

class cISC4RegionalCity_006D3250 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D3250(); virtual void vfn_0x10_006D3250(); virtual void vfn_0x14_006D3250(); virtual void vfn_0x18_006D3250();
	virtual void vfn_0x1C_006D3250(); virtual void vfn_0x20_006D3250(); virtual void vfn_0x24_006D3250(); virtual void vfn_0x28_006D3250();
	virtual void vfn_0x2C_006D3250(); virtual void vfn_0x30_006D3250(); virtual void vfn_0x34_006D3250(); virtual void vfn_0x38_006D3250();
	virtual void vfn_0x3C_006D3250(); virtual void vfn_0x40_006D3250(); virtual void vfn_0x44_006D3250(); virtual void vfn_0x48_006D3250();
	virtual void vfn_0x4C_006D3250(); virtual void vfn_0x50_006D3250(); virtual void vfn_0x54_006D3250(); virtual void vfn_0x58_006D3250();
	virtual void vfn_0x5C_006D3250(); virtual void vfn_0x60_006D3250(); virtual void vfn_0x64_006D3250(); virtual void vfn_0x68_006D3250();
	virtual void vfn_0x6C_006D3250(); virtual void vfn_0x70_006D3250(); virtual void vfn_0x74_006D3250(); virtual void vfn_0x78_006D3250();
	virtual void vfn_0x7C_006D3250(); virtual void vfn_0x80_006D3250(); virtual void vfn_0x84_006D3250(); virtual void vfn_0x88_006D3250();
	virtual void vfn_0x8C_006D3250(); virtual void vfn_0x90_006D3250(); virtual void vfn_0x94_006D3250(); virtual void vfn_0x98_006D3250();
	virtual void vfn_0x9C_006D3250(); virtual void vfn_0xA0_006D3250(); virtual void vfn_0xA4_006D3250(); virtual void vfn_0xA8_006D3250();
	virtual void vfn_0xAC_006D3250(); virtual void vfn_0xB0_006D3250(); virtual void vfn_0xB4_006D3250(); virtual void vfn_0xB8_006D3250();
	virtual void vfn_0xBC_006D3250(); virtual void vfn_0xC0_006D3250(); virtual void vfn_0xC4_006D3250(); virtual void vfn_0xC8_006D3250();
	virtual void vfn_0xCC_006D3250(); virtual void vfn_0xD0_006D3250(); virtual void vfn_0xD4_006D3250();
	virtual double vfn_0xD8(int32_t commodity) const;   // TODO(names): capacity and demand figures of one commodity
	virtual void vfn_0xDC_006D3250();
	virtual double vfn_0xE0(int32_t commodity) const;
	virtual void vfn_0xE4_006D3250();
	virtual double vfn_0xE8(int32_t commodity) const;
	virtual void vfn_0xEC_006D3250();
	virtual double vfn_0xF0(int32_t commodity) const;
	virtual void vfn_0xF4_006D3250();
	virtual double vfn_0xF8(int32_t commodity) const;   // base price
};
class cISC4App_006D3250 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D3250(); virtual void vfn_0x10_006D3250(); virtual void vfn_0x14_006D3250(); virtual void vfn_0x18_006D3250();
	virtual void vfn_0x1C_006D3250(); virtual void vfn_0x20_006D3250(); virtual void vfn_0x24_006D3250(); virtual void vfn_0x28_006D3250();
	virtual void vfn_0x2C_006D3250(); virtual void vfn_0x30_006D3250(); virtual void vfn_0x34_006D3250(); virtual void vfn_0x38_006D3250();
	virtual void vfn_0x3C_006D3250(); virtual void vfn_0x40_006D3250(); virtual void vfn_0x44_006D3250(); virtual void vfn_0x48_006D3250();
	virtual void vfn_0x4C_006D3250(); virtual void vfn_0x50_006D3250(); virtual void vfn_0x54_006D3250(); virtual void vfn_0x58_006D3250();
	virtual void vfn_0x5C_006D3250(); virtual void vfn_0x60_006D3250(); virtual void vfn_0x64_006D3250(); virtual void vfn_0x68_006D3250();
	virtual void vfn_0x6C_006D3250(); virtual void vfn_0x70_006D3250(); virtual void vfn_0x74_006D3250(); virtual void vfn_0x78_006D3250();
	virtual void vfn_0x7C_006D3250(); virtual void vfn_0x80_006D3250(); virtual void vfn_0x84_006D3250(); virtual void vfn_0x88_006D3250();
	virtual void vfn_0x8C_006D3250();
	virtual cISC4RegionalCity_006D3250 *GetRegionalCity();   // +0x90
};
extern cISC4App_006D3250 *gSC4App_006D3250;   // 0xB43C94
class cISCPropertyHolder_006D3250;
class cISCExemplar_006D3250 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D3250(); virtual void vfn_0x10_006D3250(); virtual void vfn_0x14_006D3250(); virtual void vfn_0x18_006D3250();
	virtual cISCPropertyHolder_006D3250 *AsPropertyHolder();   // +0x1C
};
bool GetPropertyValue_006D3250(cISCPropertyHolder_006D3250 *holder, uint32_t id, float *value);    // 0x5FD4F0
bool GetPropertyValue_006D3250(cISCPropertyHolder_006D3250 *holder, uint32_t id, double *value);   // 0x5FD530
class cSC4ResponseCurve_006D3250
{
public:
	float GetOutputValue(float input) const;   // 0x5F4250
};

class cSC4NeighborsSimulator_006D3250 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D3250(); virtual void vfn_0x10_006D3250(); virtual void vfn_0x14_006D3250(); virtual void vfn_0x18_006D3250();
	virtual void vfn_0x1C_006D3250(); virtual void vfn_0x20_006D3250(); virtual void vfn_0x24_006D3250(); virtual void vfn_0x28_006D3250();
	virtual void vfn_0x2C_006D3250(); virtual void vfn_0x30_006D3250(); virtual void vfn_0x34_006D3250(); virtual void vfn_0x38_006D3250();
	virtual void vfn_0x3C_006D3250(); virtual void vfn_0x40_006D3250(); virtual void vfn_0x44_006D3250(); virtual void vfn_0x48_006D3250();
	virtual void vfn_0x4C_006D3250(); virtual void vfn_0x50_006D3250(); virtual void vfn_0x54_006D3250(); virtual void vfn_0x58_006D3250();
	virtual void vfn_0x5C_006D3250(); virtual void vfn_0x60_006D3250(); virtual void vfn_0x64_006D3250(); virtual void vfn_0x68_006D3250();
	virtual void vfn_0x6C_006D3250(); virtual void vfn_0x70_006D3250();
	virtual bool FindDeals_006D3250(uint32_t type, const cISC4RegionalCity_006D3250 *city, DealList_006D3250 &deals) const;   // +0x74
	double GetDealCost(uint32_t type, double amount, const cISC4RegionalCity_006D3250 *otherCity) const;

	char pad_0x04[0x24];
	cISCExemplar_006D3250 *mExemplar;        // +0x28
	cSC4ResponseCurve_006D3250 mPriceCurve;  // +0x2C
};

#pragma code_seg(".text$006D3250")
double cSC4NeighborsSimulator_006D3250::GetDealCost(uint32_t type, double amount, const cISC4RegionalCity_006D3250 *otherCity) const
{
	const cISC4RegionalCity_006D3250 *importer = gSC4App_006D3250->GetRegionalCity();
	const cISC4RegionalCity_006D3250 *exporter = otherCity;
	bool fromOtherCity = true;
	cISCPropertyHolder_006D3250 *properties = mExemplar->AsPropertyHolder();
	float unit = 1.0f;
	float minimum = 0.0f;
	GetPropertyValue_006D3250(properties, 0xea4ad2ff, &unit);
	if (amount < 1e-8)
		return 0.0;

	int32_t commodity;      // stays unset for an unknown type, as in the binary
	switch (type)
	{
	case 0x4773ffe0:
		fromOtherCity = false;
	case 0x4773ffe1:
		commodity = 1;
		GetPropertyValue_006D3250(properties, 0xea46932c, &minimum);
		break;
	case 0x4773ffe2:
		fromOtherCity = false;
	case 0x4773ffe3:
		commodity = 2;
		GetPropertyValue_006D3250(properties, 0x6a469337, &minimum);
		break;
	case 0x4773ffe4:
		fromOtherCity = false;
	case 0x4773ffe5:
		commodity = 3;
		GetPropertyValue_006D3250(properties, 0x8a46933d, &minimum);
		break;
	}

	DealList_006D3250 deals;
	FindDeals_006D3250(type, exporter, deals);
	double existing = 0.0;
	if (deals.begin() != deals.end())
		existing = (*deals.begin())->GetAmount();
	if (!fromOtherCity)
	{
		const cISC4RegionalCity_006D3250 *thisCity = importer;
		importer = exporter;
		exporter = thisCity;
	}

	// first the capacity, below the shortfall that remains after the demand (one variable: both sit in the same stack slot)
	double exporterBalance = exporter->vfn_0xF0(commodity) + exporter->vfn_0xD8(commodity);
	double importerCapacity = importer->vfn_0xF0(commodity) + importer->vfn_0xD8(commodity) - existing;
	double exporterDemand = exporter->vfn_0xE8(commodity) + exporter->vfn_0xE0(commodity) - existing;
	double importerDemand = importer->vfn_0xE8(commodity) + importer->vfn_0xE0(commodity);
	minimum = minimum / unit + 1.0f;
	if (exporterBalance < minimum)
		exporterBalance = minimum;
	exporterBalance = 1.0 - (exporterBalance - exporterDemand);
	if (importerDemand < 1e-8)
		importerDemand = 1e-8;
	if (amount < 1e-8)
		amount = 1e-8;

	double maximumMarkup = 1.0;
	double minimumMarkup = 1.0;
	GetPropertyValue_006D3250(properties, 0xca469346, &maximumMarkup);
	maximumMarkup += 1.0;
	GetPropertyValue_006D3250(properties, 0x6a469342, &minimumMarkup);
	minimumMarkup += 1.0;
	double basePrice = importer->vfn_0xF8(commodity);
	double lowest = minimumMarkup * basePrice;
	double highest = basePrice * maximumMarkup;
	double exporterFactor = mPriceCurve.GetOutputValue(exporterBalance / amount);
	double importerFactor = mPriceCurve.GetOutputValue((importerDemand - amount - importerCapacity) / importerDemand);
	double price = (highest - lowest) * (exporterFactor + importerFactor) * 0.5 + lowest;
	if (price < lowest)
		price = lowest;
	if (price > highest)
		price = highest;
	return price * amount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
