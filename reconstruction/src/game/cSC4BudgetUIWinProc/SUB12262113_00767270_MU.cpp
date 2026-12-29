#include <string>
#include <vector>
typedef unsigned int uint32_t;

class cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *s) = 0;
	virtual void FromChar(const char *s, uint32_t len) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *s);
	virtual void FromChar(const char *s, uint32_t len);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
protected:
	uint32_t refCount;
};
template <class T> class cRZAutoRefCount
{
public:
	T *p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *other)
	{
		T *old = p;
		if (other != old)
		{
			if (other)
				other->AddRef();
			p = other;
			if (old)
				old->Release();
		}
		return *this;
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
};

struct cSC4BudgetLineItem_00767270
{
	uint32_t id;           // 0x00
	cRZString name;        // 0x04
	__int64 income;        // 0x18
	__int64 expense;       // 0x20
};
class cISC4BudgetSimulator_00767270
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00767270();
	virtual void vfn_0x10_00767270();
	virtual void vfn_0x14_00767270();
	virtual __int64 vfn_0x18();   // 0x18
	virtual void vfn_0x1c_00767270();
	virtual void vfn_0x20_00767270();
	virtual void vfn_0x24_00767270();
	virtual void vfn_0x28_00767270();
	virtual __int64 vfn_0x2c();   // 0x2c
	virtual void vfn_0x30_00767270();
	virtual __int64 vfn_0x34();   // 0x34
	virtual __int64 vfn_0x38();   // 0x38
	virtual void vfn_0x3c_00767270();
	virtual __int64 vfn_0x40();   // 0x40
	virtual void vfn_0x44_00767270();
	virtual __int64 GetTaxIncome(int kind);   // 0x48
	virtual void vfn_0x4c_00767270();
	virtual void vfn_0x50_00767270();
	virtual void vfn_0x54_00767270();
	virtual void vfn_0x58_00767270();
	virtual void vfn_0x5c_00767270();
	virtual void vfn_0x60_00767270();
	virtual void vfn_0x64_00767270();
	virtual void vfn_0x68_00767270();
	virtual void vfn_0x6c_00767270();
	virtual void vfn_0x70_00767270();
	virtual void GetAllGroups(std::vector<cSC4BudgetLineItem_00767270> &items);   // 0x74
	virtual void vfn_0x78_00767270();
	virtual void vfn_0x7c_00767270();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88_00767270();
	virtual void vfn_0x8c_00767270();
	virtual void vfn_0x90_00767270();
	virtual void vfn_0x94_00767270();
	virtual void vfn_0x98_00767270();
	virtual void vfn_0x9c_00767270();
	virtual void vfn_0xa0_00767270();
	virtual void vfn_0xa4_00767270();
	virtual void vfn_0xa8_00767270();
	virtual void vfn_0xac_00767270();
	virtual void vfn_0xb0_00767270();
	virtual __int64 vfn_0xb4();   // 0xb4
};
class cISC4City_00767270
{
public:
	virtual void vfn_0x00_00767270();
	virtual void vfn_0x04_00767270();
	virtual void vfn_0x08_00767270();
	virtual void vfn_0x0c_00767270();
	virtual void vfn_0x10_00767270();
	virtual void vfn_0x14_00767270();
	virtual void vfn_0x18();
	virtual void vfn_0x1c_00767270();
	virtual void vfn_0x20_00767270();
	virtual void vfn_0x24_00767270();
	virtual void vfn_0x28_00767270();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_00767270();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_00767270();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00767270();
	virtual void vfn_0x48_00767270();
	virtual void vfn_0x4c_00767270();
	virtual void vfn_0x50_00767270();
	virtual void vfn_0x54_00767270();
	virtual void vfn_0x58_00767270();
	virtual void vfn_0x5c_00767270();
	virtual void vfn_0x60_00767270();
	virtual void vfn_0x64_00767270();
	virtual void vfn_0x68_00767270();
	virtual void vfn_0x6c_00767270();
	virtual void vfn_0x70_00767270();
	virtual void vfn_0x74_00767270();
	virtual void vfn_0x78_00767270();
	virtual void vfn_0x7c_00767270();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88_00767270();
	virtual void vfn_0x8c_00767270();
	virtual void vfn_0x90_00767270();
	virtual void vfn_0x94_00767270();
	virtual void vfn_0x98_00767270();
	virtual void vfn_0x9c_00767270();
	virtual void vfn_0xa0_00767270();
	virtual void vfn_0xa4_00767270();
	virtual void vfn_0xa8_00767270();
	virtual void vfn_0xac_00767270();
	virtual void vfn_0xb0_00767270();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8_00767270();
	virtual void vfn_0xbc_00767270();
	virtual void vfn_0xc0_00767270();
	virtual void vfn_0xc4_00767270();
	virtual void vfn_0xc8_00767270();
	virtual void vfn_0xcc_00767270();
	virtual cISC4BudgetSimulator_00767270 *GetBudgetSimulator();   // 0xd0
};
class cISC4Ordinance_00767270
{
public:
	virtual void vfn_0x00_00767270();
	virtual void vfn_0x04_00767270();
	virtual void vfn_0x08_00767270();
	virtual void vfn_0x0c_00767270();
	virtual void vfn_0x10_00767270();
	virtual int GetValue();   // 0x14
};
class cISC4OrdinanceSimulator_00767270
{
public:
	virtual void vfn_0x00_00767270();
	virtual void vfn_0x04_00767270();
	virtual void vfn_0x08_00767270();
	virtual void vfn_0x0c_00767270();
	virtual void vfn_0x10_00767270();
	virtual void vfn_0x14_00767270();
	virtual void vfn_0x18();
	virtual void vfn_0x1c_00767270();
	virtual bool IsOrdinanceOn(uint32_t id);   // 0x20
	virtual void vfn_0x24_00767270();
	virtual void vfn_0x28_00767270();
	virtual uint32_t GetOrdinanceAvailableCount();   // 0x2c
	virtual void GetOrdinanceAvailableArray(uint32_t *ids, uint32_t *count);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_00767270();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00767270();
	virtual void vfn_0x48_00767270();
	virtual void vfn_0x4c_00767270();
	virtual cISC4Ordinance_00767270 *GetOrdinanceByID(uint32_t id);   // 0x50
};
class cISC4NeighborDealSimulator_00767270
{
public:
	virtual void vfn_0x00_00767270();
	virtual void vfn_0x04_00767270();
	virtual void vfn_0x08_00767270();
	virtual void vfn_0x0c_00767270();
	virtual void vfn_0x10_00767270();
	virtual void vfn_0x14_00767270();
	virtual void vfn_0x18();
	virtual void vfn_0x1c_00767270();
	virtual void vfn_0x20_00767270();
	virtual void vfn_0x24_00767270();
	virtual void vfn_0x28_00767270();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_00767270();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_00767270();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00767270();
	virtual void vfn_0x48_00767270();
	virtual void vfn_0x4c_00767270();
	virtual void vfn_0x50_00767270();
	virtual void vfn_0x54_00767270();
	virtual void vfn_0x58_00767270();
	virtual void vfn_0x5c_00767270();
	virtual void vfn_0x60_00767270();
	virtual void vfn_0x64_00767270();
	virtual void vfn_0x68_00767270();
	virtual void vfn_0x6c_00767270();
	virtual void vfn_0x70_00767270();
	virtual void vfn_0x74_00767270();
	virtual void vfn_0x78_00767270();
	virtual void vfn_0x7c_00767270();
	virtual __int64 vfn_0x80();   // 0x80
	virtual __int64 vfn_0x84();   // 0x84
};
extern cISC4City_00767270 *DAT_00b43cec_00767270;
extern cISC4NeighborDealSimulator_00767270 *DAT_00b43d8c_00767270;
extern cISC4OrdinanceSimulator_00767270 *DAT_00b43d90_00767270;
void *__cdecl FUN_005e55e0_00767270(uint32_t size);   // operator new[]
void __cdecl FUN_005e5620_00767270(void *p);           // operator delete[]

