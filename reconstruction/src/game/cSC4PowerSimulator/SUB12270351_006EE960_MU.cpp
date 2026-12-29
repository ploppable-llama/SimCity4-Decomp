#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0c_006EE960(); virtual void vfn_0x10_006EE960();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006EE960 {
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006EE960 { cIGZAllocatorService_006EE960 *p; ~AllocHold_006EE960(); };   // 0x411870
extern cIGZAllocatorService_006EE960 *gPowerListAllocService_006EE960;   // 0xB20D58

template <class T> class PowerListAlloc_006EE960
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef PowerListAlloc_006EE960<U> other; };
	PowerListAlloc_006EE960() {}
	PowerListAlloc_006EE960(const PowerListAlloc_006EE960 &) {}
	template <class U> PowerListAlloc_006EE960(const PowerListAlloc_006EE960<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006EE960 *Service_006EE960()
	{
		if (gPowerListAllocService_006EE960 == 0)
		{
			AllocHold_006EE960 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gPowerListAllocService_006EE960 = hold.p;
		}
		return gPowerListAllocService_006EE960;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006EE960()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006EE960()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PowerListAlloc_006EE960<T> &, const PowerListAlloc_006EE960<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PowerListAlloc_006EE960<T> &, const PowerListAlloc_006EE960<U> &) { return false; }

extern cIGZAllocatorService_006EE960 *gOccupantListAllocService_006EE960;   // 0xB207DC

template <class T> class OccupantListAlloc_006EE960
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc_006EE960<U> other; };
	OccupantListAlloc_006EE960() {}
	OccupantListAlloc_006EE960(const OccupantListAlloc_006EE960 &) {}
	template <class U> OccupantListAlloc_006EE960(const OccupantListAlloc_006EE960<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006EE960 *Service_006EE960()
	{
		if (gOccupantListAllocService_006EE960 == 0)
		{
			AllocHold_006EE960 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_006EE960 = hold.p;
		}
		return gOccupantListAllocService_006EE960;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006EE960()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006EE960()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantListAlloc_006EE960<T> &, const OccupantListAlloc_006EE960<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc_006EE960<T> &, const OccupantListAlloc_006EE960<U> &) { return false; }

class cISCPropertyHolder_006EE960;

class cISC4LineItem_006EE960;
class cISC4DepartmentBudget_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void vfn_0x30_006EE960(); virtual void vfn_0x34_006EE960(); virtual void vfn_0x38_006EE960(); virtual void vfn_0x3C_006EE960();
	virtual void vfn_0x40_006EE960(); virtual void vfn_0x44_006EE960(); virtual void vfn_0x48_006EE960(); virtual void vfn_0x4C_006EE960();
	virtual cISC4LineItem_006EE960 *GetLineItem(uint32_t type);   // +0x50
	virtual void vfn_0x54_006EE960(); virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960();
	virtual void vfn_0x60_006EE960();
	virtual void SetLocalFullFunding(cISCPropertyHolder_006EE960 *holder, __int64 cost, uint32_t purpose);   // +0x64
};
class cISC4LineItem_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void SetFullExpenses(__int64 cost);   // +0x30
};
class cISCProperty_006EE960
{
public:
	virtual void vfn_0x00_006EE960();
	virtual uint32_t AddRef();   // +0x04
};
class cISCPropertyHolder_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960();
	virtual cISCProperty_006EE960 *GetProperty(uint32_t propertyID);   // +0x24
};
// (sStationInfo of submissions/match/006EBA30.cpp)
struct SC4Percentage_006EE960 { float value; SC4Percentage_006EE960() : value(0) {} SC4Percentage_006EE960(float v) : value(v) {} };
struct cBudgetItem_006EE960
{
	uint32_t department;        // +0x00
	int field_0x04, field_0x08, field_0x0C;
	__int64 cost;               // +0x10
	int line;                   // +0x18
	SC4Percentage_006EE960 strength;     // +0x1C
};
class cISC4BudgetSimulator_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void vfn_0x30_006EE960(); virtual void vfn_0x34_006EE960(); virtual void vfn_0x38_006EE960(); virtual void vfn_0x3C_006EE960();
	virtual void vfn_0x40_006EE960(); virtual void vfn_0x44_006EE960(); virtual void vfn_0x48_006EE960(); virtual void vfn_0x4C_006EE960();
	virtual void vfn_0x50_006EE960(); virtual void vfn_0x54_006EE960(); virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960(); virtual void vfn_0x60_006EE960();
	virtual void vfn_0x64_006EE960(); virtual void vfn_0x68_006EE960(); virtual void vfn_0x6C_006EE960();
	virtual cISC4DepartmentBudget_006EE960 *GetDepartmentBudget(uint32_t department);   // +0x70
	virtual void vfn_0x74_006EE960(); virtual void vfn_0x78_006EE960(); virtual void vfn_0x7C_006EE960(); virtual void vfn_0x80_006EE960();
	virtual void vfn_0x84_006EE960(); virtual void vfn_0x88_006EE960();
	virtual __int64 GetFunding(cISC4DepartmentBudget_006EE960 *department);   // +0x8C
	virtual void vfn_0x90_006EE960();
	virtual void vfn_0x94_006EE960(); virtual void vfn_0x98_006EE960(); virtual void vfn_0x9C_006EE960(); virtual void vfn_0xA0_006EE960();
	virtual void vfn_0xA4_006EE960(); virtual void vfn_0xA8_006EE960(); virtual void vfn_0xAC_006EE960(); virtual void vfn_0xB0_006EE960();
	virtual void vfn_0xB4_006EE960(); virtual void vfn_0xB8_006EE960(); virtual void vfn_0xBC_006EE960(); virtual void vfn_0xC0_006EE960();
	virtual void vfn_0xC4_006EE960(); virtual void vfn_0xC8_006EE960();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006EE960 *holder, uint32_t purpose, cBudgetItem_006EE960 *item);   // +0xCC
	virtual void vfn_0xD0_006EE960();
	virtual void ChangeBudgetItemCost(cISCPropertyHolder_006EE960 *holder, int line, __int64 cost);   // +0xD4
};
extern cISC4BudgetSimulator_006EE960 *gBudgetSimulator_006EE960;  // 0xB43D64

