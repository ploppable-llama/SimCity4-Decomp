#include <stddef.h>
#include <new>
#include <list>
typedef unsigned int uint32_t;
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
// Same class as the shared cRZAutoRefCount.h, with the copy constructor that list nodes need.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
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

	T *p;
};
// List allocator on the GZ allocator service; its allocate() is the out-of-line 0x420FD0.
template <class T> struct DealAlloc
{
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer; typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef DealAlloc<U> other; };
	DealAlloc() {}
	DealAlloc(const DealAlloc &) {}
	template <class U> DealAlloc(const DealAlloc<U> &) {}
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(pointer p, size_type n);
	void construct(pointer p, const T &value) { new (p) T(value); }
	void destroy(pointer p) { p->~T(); }
};
struct cIGZDate : cIGZUnknown
{
	uint32_t DayNumber() const;         // 0x91297E, a direct call
};
struct cRZDate { cRZDate(); virtual void vfn_0x00(); uint32_t dateCode; };
struct cGZDate : cRZDate, cIGZDate
{
	cGZDate(const cIGZDate &date);      // 0x912DFA
	cGZDate(uint32_t dateCode);         // 0x912E7B
	virtual ~cGZDate();                 // 0x9128BF
	uint32_t refCount;                  // +0x0c
};
struct cISC4NeighborDeal : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetNeighbor(uint32_t cityId);              // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void SetStartDate(const cIGZDate &date);        // +0x64
	virtual void vfn_0x68();
	virtual void SetEndDate(const cIGZDate &date);          // +0x6c
	virtual void vfn_0x70();
	virtual void SetLastUpdateDate(const cIGZDate &date);   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void SetFlag(uint32_t flag, bool value);        // +0x94
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal>, DealAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > DealList;
struct cISCPropertyHolder;
struct cSC4NeighborEngine { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cISCPropertyHolder *AsPropertyHolder(); };   // +0x18
struct cISC4Simulator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual const cIGZDate *GetSimDate(); };                 // +0x1c
extern cISC4Simulator *gSimulator;    // 0xB43D5C
struct cRZRandom { cRZRandom(uint32_t seed); double RandomDoubleRangeUniform(double low, double high); char state[0x18]; };
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, float &value);   // 0x5FD4F0
inline int RoundToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if ((float)(result + 1) == value)
		++result;
	return result;
}
struct cSC4NeighborsSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual bool ProposeDeal(uint32_t dealType, uint32_t amount, cISC4NeighborDeal **deal);   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual cSC4NeighborEngine *GetEngine();   // +0x94
	char pad_0x04[0x1c];
	DealList deals;                            // +0x20
	bool CreateDealProposition(uint32_t dealType, uint32_t cityId, uint32_t amount, DealList &proposals, bool isActive);
};
#pragma code_seg(".text$006D0520")
bool cSC4NeighborsSimulator::CreateDealProposition(uint32_t dealType, uint32_t cityId, uint32_t amount, DealList &proposals, bool isActive)
{
	cRZAutoRefCount<cISC4NeighborDeal> deal;
	if (ProposeDeal(dealType, amount, deal.AsPtrPtr()))
	{
		if (isActive)
		{
			deal->SetFlag(0x80, false);
			deals.push_back(deal);
		}
		deal->SetNeighbor(cityId);
		float years = 1.0f;
		float maxYears = 5.0f;
		cISCPropertyHolder *properties = GetEngine()->AsPropertyHolder();
		GetPropertyValue(properties, 0xaa46934b, years);
		GetPropertyValue(properties, 0xea46934f, maxYears);
		if (years > maxYears)
			maxYears = years;
		static cRZRandom random(0xffffffff);
		years = (float)random.RandomDoubleRangeUniform(years, maxYears + 0.001);
		cGZDate startDate(*gSimulator->GetSimDate());
		cGZDate endDate(startDate.DayNumber() + RoundToInt(years) * 365);
		deal->SetLastUpdateDate(startDate);
		deal->SetStartDate(startDate);
		deal->SetEndDate(endDate);
		proposals.push_back(deal);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