// every monthly total is followed by its yearly value
class cSC4BudgetUIWinProc_00767270
{
public:
	char pad_0x00[0x14];
	cRZAutoRefCount<cISC4BudgetSimulator_00767270> budgetSim;   // 0x14
	char pad_0x18[0x10];
	__int64 total_0x28;   // 0x28
	__int64 total_0x30;   // 0x30
	__int64 total_0x38;   // 0x38
	__int64 total_0x40;   // 0x40
	__int64 total_0x48;   // 0x48
	__int64 sumLines0To2;   // 0x50
	__int64 sumLines0To2Yearly;   // 0x58
	__int64 sumLines3To7;   // 0x60
	__int64 sumLines3To7Yearly;   // 0x68
	__int64 sumLines8To11;   // 0x70
	__int64 sumLines8To11Yearly;   // 0x78
	__int64 ordinanceIncome;   // 0x80
	__int64 ordinanceIncomeYearly;   // 0x88
	__int64 ordinanceExpense;   // 0x90
	__int64 ordinanceExpenseYearly;   // 0x98
	__int64 deals_0x80;   // 0xa0
	__int64 deals_0x84;   // 0xa8
	__int64 deals_0x80Yearly;   // 0xb0
	__int64 deals_0x84Yearly;   // 0xb8
	__int64 total_0xc0;   // 0xc0
	__int64 total_0xc0Yearly;   // 0xc8
	__int64 total_0xd0;   // 0xd0
	__int64 total_0xd0Yearly;   // 0xd8
	__int64 total_0xe0;   // 0xe0
	__int64 total_0xe0Yearly;   // 0xe8
	__int64 total_0xf0;   // 0xf0
	__int64 total_0xf0Yearly;   // 0xf8
	__int64 total_0x100;   // 0x100
	__int64 total_0x100Yearly;   // 0x108
	__int64 total_0x110;   // 0x110
	__int64 total_0x110Yearly;   // 0x118
	__int64 total_0x120;   // 0x120
	__int64 total_0x120Yearly;   // 0x128
	__int64 total_0x130;   // 0x130
	__int64 total_0x130Yearly;   // 0x138
	__int64 total_0x140;   // 0x140
	__int64 total_0x140Yearly;   // 0x148