bool GetFloatProperty_006EE960(cISCPropertyHolder_006EE960 *holder, uint32_t propertyID, float &value);    // 0x005FD4F0
bool GetInt64Property_006EE960(cISCPropertyHolder_006EE960 *holder, uint32_t propertyID, __int64 &value);  // 0x005FD4B0
bool GetIntProperty_006EE960(cISCPropertyHolder_006EE960 *holder, uint32_t propertyID, int &value);        // 0x005FD450
void SendUIMessage_006EE960(uint32_t type, int a, int b, int c, int d, int e);                    // 0x005F98C0
void ClearCellBits_006EE960(int *bits, int cellCount);                                            // 0x00603E00
void RZSTLFree_006EE960(void *p);                                                                 // 0x0090CF63

class cSC4ResponseCurve_006EE960
{
public:
	cSC4ResponseCurve_006EE960();                      // 0x007D0410
	~cSC4ResponseCurve_006EE960() { if (mPoints) RZSTLFree_006EE960(mPoints); }
	void Init(cISCProperty_006EE960 *property);        // 0x005F4620
	float GetOutputValue(float input);        // 0x005F4250

private:
	float *mPoints;
	int field_0x04, field_0x08, mCount;
};

struct cVector3_006EE960 { float x, y, z; };

class cISC4Occupant_006EE960
{
public:
	virtual void vfn_0x00_006EE960();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_006EE960(); virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960();
	virtual cISCPropertyHolder_006EE960 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C_006EE960();
	virtual void GetPosition(cVector3_006EE960 *position);   // +0x20
	virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void SetRemovalFlags_006EE960(int powered);   // +0x30
};
class cISC4NeighborConnection_006EE960
{
public:
	virtual void vfn_0x00_006EE960();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_006EE960(); virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960();
	virtual void GetConnectionCell(int *x, int *z);   // +0x18
	virtual void vfn_0x1C_006EE960(); virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960();
	virtual void vfn_0x2C_006EE960();
	virtual void SetVisitedThisCycle(int visited);   // +0x30
	virtual bool GetIsActive();   // +0x34
	virtual void SetIsActive(bool active);   // +0x38
};
class cISC4RegionalCity_006EE960;
class cISC4NeighborDeal_006EE960
{
public:
	virtual void vfn_0x00_006EE960();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_006EE960(); virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960();
	virtual cISC4RegionalCity_006EE960 *GetCityOnOtherSideOfConnection();   // +0x1C
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960();
	virtual int GetAmount();   // +0x28
	virtual void vfn_0x2C_006EE960(); virtual void vfn_0x30_006EE960(); virtual void vfn_0x34_006EE960(); virtual void vfn_0x38_006EE960();
	virtual void vfn_0x3C_006EE960(); virtual void vfn_0x40_006EE960(); virtual void vfn_0x44_006EE960(); virtual void vfn_0x48_006EE960();
	virtual void vfn_0x4C_006EE960();
	virtual int GetAmountUsed();   // +0x50
	virtual void SetAmountUsed(int amount);   // +0x54
	virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960(); virtual void vfn_0x60_006EE960(); virtual void vfn_0x64_006EE960();
	virtual void vfn_0x68_006EE960(); virtual void vfn_0x6C_006EE960(); virtual void vfn_0x70_006EE960(); virtual void vfn_0x74_006EE960();
	virtual void vfn_0x78_006EE960(); virtual void vfn_0x7C_006EE960(); virtual void vfn_0x80_006EE960(); virtual void vfn_0x84_006EE960();
	virtual void vfn_0x88_006EE960(); virtual void vfn_0x8C_006EE960(); virtual void vfn_0x90_006EE960();
	virtual void SetFlags(uint32_t flag, bool on);   // +0x94
};
// the constructor calls at 0x00421A90 push no allocator argument, so the list type has its own default constructor
class DealList_006EE960 : public std::list<cRZAutoRefCount<cISC4NeighborDeal_006EE960>, PowerListAlloc_006EE960<cRZAutoRefCount<cISC4NeighborDeal_006EE960> > > {};
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection_006EE960>, OccupantListAlloc_006EE960<cRZAutoRefCount<cISC4NeighborConnection_006EE960> > > ConnectionList_006EE960;

