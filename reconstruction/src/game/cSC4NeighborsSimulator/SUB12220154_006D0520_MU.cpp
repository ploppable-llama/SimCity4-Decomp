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
template <class T> struct DealAlloc_006D0520
{
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer; typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef DealAlloc_006D0520<U> other; };
	DealAlloc_006D0520() {}
	DealAlloc_006D0520(const DealAlloc_006D0520 &) {}
	template <class U> DealAlloc_006D0520(const DealAlloc_006D0520<U> &) {}
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(pointer p, size_type n);
	void construct(pointer p, const T &value) { new (p) T(value); }
	void destroy(pointer p) { p->~T(); }
};
struct cIGZDate_006D0520 : cIGZUnknown
{
	uint32_t DayNumber() const;         // 0x91297E, a direct call
};
struct cRZDate_006D0520 { cRZDate_006D0520(); virtual void vfn_0x00_006D0520(); uint32_t dateCode; };
struct cGZDate_006D0520 : cRZDate_006D0520, cIGZDate_006D0520
{
	cGZDate_006D0520(const cIGZDate_006D0520 &date);      // 0x912DFA
	cGZDate_006D0520(uint32_t dateCode);         // 0x912E7B
	virtual ~cGZDate_006D0520();                 // 0x9128BF
	uint32_t refCount;                  // +0x0c
};
struct cISC4NeighborDeal_006D0520 : cIGZUnknown
{
	virtual void vfn_0x0c_006D0520(); virtual void vfn_0x10_006D0520(); virtual void vfn_0x14_006D0520(); virtual void vfn_0x18_006D0520(); virtual void vfn_0x1c_006D0520(); virtual void vfn_0x20_006D0520(); virtual void vfn_0x24_006D0520(); virtual void vfn_0x28_006D0520();
	virtual void SetAmount(uint32_t cityId);              // +0x2c
	virtual void vfn_0x30_006D0520(); virtual void vfn_0x34_006D0520(); virtual void vfn_0x38_006D0520(); virtual void vfn_0x3c_006D0520(); virtual void vfn_0x40_006D0520(); virtual void vfn_0x44_006D0520(); virtual void vfn_0x48_006D0520(); virtual void vfn_0x4c_006D0520(); virtual void vfn_0x50_006D0520(); virtual void vfn_0x54_006D0520(); virtual void vfn_0x58_006D0520(); virtual void vfn_0x5c_006D0520(); virtual void vfn_0x60_006D0520();
	virtual void SetStartDate(const cIGZDate_006D0520 &date);        // +0x64
	virtual void vfn_0x68_006D0520();
	virtual void SetExpirationDate(const cIGZDate_006D0520 &date);          // +0x6c
	virtual void vfn_0x70_006D0520();
	virtual void SetCurrentDate(const cIGZDate_006D0520 &date);   // +0x74
	virtual void vfn_0x78_006D0520(); virtual void vfn_0x7c_006D0520(); virtual void vfn_0x80_006D0520(); virtual void vfn_0x84_006D0520(); virtual void vfn_0x88_006D0520(); virtual void vfn_0x8c_006D0520(); virtual void vfn_0x90_006D0520();
	virtual void SetFlags(uint32_t flag, bool value);        // +0x94
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal_006D0520>, DealAlloc_006D0520<cRZAutoRefCount<cISC4NeighborDeal_006D0520> > > DealList_006D0520;
struct cISCPropertyHolder_006D0520;
struct cSC4NeighborEngine_006D0520 { virtual void vfn_0x00_006D0520(); virtual void vfn_0x04_006D0520(); virtual void vfn_0x08_006D0520(); virtual void vfn_0x0c_006D0520(); virtual void vfn_0x10_006D0520(); virtual void vfn_0x14_006D0520(); virtual cISCPropertyHolder_006D0520 *AsPropertyHolder(); };   // +0x18
struct cISC4Simulator_006D0520 { virtual void vfn_0x00_006D0520(); virtual void vfn_0x04_006D0520(); virtual void vfn_0x08_006D0520(); virtual void vfn_0x0c_006D0520(); virtual void vfn_0x10_006D0520(); virtual void vfn_0x14_006D0520(); virtual void vfn_0x18_006D0520(); virtual const cIGZDate_006D0520 *GetSimDate(); };                 // +0x1c
extern cISC4Simulator_006D0520 *gSimulator_006D0520;    // 0xB43D5C
struct cRZRandom_006D0520 { cRZRandom_006D0520(uint32_t seed); double RandomDoubleRangeUniform(double low, double high); char state[0x18]; };
bool GetPropertyValue_006D0520(cISCPropertyHolder_006D0520 *holder, uint32_t id, float &value);   // 0x5FD4F0
inline int RoundToInt_006D0520(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if ((float)(result + 1) == value)
		++result;
	return result;
}
struct cSC4NeighborsSimulator_006D0520
{
	virtual void vfn_0x00_006D0520(); virtual void vfn_0x04_006D0520(); virtual void vfn_0x08_006D0520(); virtual void vfn_0x0c_006D0520(); virtual void vfn_0x10_006D0520(); virtual void vfn_0x14_006D0520(); virtual void vfn_0x18_006D0520(); virtual void vfn_0x1c_006D0520(); virtual void vfn_0x20_006D0520(); virtual void vfn_0x24_006D0520(); virtual void vfn_0x28_006D0520(); virtual void vfn_0x2c_006D0520(); virtual void vfn_0x30_006D0520(); virtual void vfn_0x34_006D0520(); virtual void vfn_0x38_006D0520(); virtual void vfn_0x3c_006D0520(); virtual void vfn_0x40_006D0520(); virtual void vfn_0x44_006D0520(); virtual void vfn_0x48_006D0520(); virtual void vfn_0x4c_006D0520(); virtual void vfn_0x50_006D0520(); virtual void vfn_0x54_006D0520(); virtual void vfn_0x58_006D0520(); virtual void vfn_0x5c_006D0520();
	virtual bool ProposeDeal_006D0520(uint32_t dealType, uint32_t amount, cISC4NeighborDeal_006D0520 **deal);   // +0x60
	virtual void vfn_0x64_006D0520(); virtual void vfn_0x68_006D0520(); virtual void vfn_0x6c_006D0520(); virtual void vfn_0x70_006D0520(); virtual void vfn_0x74_006D0520(); virtual void vfn_0x78_006D0520(); virtual void vfn_0x7c_006D0520(); virtual void vfn_0x80_006D0520(); virtual void vfn_0x84_006D0520(); virtual void vfn_0x88_006D0520(); virtual void vfn_0x8c_006D0520(); virtual void vfn_0x90_006D0520();
	virtual cSC4NeighborEngine_006D0520 *GetTuningExemplar_006D0520();   // +0x94
	char pad_0x04[0x1c];
	DealList_006D0520 deals;                            // +0x20
	bool CreateDealProposition(uint32_t dealType, uint32_t cityId, uint32_t amount, DealList_006D0520 &proposals, bool isActive);
};
#pragma code_seg(".text$006D0520")
bool cSC4NeighborsSimulator_006D0520::CreateDealProposition(uint32_t dealType, uint32_t cityId, uint32_t amount, DealList_006D0520 &proposals, bool isActive)
{
	cRZAutoRefCount<cISC4NeighborDeal_006D0520> deal;
	if (ProposeDeal_006D0520(dealType, amount, deal.AsPtrPtr()))
	{
		if (isActive)
		{
			deal->SetFlags(0x80, false);
			deals.push_back(deal);
		}
		deal->SetAmount(cityId);
		float years = 1.0f;
		float maxYears = 5.0f;
		cISCPropertyHolder_006D0520 *properties = GetTuningExemplar_006D0520()->AsPropertyHolder();
		GetPropertyValue_006D0520(properties, 0xaa46934b, years);
		GetPropertyValue_006D0520(properties, 0xea46934f, maxYears);
		if (years > maxYears)
			maxYears = years;
		static cRZRandom_006D0520 random(0xffffffff);
		years = (float)random.RandomDoubleRangeUniform(years, maxYears + 0.001);
		cGZDate_006D0520 startDate_006D0520(*gSimulator_006D0520->GetSimDate());
		cGZDate_006D0520 endDate_006D0520(startDate_006D0520.DayNumber() + RoundToInt_006D0520(years) * 365);
		deal->SetCurrentDate(startDate_006D0520);
		deal->SetStartDate(startDate_006D0520);
		deal->SetExpirationDate(endDate_006D0520);
		proposals.push_back(deal);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
