#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cRZTime_006D2A20;
class cRZString;

class cIGZDate_006D2A20 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime_006D2A20 &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate_006D2A20 &src);
	virtual void Clone_006D2A20(cIGZDate_006D2A20 **out);
	virtual bool Between_006D2A20(const cIGZDate_006D2A20 &lower, const cIGZDate_006D2A20 &upper) const;
	virtual int CompareTo(const cIGZDate_006D2A20 &other) const;
	virtual uint32_t WeekDay_006D2A20() const;
	virtual uint32_t Year_006D2A20() const;
	virtual uint32_t DayOfYear_006D2A20() const;
	virtual uint32_t DayOfMonth_006D2A20() const;
	virtual uint32_t FirstDayOfMonth_006D2A20() const;
	virtual uint32_t FirstDayOfMonth_006D2A20(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap_006D2A20() const;
	virtual void MaxDate_006D2A20(const cIGZDate_006D2A20 &other, cIGZDate_006D2A20 &result) const;
	virtual void MinDate_006D2A20(const cIGZDate_006D2A20 &other, cIGZDate_006D2A20 &result) const;
	virtual uint32_t Month_006D2A20() const;
	virtual void Previous_006D2A20(uint32_t dayOfWeek, cIGZDate_006D2A20 &result) const;
	virtual uint32_t YearLastTwoDigits_006D2A20() const;
	virtual uint32_t DayNumber_006D2A20() const;
	virtual bool operator<(const cIGZDate_006D2A20 &other) const;
	virtual bool operator<=(const cIGZDate_006D2A20 &other) const;
	virtual bool operator>(const cIGZDate_006D2A20 &other) const;
	virtual bool operator>=(const cIGZDate_006D2A20 &other) const;
	virtual bool operator==(const cIGZDate_006D2A20 &other) const;
	virtual bool operator!=(const cIGZDate_006D2A20 &other) const;
	virtual int32_t operator-(const cIGZDate_006D2A20 &other) const;
	virtual int32_t operator+(const cIGZDate_006D2A20 &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate_006D2A20 &operator++();
	virtual cIGZDate_006D2A20 &operator--();
	virtual cIGZDate_006D2A20 &operator+=(int32_t days);
	virtual cIGZDate_006D2A20 &operator-=(int32_t days);
	virtual void DateString_006D2A20(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth_006D2A20(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear_006D2A20(uint32_t year);
	virtual uint32_t Jday_006D2A20(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear_006D2A20(uint32_t year);
};

class cRZDate_006D2A20
{
public:
	virtual void NameOfDayString_006D2A20(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_006D2A20(cRZString &out, uint32_t format) const;
	virtual void DateString_006D2A20(cRZString &out, uint32_t format) const;
protected:
	uint32_t dateCode;
};
class cGZDate_006D2A20 : public cRZDate_006D2A20, public cIGZDate_006D2A20
{
public:
	cGZDate_006D2A20(const cIGZDate_006D2A20 &date);   // 0x00912DFA
	cGZDate_006D2A20(const cGZDate_006D2A20 &date);    // 0x00912E24
	~cGZDate_006D2A20();                      // 0x009128BF
protected:
	uint32_t refCount;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D2A20(); virtual void vfn_0x10_006D2A20();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *memory);   // +0x10
};
struct AllocHold_006D2A20 { cIGZAllocatorService_006D2A20 *p; ~AllocHold_006D2A20(); };   // 0x00411870
extern cIGZAllocatorService_006D2A20 *gListAllocService_006D2A20;                // 0x00B207E0

template <class T> class ListAlloc_006D2A20
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006D2A20<U> other; };
	ListAlloc_006D2A20() {}
	ListAlloc_006D2A20(const ListAlloc_006D2A20 &) {}
	template <class U> ListAlloc_006D2A20(const ListAlloc_006D2A20<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006D2A20 *Service_006D2A20()
	{
		if (gListAllocService_006D2A20 == 0)
		{
			AllocHold_006D2A20 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006D2A20 = hold.p;
		}
		return gListAllocService_006D2A20;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006D2A20()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006D2A20()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006D2A20<T> &, const ListAlloc_006D2A20<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006D2A20<T> &, const ListAlloc_006D2A20<U> &) { return false; }


class cISCProperty_006D2A20;
class cISCPropertyHolder_006D2A20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D2A20(); virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20();
	virtual void vfn_0x1C_006D2A20(); virtual void vfn_0x20_006D2A20();
	virtual const cISCProperty_006D2A20 *GetProperty(uint32_t property);   // +0x24
};
class cSC4NeighborEngine_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20();
	virtual cISCPropertyHolder_006D2A20 *AsPropertyHolder();   // +0x18
};
bool GetPropertyValue_006D2A20(cISCPropertyHolder_006D2A20 *holder, uint32_t property, float &value);   // 0x005FD4F0

class cSC4ResponseCurve_006D2A20
{
public:
	bool Load(const cISCProperty_006D2A20 *property);   // 0x005F4620
	float Evaluate(float x);                   // 0x005F4250
private:
	char pad_0x00[0x10];
};

class cISC4NeighborDeal_006D2A20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D2A20(); virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20();
	virtual void vfn_0x1C_006D2A20();
	virtual uint32_t GetType();   // +0x20
	virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20(); virtual void vfn_0x30_006D2A20();
	virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38(); virtual void vfn_0x3C_006D2A20(); virtual void vfn_0x40_006D2A20();
	virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20(); virtual void vfn_0x50_006D2A20();
	virtual void vfn_0x54_006D2A20();
	virtual int64_t GetCost();   // +0x58
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal_006D2A20>, ListAlloc_006D2A20<cRZAutoRefCount<cISC4NeighborDeal_006D2A20> > > DealList_006D2A20;

// amounts are kept per commodity (1 = power, 2 = water, 3 = garbage)
class cISC4RegionalCity_006D2A20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D2A20(); virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20();
	virtual void vfn_0x1C_006D2A20(); virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20();
	virtual void vfn_0x2C_006D2A20(); virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38();
	virtual void vfn_0x3C_006D2A20(); virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20();
	virtual void vfn_0x4C_006D2A20(); virtual void vfn_0x50_006D2A20(); virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20();
	virtual void vfn_0x5C(); virtual void vfn_0x60_006D2A20(); virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20();
	virtual void vfn_0x6C_006D2A20(); virtual void vfn_0x70_006D2A20(); virtual void vfn_0x74_006D2A20(); virtual void vfn_0x78_006D2A20();
	virtual void vfn_0x7C_006D2A20(); virtual void vfn_0x80_006D2A20(); virtual void vfn_0x84_006D2A20(); virtual void vfn_0x88_006D2A20();
	virtual void vfn_0x8C_006D2A20(); virtual void vfn_0x90_006D2A20(); virtual void vfn_0x94_006D2A20(); virtual void vfn_0x98_006D2A20();
	virtual void vfn_0x9C_006D2A20(); virtual void vfn_0xA0_006D2A20(); virtual void vfn_0xA4_006D2A20(); virtual void vfn_0xA8_006D2A20();
	virtual void vfn_0xAC_006D2A20(); virtual void vfn_0xB0_006D2A20(); virtual void vfn_0xB4_006D2A20(); virtual void vfn_0xB8_006D2A20();
	virtual void vfn_0xBC_006D2A20(); virtual void vfn_0xC0_006D2A20(); virtual void vfn_0xC4_006D2A20(); virtual void vfn_0xC8_006D2A20();
	virtual void SetBudget(double funds);   // +0xCC
	virtual void vfn_0xD0_006D2A20();
	virtual void SetIncome(double income);   // +0xD4
	virtual double GetExported(int commodity);   // +0xD8
	virtual void SetExported(int commodity, double amount);   // +0xDC
	virtual double GetImported(int commodity);   // +0xE0
	virtual void SetImported(int commodity, double amount);   // +0xE4
	virtual void vfn_0xE8_006D2A20();
	virtual void SetProduced(int commodity, double amount);   // +0xEC
	virtual void vfn_0xF0_006D2A20();
	virtual void SetDemanded(int commodity, double amount);   // +0xF4
	virtual void vfn_0xF8_006D2A20();
	virtual void SetCostPerUnit(int commodity, double cost);   // +0xFC
	virtual void vfn_0x100_006D2A20(); virtual void vfn_0x104_006D2A20(); virtual void vfn_0x108_006D2A20(); virtual void vfn_0x10C_006D2A20();
	virtual void vfn_0x110_006D2A20();
	virtual void SetLocalDeals(DealList_006D2A20 &deals);   // +0x114
	virtual void vfn_0x118_006D2A20();
	virtual void UpdateImportExport();   // +0x11C
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity_006D2A20>, ListAlloc_006D2A20<cRZAutoRefCount<cISC4RegionalCity_006D2A20> > > RegionalCityList_006D2A20;

class cISC4LineItem_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20();
	virtual int64_t GetFullExpenses();   // +0x28
};
class cISC4DepartmentBudget_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38();
	virtual int64_t GetTotalExpenses();   // +0x3C
	virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20();
	virtual cISC4LineItem_006D2A20 *GetLineItem(uint32_t purpose);   // +0x50
};
class cISC4BudgetSimulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20();
	virtual int64_t GetTotalFunds();   // +0x18
	virtual void vfn_0x1C_006D2A20(); virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20();
	virtual void vfn_0x2C_006D2A20(); virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38();
	virtual void vfn_0x3C_006D2A20();
	virtual int64_t GetTotalMonthlyIncome();   // +0x40
	virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20(); virtual void vfn_0x50_006D2A20();
	virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20(); virtual void vfn_0x5C(); virtual void vfn_0x60_006D2A20();
	virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20(); virtual void vfn_0x6C_006D2A20();
	virtual cISC4DepartmentBudget_006D2A20 *GetDepartmentBudget(uint32_t department);   // +0x70
};
class cISC4HistoryWarehouse_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void RecordHistoryData(uint32_t record, int value);   // +0x30
};
class cISC4City_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38(); virtual void vfn_0x3C_006D2A20();
	virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20();
	virtual void vfn_0x50_006D2A20(); virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20(); virtual void vfn_0x5C();
	virtual void vfn_0x60_006D2A20(); virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20(); virtual void vfn_0x6C_006D2A20();
	virtual void vfn_0x70_006D2A20(); virtual void vfn_0x74_006D2A20(); virtual void vfn_0x78_006D2A20(); virtual void vfn_0x7C_006D2A20();
	virtual cISC4HistoryWarehouse_006D2A20 *GetHistoryWarehouse();   // +0x80
	virtual void vfn_0x84_006D2A20(); virtual void vfn_0x88_006D2A20(); virtual void vfn_0x8C_006D2A20(); virtual void vfn_0x90_006D2A20();
	virtual void vfn_0x94_006D2A20(); virtual void vfn_0x98_006D2A20(); virtual void vfn_0x9C_006D2A20(); virtual void vfn_0xA0_006D2A20();
	virtual void vfn_0xA4_006D2A20(); virtual void vfn_0xA8_006D2A20(); virtual void vfn_0xAC_006D2A20(); virtual void vfn_0xB0_006D2A20();
	virtual void vfn_0xB4_006D2A20(); virtual void vfn_0xB8_006D2A20(); virtual void vfn_0xBC_006D2A20(); virtual void vfn_0xC0_006D2A20();
	virtual void vfn_0xC4_006D2A20(); virtual void vfn_0xC8_006D2A20(); virtual void vfn_0xCC_006D2A20();
	virtual cISC4BudgetSimulator_006D2A20 *GetBudgetSimulator();   // +0xD0
};
class cISC4App_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38(); virtual void vfn_0x3C_006D2A20();
	virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20();
	virtual void vfn_0x50_006D2A20(); virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20(); virtual void vfn_0x5C();
	virtual void vfn_0x60_006D2A20(); virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20(); virtual void vfn_0x6C_006D2A20();
	virtual void vfn_0x70_006D2A20(); virtual void vfn_0x74_006D2A20(); virtual void vfn_0x78_006D2A20(); virtual void vfn_0x7C_006D2A20();
	virtual void vfn_0x80_006D2A20(); virtual void vfn_0x84_006D2A20(); virtual void vfn_0x88_006D2A20(); virtual void vfn_0x8C_006D2A20();
	virtual cISC4RegionalCity_006D2A20 *GetRegionalCity();   // +0x90
};
class cISC4Simulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20();
	virtual const cIGZDate_006D2A20 *GetSimDate();   // +0x1C
};
class cISC4PowerSimulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20();
	virtual int GetMonthlyRequirement();   // +0x2C
	virtual int GetMonthlyProduction();   // +0x30
};
class cISC4PlumbingSimulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20();
	virtual int vfn_0x38();   // +0x38, used as the amount produced
	virtual void vfn_0x3C_006D2A20(); virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20();
	virtual void vfn_0x4C_006D2A20(); virtual void vfn_0x50_006D2A20(); virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20();
	virtual int vfn_0x5C();   // +0x5C, used as the amount demanded
};
class cISC4LandfillDeveloper_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20();
	virtual void GetLandfillUsage(int &used, int &total);   // +0x28
};
class cISC4PollutionSimulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38(); virtual void vfn_0x3C_006D2A20();
	virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20();
	virtual void vfn_0x50_006D2A20(); virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20(); virtual void vfn_0x5C();
	virtual void vfn_0x60_006D2A20(); virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20(); virtual void vfn_0x6C_006D2A20();
	virtual void vfn_0x70_006D2A20(); virtual void vfn_0x74_006D2A20(); virtual void vfn_0x78_006D2A20();
	virtual uint32_t GetMonthlyIncineratorCapacity();   // +0x7C
	virtual uint32_t GetMonthlyWasteToEnergyCapacity();   // +0x80
	virtual void vfn_0x84_006D2A20();
	virtual int64_t GetGarbageAbductedPrevMonth();   // +0x88
	virtual int64_t GetGarbageProducedLastMonth();   // +0x8C
	virtual void vfn_0x90_006D2A20(); virtual void vfn_0x94_006D2A20();
	virtual int64_t GetGarbageRecycledLastMonth();   // +0x98
};