class cISC4NeighborsSimulator_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void vfn_0x30_006EE960();
	virtual cISC4NeighborConnection_006EE960 *FindConnectionOnOtherSide(cISC4NeighborConnection_006EE960 *connection);   // +0x34
	virtual void vfn_0x38_006EE960();
	virtual cISC4NeighborConnection_006EE960 *FindUnvisitedConnection(int type, cISC4RegionalCity_006EE960 *city);   // +0x3C
	virtual void vfn_0x40_006EE960();
	virtual void GetConnectionsOfType(int type, ConnectionList_006EE960 *connections);   // +0x44
	virtual void vfn_0x48_006EE960(); virtual void vfn_0x4C_006EE960(); virtual void vfn_0x50_006EE960(); virtual void vfn_0x54_006EE960();
	virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960(); virtual void vfn_0x60_006EE960(); virtual void vfn_0x64_006EE960();
	virtual void vfn_0x68_006EE960(); virtual void vfn_0x6C_006EE960(); virtual void vfn_0x70_006EE960(); virtual void vfn_0x74_006EE960();
	virtual void FindDeals(uint32_t type, DealList_006EE960 *deals);   // +0x78
	virtual void MarkDealsDirty();   // +0x7C
};
class cISC4City_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void vfn_0x30_006EE960(); virtual void vfn_0x34_006EE960(); virtual void vfn_0x38_006EE960(); virtual void vfn_0x3C_006EE960();
	virtual void vfn_0x40_006EE960(); virtual void vfn_0x44_006EE960(); virtual void vfn_0x48_006EE960(); virtual void vfn_0x4C_006EE960();
	virtual void vfn_0x50_006EE960(); virtual void vfn_0x54_006EE960(); virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960();
	virtual void vfn_0x60_006EE960(); virtual void vfn_0x64_006EE960(); virtual void vfn_0x68_006EE960(); virtual void vfn_0x6C_006EE960();
	virtual void vfn_0x70_006EE960(); virtual void vfn_0x74_006EE960(); virtual void vfn_0x78_006EE960(); virtual void vfn_0x7C_006EE960();
	virtual void vfn_0x80_006EE960(); virtual void vfn_0x84_006EE960(); virtual void vfn_0x88_006EE960(); virtual void vfn_0x8C_006EE960();
	virtual void vfn_0x90_006EE960(); virtual void vfn_0x94_006EE960(); virtual void vfn_0x98_006EE960(); virtual void vfn_0x9C_006EE960();
	virtual void vfn_0xA0_006EE960(); virtual void vfn_0xA4_006EE960(); virtual void vfn_0xA8_006EE960(); virtual void vfn_0xAC_006EE960();
	virtual void vfn_0xB0_006EE960(); virtual void vfn_0xB4_006EE960(); virtual void vfn_0xB8_006EE960(); virtual void vfn_0xBC_006EE960();
	virtual void vfn_0xC0_006EE960(); virtual void vfn_0xC4_006EE960(); virtual void vfn_0xC8_006EE960(); virtual void vfn_0xCC_006EE960();
	virtual void vfn_0xD0_006EE960(); virtual void vfn_0xD4_006EE960(); virtual void vfn_0xD8_006EE960(); virtual void vfn_0xDC_006EE960();
	virtual void vfn_0xE0_006EE960(); virtual void vfn_0xE4_006EE960(); virtual void vfn_0xE8_006EE960(); virtual void vfn_0xEC_006EE960();
	virtual void vfn_0xF0_006EE960(); virtual void vfn_0xF4_006EE960(); virtual void vfn_0xF8_006EE960(); virtual void vfn_0xFC_006EE960();
	virtual void vfn_0x100_006EE960(); virtual void vfn_0x104_006EE960(); virtual void vfn_0x108_006EE960(); virtual void vfn_0x10C_006EE960();
	virtual void vfn_0x110_006EE960(); virtual void vfn_0x114_006EE960(); virtual void vfn_0x118_006EE960(); virtual void vfn_0x11C_006EE960();
	virtual void vfn_0x120_006EE960(); virtual void vfn_0x124_006EE960(); virtual void vfn_0x128_006EE960(); virtual void vfn_0x12C_006EE960();
	virtual void vfn_0x130_006EE960(); virtual void vfn_0x134_006EE960(); virtual void vfn_0x138_006EE960(); virtual void vfn_0x13C_006EE960();
	virtual void vfn_0x140_006EE960(); virtual void vfn_0x144_006EE960(); virtual void vfn_0x148_006EE960(); virtual void vfn_0x14C_006EE960();
	virtual void vfn_0x150_006EE960(); virtual void vfn_0x154_006EE960(); virtual void vfn_0x158_006EE960(); virtual void vfn_0x15C_006EE960();
	virtual void vfn_0x160_006EE960(); virtual void vfn_0x164_006EE960(); virtual void vfn_0x168_006EE960(); virtual void vfn_0x16C_006EE960();
	virtual void vfn_0x170_006EE960();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
