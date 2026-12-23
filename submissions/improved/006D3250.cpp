//@@block 006D3250
// cSC4NeighborsSimulator::GetDealCost(): price of a neighbour deal (power, water or garbage) from the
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
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);   // +0x0C
	virtual void Free(void *p);   // +0x10
};
struct AllocatorServiceHold
{
	cIGZAllocatorService *p;
	~AllocatorServiceHold();   // 0x411870
};

// List allocator on the GZ allocator service; every node type has its own cached service pointer.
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
		if (sService == 0)
		{
			AllocatorServiceHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }

	static cIGZAllocatorService *sService;   // 0xB20D58
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4NeighborDeal : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int32_t GetAmount() const;   // +0x28
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal>, ListAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > DealList;

class cISC4RegionalCity : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual double vfn_0xD8(int32_t commodity) const;   // TODO(names): capacity and demand figures of one commodity
	virtual void vfn_0xDC();
	virtual double vfn_0xE0(int32_t commodity) const;
	virtual void vfn_0xE4();
	virtual double vfn_0xE8(int32_t commodity) const;
	virtual void vfn_0xEC();
	virtual double vfn_0xF0(int32_t commodity) const;
	virtual void vfn_0xF4();
	virtual double vfn_0xF8(int32_t commodity) const;   // base price
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual cISC4RegionalCity *GetRegionalCity();   // +0x90
};
extern cISC4App *gSC4App;   // 0xB43C94
class cISCPropertyHolder;
class cISCExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x1C
};
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, float *value);    // 0x5FD4F0
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, double *value);   // 0x5FD530
class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input) const;   // 0x5F4250
};

class cSC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual bool FindDeals(uint32_t type, const cISC4RegionalCity *city, DealList &deals) const;   // +0x74
	double GetDealCost(uint32_t type, double amount, const cISC4RegionalCity *otherCity) const;

	char pad_0x04[0x24];
	cISCExemplar *mExemplar;        // +0x28
	cSC4ResponseCurve mPriceCurve;  // +0x2C
};

#pragma code_seg(".text$006D3250")
double cSC4NeighborsSimulator::GetDealCost(uint32_t type, double amount, const cISC4RegionalCity *otherCity) const
{
	const cISC4RegionalCity *importer = gSC4App->GetRegionalCity();
	const cISC4RegionalCity *exporter = otherCity;
	bool fromOtherCity = true;
	cISCPropertyHolder *properties = mExemplar->AsPropertyHolder();
	float unit = 1.0f;
	float minimum = 0.0f;
	GetPropertyValue(properties, 0xea4ad2ff, &unit);
	if (amount < 1e-8)
		return 0.0;

	int32_t commodity;      // stays unset for an unknown type, as in the binary
	switch (type)
	{
	case 0x4773ffe0:
		fromOtherCity = false;
	case 0x4773ffe1:
		commodity = 1;
		GetPropertyValue(properties, 0xea46932c, &minimum);
		break;
	case 0x4773ffe2:
		fromOtherCity = false;
	case 0x4773ffe3:
		commodity = 2;
		GetPropertyValue(properties, 0x6a469337, &minimum);
		break;
	case 0x4773ffe4:
		fromOtherCity = false;
	case 0x4773ffe5:
		commodity = 3;
		GetPropertyValue(properties, 0x8a46933d, &minimum);
		break;
	}

	DealList deals;
	FindDeals(type, otherCity, deals);
	double existing = 0.0;
	if (deals.begin() != deals.end())
		existing = (*deals.begin())->GetAmount();
	if (!fromOtherCity)
	{
		exporter = importer;
		importer = otherCity;
	}

	double exporterCapacity = exporter->vfn_0xF0(commodity) + exporter->vfn_0xD8(commodity);
	double importerCapacity = importer->vfn_0xF0(commodity) + importer->vfn_0xD8(commodity) - existing;
	double exporterDemand = exporter->vfn_0xE8(commodity) + exporter->vfn_0xE0(commodity) - existing;
	double importerDemand = importer->vfn_0xE8(commodity) + importer->vfn_0xE0(commodity);
	minimum = minimum / unit + 1.0f;
	if (exporterCapacity < minimum)
		exporterCapacity = minimum;
	double surplus = 1.0 - (exporterCapacity - exporterDemand);
	if (importerDemand < 1e-8)
		importerDemand = 1e-8;
	if (amount < 1e-8)
		amount = 1e-8;

	double maximumMarkup = 1.0;
	double minimumMarkup = 1.0;
	GetPropertyValue(properties, 0xca469346, &maximumMarkup);
	maximumMarkup += 1.0;
	GetPropertyValue(properties, 0x6a469342, &minimumMarkup);
	minimumMarkup += 1.0;
	double basePrice = importer->vfn_0xF8(commodity);
	double lowest = minimumMarkup * basePrice;
	double highest = basePrice * maximumMarkup;
	double exporterFactor = mPriceCurve.GetOutputValue(surplus / amount);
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
// improves: 006D3250