extern cISC4App_006D2A20 *gpApp_006D2A20;                              // 0x00B43C94
extern cISC4City_006D2A20 *gpCity_006D2A20;                            // 0x00B43CEC
extern cISC4LandfillDeveloper_006D2A20 *gpLandfillDeveloper_006D2A20;            // 0x00B43D28
extern cISC4Simulator_006D2A20 *gpSimulator_006D2A20;                  // 0x00B43D5C
extern cISC4BudgetSimulator_006D2A20 *gpBudgetSimulator_006D2A20;      // 0x00B43D64
extern cISC4PlumbingSimulator_006D2A20 *gpPlumbingSimulator_006D2A20;  // 0x00B43D94
extern cISC4PollutionSimulator_006D2A20 *gpPollutionSimulator_006D2A20;    // 0x00B43D9C
extern cISC4PowerSimulator_006D2A20 *gpPowerSimulator_006D2A20;        // 0x00B43DA0

class cISC4NeighborsSimulator_006D2A20
{
public:
	virtual void vfn_0x00_006D2A20(); virtual void vfn_0x04_006D2A20(); virtual void vfn_0x08_006D2A20(); virtual void vfn_0x0C_006D2A20();
	virtual void vfn_0x10_006D2A20(); virtual void vfn_0x14_006D2A20(); virtual void vfn_0x18_006D2A20(); virtual void vfn_0x1C_006D2A20();
	virtual void vfn_0x20_006D2A20(); virtual void vfn_0x24_006D2A20(); virtual void vfn_0x28_006D2A20(); virtual void vfn_0x2C_006D2A20();
	virtual void vfn_0x30_006D2A20(); virtual void vfn_0x34_006D2A20(); virtual void vfn_0x38(); virtual void vfn_0x3C_006D2A20();
	virtual void vfn_0x40_006D2A20(); virtual void vfn_0x44_006D2A20(); virtual void vfn_0x48_006D2A20(); virtual void vfn_0x4C_006D2A20();
	virtual bool GetAdjacentCities_006D2A20(RegionalCityList_006D2A20 &cities, int flags);   // +0x50
	virtual void vfn_0x54_006D2A20(); virtual void vfn_0x58_006D2A20(); virtual void vfn_0x5C(); virtual void vfn_0x60_006D2A20();
	virtual void vfn_0x64_006D2A20(); virtual void vfn_0x68_006D2A20(); virtual void vfn_0x6C_006D2A20(); virtual void vfn_0x70_006D2A20();
	virtual void vfn_0x74_006D2A20(); virtual void vfn_0x78_006D2A20(); virtual void vfn_0x7C_006D2A20(); virtual void vfn_0x80_006D2A20();
	virtual void vfn_0x84_006D2A20();
	virtual void UpdateCommodityStats(cISC4City_006D2A20 *city);   // +0x88
	virtual void vfn_0x8C_006D2A20(); virtual void vfn_0x90_006D2A20();
	virtual cSC4NeighborEngine_006D2A20 *vfn_0x94_006D2A20();   // +0x94, returns the member at +0x28
};
class cSC4NeighborsSimulator_006D2A20 : public cISC4NeighborsSimulator_006D2A20
{
public:
	virtual void UpdateCommodityStats(cISC4City_006D2A20 *city);
private:
	char pad_0x04[0x1C];
	DealList_006D2A20 mDeals;                      // +0x20
	char pad_0x24[8];
	cSC4ResponseCurve_006D2A20 mGarbageCostCurve;  // +0x2C
	bool mDealsDirty;                     // +0x3C
	bool mDealEffectsDirty;               // +0x3D
};