extern cISC4City_006EE960 *gCity_006EE960;  // 0xB43CEC
class cISC4HistoryWarehouse_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960(); virtual void vfn_0x14_006EE960(); virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960();
	virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960(); virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960();
	virtual void RecordHistoryData(uint32_t id, int value);   // +0x30
};
extern cISC4HistoryWarehouse_006EE960 *gHistoryWarehouse_006EE960;  // 0xB43DC0
extern cISC4NeighborsSimulator_006EE960 *gNeighborsSimulator_006EE960;  // 0xB43D8C

class cGZMessage
{
public:
	cGZMessage();  // 0x009134D6
	static void *operator new(size_t size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960();
	virtual void SetType(uint32_t type);

private:
	char pad_0x04[0x28];
};
class cIGZMessageServer2_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void MessagePost(cGZMessage *message, int flags);   // +0x10
};
extern cIGZMessageServer2_006EE960 *gMessageServer_006EE960;  // 0xB43CCC

struct cCellRect_006EE960 { int left, top, right, bottom; };
typedef std::pair<uint32_t, cISC4Occupant_006EE960 *> cPowerPlantEntry_006EE960;   // output, plant (submissions/match/006EBA30.cpp)

enum { kPeriods = 12, kFields = 10 };
enum { kStateStart, kStatePlants, kStateConsumers, kStateRecord, kStateIdle };