	void CalculateValues();
};
#pragma code_seg(".text$00767270")
void cSC4BudgetUIWinProc_00767270::CalculateValues()
{
	if (!budgetSim)
		budgetSim = DAT_00b43cec_00767270->GetBudgetSimulator();
	if (budgetSim)
	{
		total_0x28 = budgetSim->vfn_0x18();
		total_0x30 = budgetSim->vfn_0x40();
		total_0x38 = budgetSim->vfn_0x2c();
		total_0x40 = budgetSim->vfn_0x38();
		total_0x48 = budgetSim->vfn_0x34();
		// cl reorders the terms of each sum; the written orders are the ones whose evaluation order is the binary's
		// (2 1 0 / 5 4 3 7 6 / 8 10 11 9)
		sumLines0To2 = budgetSim->GetTaxIncome(1) + budgetSim->GetTaxIncome(2) + budgetSim->GetTaxIncome(0);
		sumLines0To2Yearly = sumLines0To2 * 12;
		sumLines3To7 = budgetSim->GetTaxIncome(5) + budgetSim->GetTaxIncome(6) + budgetSim->GetTaxIncome(3) + budgetSim->GetTaxIncome(7) + budgetSim->GetTaxIncome(4);
		sumLines3To7Yearly = sumLines3To7 * 12;
		sumLines8To11 = budgetSim->GetTaxIncome(11) + budgetSim->GetTaxIncome(10) + budgetSim->GetTaxIncome(9) + budgetSim->GetTaxIncome(8);
		sumLines8To11Yearly = sumLines8To11 * 12;

		ordinanceIncome = 0;
		ordinanceExpense = 0;
		cISC4OrdinanceSimulator_00767270 *ordinances = DAT_00b43d90_00767270;
		uint32_t count = 0;
		count = ordinances->GetOrdinanceAvailableCount();
		uint32_t *ids = static_cast<uint32_t *>(FUN_005e55e0_00767270(count * sizeof(uint32_t)));
		ordinances->GetOrdinanceAvailableArray(ids, &count);
		for (uint32_t i = 0; i < count; i++)
		{
			int value = ordinances->GetOrdinanceByID(ids[i])->GetValue();
			if (ordinances->IsOrdinanceOn(ids[i]))
			{
				if (value >= 0)
					ordinanceIncome += value;
				else
					ordinanceExpense += -value;
			}
		}
		if (ids)
			FUN_005e5620_00767270(ids);
		ordinanceIncomeYearly = ordinanceIncome * 12;
		ordinanceExpenseYearly = ordinanceExpense * 12;

		deals_0x80 = DAT_00b43d8c_00767270->vfn_0x80();
		deals_0x80Yearly = deals_0x80 * 12;
		deals_0x84 = DAT_00b43d8c_00767270->vfn_0x84();
		deals_0x84Yearly = deals_0x84 * 12;

		std::vector<cSC4BudgetLineItem_00767270> items;
		budgetSim->GetAllGroups(items);
		std::vector<cSC4BudgetLineItem_00767270>::iterator item = items.begin();
		for (uint32_t remaining = items.size(); remaining != 0; --remaining, ++item)
		{
			switch (item->id)
			{
			case 0x4a357b40:
				total_0xf0 = item->income;
				total_0xf0Yearly = total_0xf0 * 12;
				break;
			case 0x0a5a72d1:
				total_0xc0 = item->expense;
				total_0xc0Yearly = item->expense * 12;
				break;
			case 0x4a357eaf:
				total_0x110 = item->income;
				total_0x110Yearly = total_0x110 * 12;
				break;
			case 0x6a357b7f:
				total_0x100 = item->income;
				total_0x100Yearly = total_0x100 * 12;
				break;
			case 0x6a357b96:
				total_0x120 = item->income;
				total_0x120Yearly = total_0x120 * 12;
				break;
			case 0xea357ecb:
			case 0xea597195:
				total_0x130 = item->income;
				total_0x130Yearly = total_0x130 * 12;
				break;
			case 0xaa369059:
				total_0xd0 = item->expense;
				total_0xd0Yearly = total_0xd0 * 12;
				total_0xe0 = item->income;
				total_0xe0Yearly = total_0xe0 * 12;
				break;
			}
		}

		total_0x140 = budgetSim->vfn_0xb4();
		total_0x140Yearly = total_0x140 * 12;
	}
	else
	{
		total_0x28 = 0;
		total_0x30 = 0;
		total_0x38 = 0;
		total_0x40 = 0;
		total_0x48 = 0;
		sumLines0To2 = 0;
		sumLines0To2Yearly = 0;
		sumLines3To7 = 0;
		sumLines3To7Yearly = 0;
		sumLines8To11 = 0;
		sumLines8To11Yearly = 0;
		ordinanceIncome = 0;
		ordinanceIncomeYearly = 0;
		ordinanceExpense = 0;
		ordinanceExpenseYearly = 0;
		deals_0x80 = 0;
		deals_0x84 = 0;
		deals_0x80Yearly = 0;
		deals_0x84Yearly = 0;
		total_0xc0 = 0;
		total_0xc0Yearly = 0;
		total_0xd0 = 0;
		total_0xd0Yearly = 0;
		total_0xe0 = 0;
		total_0xe0Yearly = 0;
		total_0xf0 = 0;
		total_0xf0Yearly = 0;
		total_0x100 = 0;
		total_0x100Yearly = 0;
		total_0x110 = 0;
		total_0x110Yearly = 0;
		total_0x120 = 0;
		total_0x120Yearly = 0;
		total_0x130 = 0;
		total_0x130Yearly = 0;
		total_0x140 = 0;
		total_0x140Yearly = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