#pragma code_seg(".text$006D2A20")
void cSC4NeighborsSimulator_006D2A20::UpdateCommodityStats(cISC4City_006D2A20 *city)
{
	if (!city || city != gpCity_006D2A20)
		return;

	cISC4RegionalCity_006D2A20 *regionalCity = gpApp_006D2A20->GetRegionalCity();
	regionalCity->SetBudget((double)gpCity_006D2A20->GetBudgetSimulator()->GetTotalFunds());
	regionalCity->SetIncome((double)gpCity_006D2A20->GetBudgetSimulator()->GetTotalMonthlyIncome());
	cISCPropertyHolder_006D2A20 *properties = vfn_0x94_006D2A20()->AsPropertyHolder();
	cISC4HistoryWarehouse_006D2A20 *historyWarehouse = gpCity_006D2A20->GetHistoryWarehouse();
	float capacity;
	GetPropertyValue_006D2A20(properties, 0xea46934f, capacity);
	capacity *= 12.0f;
	cGZDate_006D2A20 today_006D2A20(*gpSimulator_006D2A20->GetSimDate());
	cGZDate_006D2A20 lastQuarter_006D2A20(today_006D2A20);
	lastQuarter_006D2A20 -= 91;

	double garbageDealCost = 0.0;
	double waterDealCost = 0.0;
	double powerDealCost = 0.0;
	for (DealList_006D2A20::iterator it = mDeals.begin(), next = it, end = mDeals.end(); it != end; it = next)
	{
		cISC4NeighborDeal_006D2A20 *deal = *next++;
		float cost = (float)deal->GetCost();
		switch (deal->GetType())
		{
		case 0x4773ffe4:
			garbageDealCost += cost;
			break;
		case 0x4773ffe2:
			waterDealCost += cost;
			break;
		case 0x4773ffe0:
			powerDealCost += cost;
			break;
		}
	}

	{
		RegionalCityList_006D2A20 adjacentCities;
		GetAdjacentCities_006D2A20(adjacentCities, 0);
		cISC4RegionalCity_006D2A20 *thisCity = gpApp_006D2A20->GetRegionalCity();
		while (!adjacentCities.empty())
		{
			cISC4RegionalCity_006D2A20 *neighbor = adjacentCities.back();
			if (neighbor)
			{
				neighbor->SetLocalDeals(mDeals);
				neighbor->UpdateImportExport();
			}
			adjacentCities.pop_back();
		}
		thisCity->SetLocalDeals(mDeals);
		thisCity->UpdateImportExport();
		mDealsDirty = false;
		mDealEffectsDirty = false;
	}

	double produced, consumed, imported, exported, unitCost;

	cISC4PowerSimulator_006D2A20 *powerSimulator = gpPowerSimulator_006D2A20;
	produced = powerSimulator->GetMonthlyProduction();
	consumed = powerSimulator->GetMonthlyRequirement();
	imported = regionalCity->GetImported(1);
	exported = regionalCity->GetExported(1);
	unitCost = 0.00001f;
	cISC4DepartmentBudget_006D2A20 *department = gpBudgetSimulator_006D2A20->GetDepartmentBudget(0x8910bc8a);
	if (department)
		unitCost = (department->GetTotalExpenses() + powerDealCost) / (imported + produced + 1.0);
	regionalCity->SetProduced(1, produced);
	regionalCity->SetDemanded(1, consumed);
	regionalCity->SetExported(1, exported);
	regionalCity->SetImported(1, imported);
	regionalCity->SetCostPerUnit(1, unitCost);
	historyWarehouse->RecordHistoryData(0xaa11f837, (int)imported);
	historyWarehouse->RecordHistoryData(0xaa11f83a, (int)exported);

	cISC4LineItem_006D2A20 *incinerators = department->GetLineItem(0x1f470000);
	double incineratorCost = 0.0;
	if (incinerators)
		incineratorCost = (double)incinerators->GetFullExpenses();

	cISC4PlumbingSimulator_006D2A20 *plumbingSimulator = gpPlumbingSimulator_006D2A20;
	produced = plumbingSimulator->vfn_0x38();
	consumed = plumbingSimulator->vfn_0x5C();
	imported = regionalCity->GetImported(2);
	exported = regionalCity->GetExported(2);
	unitCost = 0.00001f;
	department = gpBudgetSimulator_006D2A20->GetDepartmentBudget(0xaa4014b4);
	if (department)
		unitCost = (department->GetTotalExpenses() + waterDealCost) / (imported + produced + 1.0);
	regionalCity->SetProduced(2, produced);
	regionalCity->SetDemanded(2, consumed);
	regionalCity->SetExported(2, exported);
	regionalCity->SetImported(2, imported);
	regionalCity->SetCostPerUnit(2, unitCost);
	historyWarehouse->RecordHistoryData(0x0a14ebb5, (int)imported);
	historyWarehouse->RecordHistoryData(0xca14ebc6, (int)exported);

	int usedCapacity = 0;
	int totalCapacity = 0;
	gpLandfillDeveloper_006D2A20->GetLandfillUsage(usedCapacity, totalCapacity);
	uint32_t freeCapacity = totalCapacity - usedCapacity;
	cISC4PollutionSimulator_006D2A20 *pollutionSimulator = gpPollutionSimulator_006D2A20;
	produced = (float)pollutionSimulator->GetGarbageRecycledLastMonth() + pollutionSimulator->GetGarbageAbductedPrevMonth() + pollutionSimulator->GetMonthlyWasteToEnergyCapacity() + pollutionSimulator->GetMonthlyIncineratorCapacity() + freeCapacity / capacity;
	consumed = (double)pollutionSimulator->GetGarbageProducedLastMonth();
	imported = regionalCity->GetImported(3);
	exported = regionalCity->GetExported(3);
	unitCost = 0.00001f;
	department = gpBudgetSimulator_006D2A20->GetDepartmentBudget(0x6a42a8f5);
	if (department)
	{
		unitCost = (department->GetTotalExpenses() + incineratorCost + garbageDealCost) / (imported + produced + 1.0);
		const cISCProperty_006D2A20 *curve = properties->GetProperty(0x4b61ffc9);
		if (curve)
			mGarbageCostCurve.Load(curve);
		unitCost = mGarbageCostCurve.Evaluate((float)unitCost);
	}
	regionalCity->SetProduced(3, produced);
	regionalCity->SetDemanded(3, consumed);
	regionalCity->SetExported(3, exported);
	regionalCity->SetImported(3, imported);
	regionalCity->SetCostPerUnit(3, unitCost);
	historyWarehouse->RecordHistoryData(0xea11017b, (int)exported);
	historyWarehouse->RecordHistoryData(0xea11017e, (int)imported);
	historyWarehouse->RecordHistoryData(0xeb54f32e, (int)consumed);
	historyWarehouse->RecordHistoryData(0x4b54f333, (int)produced);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