extern float gDefaultPowerRate_006EE960;  // 0xB4A5B0

class cISC4PowerSimulator_006EE960
{
public:
	virtual void vfn_0x00_006EE960(); virtual void vfn_0x04_006EE960(); virtual void vfn_0x08_006EE960(); virtual void vfn_0x0C_006EE960();
	virtual void vfn_0x10_006EE960();
	virtual void PositionToCell_006EE960(float x, float z, int &cellX, int &cellZ);   // +0x14
	virtual void vfn_0x18_006EE960(); virtual void vfn_0x1C_006EE960(); virtual void vfn_0x20_006EE960(); virtual void vfn_0x24_006EE960();
	virtual void vfn_0x28_006EE960(); virtual void vfn_0x2C_006EE960(); virtual void vfn_0x30_006EE960(); virtual void vfn_0x34_006EE960();
	virtual void vfn_0x38_006EE960(); virtual void vfn_0x3C_006EE960(); virtual void vfn_0x40_006EE960(); virtual void vfn_0x44_006EE960();
	virtual void vfn_0x48_006EE960(); virtual void vfn_0x4C_006EE960(); virtual void vfn_0x50_006EE960(); virtual void vfn_0x54_006EE960();
	virtual void vfn_0x58_006EE960(); virtual void vfn_0x5C_006EE960(); virtual void vfn_0x60_006EE960(); virtual void vfn_0x64_006EE960();
	virtual void vfn_0x68_006EE960(); virtual void vfn_0x6C_006EE960(); virtual void vfn_0x70_006EE960(); virtual void vfn_0x74_006EE960();
	virtual void vfn_0x78_006EE960(); virtual void vfn_0x7C_006EE960(); virtual void vfn_0x80_006EE960(); virtual void vfn_0x84_006EE960();
	virtual void vfn_0x88_006EE960(); virtual void vfn_0x8C_006EE960(); virtual void vfn_0x90_006EE960();
	virtual bool IsPowered_006EE960(int x, int z);   // +0x94
};

class cSC4PowerSimulator_006EE960 : public cISC4PowerSimulator_006EE960
{
public:
	void DoIdle(uint32_t unknown);

private:
	void ResetWireBits_006EE960(const cCellRect_006EE960 *rect);                          // 0x006EB020
	void UpdateRect_006EE960(cCellRect_006EE960 *rect, cISC4Occupant_006EE960 *occupant);      // 0x006ED6E0
	void UpdatePowerGrid_006EE960(int x, int z);                                 // 0x006EE110
	void GetConnectionCell(cISC4NeighborConnection_006EE960 *connection, int *x, int *z);  // 0x006EB280
	void UpdatePoweredLots_006EE960();                                           // 0x006EBD00
	void AgePowerPlant_006EE960(cISC4Occupant_006EE960 *plant);                      // 0x006EC8F0

	char pad_0x04[0x10];
	bool mbInitialized;                      // +0x14
	cISC4City_006EE960 *mCity;                        // +0x18
	cISC4BudgetSimulator_006EE960 *mBudgetSimulator;  // +0x1C
	cISC4DepartmentBudget_006EE960 *mPowerBudget;     // +0x20
	char pad_0x24[0xc];
	cISC4NeighborsSimulator_006EE960 *mNeighborsSimulator;  // +0x30
	char pad_0x34[4];
	int mPeriod;                             // +0x38
	int field_0x3C, field_0x40, field_0x44, field_0x48, field_0x4C;
	int mLast_0x3C, mLast_0x40, mLast_0x44, mLast_0x48, mLast_0x4C;  // +0x50
	float mPowerRate;                        // +0x64
	int mCapacity;                           // +0x68
	int mUsed;                               // +0x6C
	int mAvailable;                          // +0x70
	char pad_0x74[4];
	__int64 mPlantCost;                      // +0x78
	char pad_0x80[0x10];
	int mHistory[kPeriods][kFields];         // +0x90
	int mTotals[kFields];                    // +0x270, sums over the periods
	std::list<cPowerPlantEntry_006EE960> mPlants;     // +0x298
	char pad_0x29C[0x10];
	float mConsumptionScale;                 // +0x2AC
	char pad_0x2B0[0x20];
	int *mPoweredCells;                      // +0x2D0
	int *mOldPoweredCells;                   // +0x2D4
	char pad_0x2D8;
	bool field_0x2D9;
	char pad_0x2DA[0x2e];
	int field_0x308, field_0x30C, field_0x310;
	char pad_0x314[0x24];
	bool mbRestart;                          // +0x338
	bool mbPlantsChanged;                    // +0x339
	bool mbRectChanged;                      // +0x33A
	cCellRect_006EE960 mChangedRect;                  // +0x33C
	int mState;                              // +0x34C
};

#pragma code_seg(".text$006EE960")
void cSC4PowerSimulator_006EE960::DoIdle(uint32_t)
{
	cISC4HistoryWarehouse_006EE960 *history = gHistoryWarehouse_006EE960;
	if (!mbInitialized)
		return;
	if (mbRectChanged)
	{
		ResetWireBits_006EE960(&mChangedRect);
		UpdateRect_006EE960(&mChangedRect, 0);
		mbRectChanged = false;
	}
	DealList_006EE960::iterator it;   // one iterator for the deal loops of all states: they share a stack slot
	switch (mState)
	{
	case kStateIdle:
		if (mbRestart)
		{
			mState = kStateStart;
			mbRestart = false;
		}
		break;

	case kStateStart:
	{
		if (++mPeriod >= kPeriods)
			mPeriod = 0;
		for (int i = 0; i < kFields; ++i)
		{
			mTotals[i] -= mHistory[mPeriod][i];
			mHistory[mPeriod][i] = 0;
		}
		{
			DealList_006EE960 deals;
			mNeighborsSimulator->FindDeals(0x4773ffe0, &deals);
			for (it = deals.begin(); it != deals.end(); ++it)
				(*it)->SetAmountUsed(0);
			DealList_006EE960 importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe1, &importDeals);
			for (it = importDeals.begin(); it != importDeals.end(); ++it)
				(*it)->SetAmountUsed(0);
			ConnectionList_006EE960 connections;
			mNeighborsSimulator->GetConnectionsOfType(4, &connections);
			for (ConnectionList_006EE960::iterator it = connections.begin(); it != connections.end(); ++it)
				(*it)->SetVisitedThisCycle(0);
		}
		field_0x3C = 0;
		field_0x40 = 0;
		field_0x48 = 0;
		field_0x44 = 0;
		field_0x4C = 0;
		mUsed = 0;
		mAvailable = 0;
		for (std::list<cPowerPlantEntry_006EE960>::iterator it = mPlants.begin(); it != mPlants.end(); ++it)
			(*it).first = 0;
		ClearCellBits_006EE960(mPoweredCells, mCity->CellCountX());
		field_0x2D9 = false;
		mState = kStatePlants;
		break;
	}

	case kStatePlants:
	{
		__int64 totalCost = mPlantCost;
		__int64 cost;
		float costFactor;
		int baseCost;
		float funding;
		std::list<cPowerPlantEntry_006EE960>::iterator end = mPlants.end();
		for (std::list<cPowerPlantEntry_006EE960>::iterator it = mPlants.begin(); it != end; ++it)
		{
			if ((*it).first == 0)
			{
				cVector3_006EE960 position;
				(*it).second->GetPosition(&position);
				int cellX, cellZ;
				PositionToCell_006EE960(position.x, position.z, cellX, cellZ);
				UpdatePowerGrid_006EE960(cellX, cellZ);
			}
			cost = 0;
			costFactor = 0.0f;
			baseCost = 0;
			funding = 0.0f;
			cISCPropertyHolder_006EE960 *holder = (*it).second->AsPropertyHolder();
			GetFloatProperty_006EE960(holder, 0xc910b4ce, costFactor);
			GetInt64Property_006EE960(holder, 0x2a58d350, cost);
			GetIntProperty_006EE960(holder, 0x08d9763d, baseCost);
			GetFloatProperty_006EE960(holder, 0xc910b4cf, funding);
			__int64 plantCost = (__int64)(baseCost * costFactor);
			cISCProperty_006EE960 *curveProperty = holder->GetProperty(0x0911e2e7);
			if (curveProperty)
			{
				cSC4ResponseCurve_006EE960 curve;
				curve.Init(curveProperty);
				cost = (__int64)(curve.GetOutputValue(funding) * cost);
				cISC4BudgetSimulator_006EE960 *budget = gBudgetSimulator_006EE960;
				cBudgetItem_006EE960 item;
				if (budget->GetBudgetItemForPurpose(holder, 0xca58e540, &item) && cost != item.cost)
				{
					cISC4DepartmentBudget_006EE960 *department = budget->GetDepartmentBudget(item.department);
					if (department)
					{
						department->SetLocalFullFunding(holder, cost, 0xca58e540);
						budget->ChangeBudgetItemCost(holder, item.line, cost);
					}
				}
			}
			totalCost += plantCost;
		}
		mPowerBudget->GetLineItem(1)->SetFullExpenses(totalCost);
		if (mbPlantsChanged)
		{
			field_0x308 = 0;
			field_0x30C = 0;
			field_0x310 = 0;
			mbPlantsChanged = false;
			for (std::list<cPowerPlantEntry_006EE960>::iterator it = mPlants.begin(); it != end; ++it)
				AgePowerPlant_006EE960((*it).second);
		}
		mState = kStateConsumers;
		break;
	}

	case kStateConsumers:
	{
		{
			DealList_006EE960 deals;
			deals.clear();
			mNeighborsSimulator->FindDeals(0x4773ffe0, &deals);
			for (it = deals.begin(); it != deals.end(); ++it)
			{
				cISC4NeighborDeal_006EE960 *deal = *it;
				cISC4RegionalCity_006EE960 *city = deal->GetCityOnOtherSideOfConnection();
				if (deal->GetAmountUsed() < deal->GetAmount())
				{
					cISC4NeighborConnection_006EE960 *connection = mNeighborsSimulator->FindUnvisitedConnection(4, city);
					while (connection)
					{
						connection->SetVisitedThisCycle(1);
						cISC4NeighborConnection_006EE960 *otherSide = mNeighborsSimulator->FindConnectionOnOtherSide(connection);
						if (otherSide && otherSide->GetIsActive())
						{
							int x, z;
							GetConnectionCell(connection, &x, &z);
							UpdatePowerGrid_006EE960(x, z);
						}
						connection = mNeighborsSimulator->FindUnvisitedConnection(4, city);
					}
				}
			}
		}
		int *cells = mOldPoweredCells;
		mOldPoweredCells = mPoweredCells;
		mPoweredCells = cells;
		UpdatePoweredLots_006EE960();
		if (field_0x2D9)
		{
			cIGZMessageServer2_006EE960 *server = gMessageServer_006EE960;
			cGZMessage *message = new cGZMessage;
			message->AddRef();
			message->SetType(0x6a07c2ee);
			server->MessagePost(message, 0);
			message->Release();
		}
		mState = kStateRecord;
		break;
	}

	case kStateRecord:
	{
		mLast_0x3C = field_0x3C;
		mLast_0x40 = field_0x40;
		mLast_0x44 = field_0x44;
		mLast_0x48 = field_0x48;
		mLast_0x4C = field_0x4C;
		history->RecordHistoryData(0xaa11f7ce, field_0x3C);
		history->RecordHistoryData(0x0ab2f224, field_0x44);
		history->RecordHistoryData(0x4ab2f236, field_0x48);
		history->RecordHistoryData(0xaa11f7d2, (int)((field_0x40 - field_0x48) * mConsumptionScale));
		history->RecordHistoryData(0xaa11f7d5, (int)(field_0x4C * mConsumptionScale));
		history->RecordHistoryData(0xaa11f7d8, field_0x3C - field_0x40);
		{
			DealList_006EE960 importDeals;
			mNeighborsSimulator->FindDeals(0x4773ffe1, &importDeals);
			for (it = importDeals.begin(); it != importDeals.end(); ++it)
			{
				cISC4NeighborDeal_006EE960 *importDeal = *it;
				if (importDeal->GetAmountUsed() < importDeal->GetAmount())
					importDeal->SetFlags(0x20, true);
			}
		}
		gNeighborsSimulator_006EE960->MarkDealsDirty();
		__int64 expenses = mBudgetSimulator->GetFunding(mPowerBudget);
		if (field_0x40 > 0)
			history->RecordHistoryData(0xaa11f7dc, (int)(expenses / field_0x40));
		if (mCapacity > 0)
			history->RecordHistoryData(0xaa11fb59, (int)((1.0 - (float)mUsed / mCapacity) * 100.0));
		else
			history->RecordHistoryData(0xaa11fb59, 0);
		history->RecordHistoryData(0xaa120d5e, mHistory[mPeriod][1]);
		history->RecordHistoryData(0xaa120d61, mHistory[mPeriod][2]);
		history->RecordHistoryData(0xaa120d63, mHistory[mPeriod][3]);
		history->RecordHistoryData(0xaa120d65, mHistory[mPeriod][4]);
		history->RecordHistoryData(0xaa120d66, mHistory[mPeriod][5]);
		history->RecordHistoryData(0xaa120d68, mHistory[mPeriod][6]);
		history->RecordHistoryData(0xaa120d6a, mHistory[mPeriod][7]);
		history->RecordHistoryData(0xaa120d6b, mHistory[mPeriod][8]);
		history->RecordHistoryData(0xaa120d6d, mHistory[mPeriod][9]);
		for (int i = 0; i < kFields; ++i)
			mTotals[i] += mHistory[mPeriod][i];
		if (field_0x3C <= field_0x40)
			mPowerRate = gDefaultPowerRate_006EE960;
		else
			mPowerRate = (float)((field_0x3C - field_0x40) / field_0x3C);
		mAvailable = mCapacity - mUsed;
		if (mAvailable < 0)
			mAvailable = 0;
		{
			ConnectionList_006EE960 connections;
			mNeighborsSimulator->GetConnectionsOfType(4, &connections);
			for (ConnectionList_006EE960::iterator it = connections.begin(); it != connections.end(); ++it)
			{
				int x, z;
				cISC4NeighborConnection_006EE960 *connection = *it;
				if (connection)
				{
					int maxX = gCity_006EE960->CellCountX() - 1;
					int maxZ = gCity_006EE960->CellCountZ() - 1;
					connection->GetConnectionCell(&x, &z);
					if (x < 0)
						x = 0;
					if (z < 0)
						z = 0;
					if (x > maxX)
						x = maxX;
					if (z > maxZ)
						z = maxZ;
				}
				(*it)->SetIsActive(IsPowered_006EE960(x, z));
			}
		}
		mState = kStateIdle;
		SendUIMessage_006EE960(0xea418d8f, 8, 0, 0, 0, 0);
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
