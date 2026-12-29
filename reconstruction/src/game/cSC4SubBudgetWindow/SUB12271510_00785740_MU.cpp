#include <string>
typedef unsigned int uint32_t;

// codegen-only: novtable, plain form tested (worse)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char* s);
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
	virtual void Sprintf(const char* format, ...);
protected:
	uint32_t refCount;
};
class cSLString_00785740 : public cRZString
{
public:
	cSLString_00785740(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual void vfn_0x68_00785740();
	virtual void vfn_0x6c_00785740();
	virtual void vfn_0x70_00785740();
	virtual void vfn_0x74_00785740();
	virtual void vfn_0x78_00785740();
	virtual void vfn_0x7c_00785740();
	virtual void vfn_0x80_00785740();
	virtual void vfn_0x84_00785740();
	virtual void vfn_0x88_00785740();
	virtual void vfn_0x8c_00785740();
	virtual void vfn_0x90_00785740();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void** ppv);   // 0x94
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void SetValue(int v);   // 0x14
};
class cISC4BuildingOccupant_00785740
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual bool GetName(cRZString& out);   // 0x4c
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
#include <list>
#include <vector>
class cISCPropertyHolder_00785740 : public cIGZUnknown {};
class cISC4Occupant_00785740 : public cIGZUnknown {};   // iid 0x26bb767e
class SC4Percentage_00785740
{
public:
	SC4Percentage_00785740() : value(0.0f) {}
	SC4Percentage_00785740(float v) : value(v) {}
	float GetPercent() const { return value * 100.0f; }
	operator float() const { return value; }
	float value;
};
// query data of a school or hospital: 0x00414210 is its constructor, expanded in the first case and called in the second
struct tQueryData_00785740
{
	cRZString name;             // 0x00
	char pad_0x14[0x10];
	int count;                  // 0x24
	SC4Percentage_00785740 efficiency;   // 0x28
	SC4Percentage_00785740 rateA;        // 0x2c
	uint32_t costA;             // 0x30
	SC4Percentage_00785740 rateB;        // 0x34
	uint32_t costB;             // 0x38
	int pad_0x3c;
	tQueryData_00785740() {}
};
struct BudgetItem_00785740
{
	int pad_0x00[7];
	SC4Percentage_00785740 funding;      // 0x1c
};
struct BudgetItemInfo_00785740
{
	cISCPropertyHolder_00785740* item;
	float fundingA;
	float fundingB;
	BudgetItemInfo_00785740(cISCPropertyHolder_00785740* i, float a, float b) { i->AddRef(); item = i; fundingA = a; fundingB = b; }
	BudgetItemInfo_00785740(const BudgetItemInfo_00785740& o) { item = o.item; item->AddRef(); fundingA = o.fundingA; fundingB = o.fundingB; }
	~BudgetItemInfo_00785740() { item->Release(); }
	BudgetItemInfo_00785740& operator=(const BudgetItemInfo_00785740& o);
};
class cISC4DepartmentBudget_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual void vfn_0x68_00785740();
	virtual void vfn_0x6c_00785740();
	virtual void vfn_0x70_00785740();
	virtual void vfn_0x74_00785740();
	virtual void vfn_0x78_00785740();
	virtual void vfn_0x7c_00785740();
	virtual void GetLocallyFundedItemsByPurpose(uint32_t type, std::list<cRZAutoRefCount<cISCPropertyHolder_00785740> >& out);   // 0x80
};
class cISC4BudgetSimulator_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual void vfn_0x68_00785740();
	virtual void vfn_0x6c_00785740();
	virtual cISC4DepartmentBudget_00785740* GetDepartmentBudget(uint32_t id);   // 0x70
	virtual void vfn_0x74_00785740();
	virtual void vfn_0x78_00785740();
	virtual void vfn_0x7c_00785740();
	virtual void vfn_0x80_00785740();
	virtual void vfn_0x84_00785740();
	virtual void vfn_0x88_00785740();
	virtual void vfn_0x8c_00785740();
	virtual void vfn_0x90_00785740();
	virtual void vfn_0x94_00785740();
	virtual void vfn_0x98_00785740();
	virtual void vfn_0x9c_00785740();
	virtual void vfn_0xa0_00785740();
	virtual void vfn_0xa4_00785740();
	virtual void vfn_0xa8_00785740();
	virtual void vfn_0xac_00785740();
	virtual void vfn_0xb0_00785740();
	virtual void vfn_0xb4_00785740();
	virtual void vfn_0xb8_00785740();
	virtual void vfn_0xbc_00785740();
	virtual void vfn_0xc0_00785740();
	virtual void vfn_0xc4_00785740();
	virtual void vfn_0xc8_00785740();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_00785740* holder, uint32_t purpose, BudgetItem_00785740& item);   // 0xcc
};
class cISC4City_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual void vfn_0x68_00785740();
	virtual void vfn_0x6c_00785740();
	virtual void vfn_0x70_00785740();
	virtual void vfn_0x74_00785740();
	virtual void vfn_0x78_00785740();
	virtual void vfn_0x7c_00785740();
	virtual void vfn_0x80_00785740();
	virtual void vfn_0x84_00785740();
	virtual void vfn_0x88_00785740();
	virtual void vfn_0x8c_00785740();
	virtual void vfn_0x90_00785740();
	virtual void vfn_0x94_00785740();
	virtual void vfn_0x98_00785740();
	virtual void vfn_0x9c_00785740();
	virtual void vfn_0xa0_00785740();
	virtual void vfn_0xa4_00785740();
	virtual void vfn_0xa8_00785740();
	virtual void vfn_0xac_00785740();
	virtual void vfn_0xb0_00785740();
	virtual void vfn_0xb4_00785740();
	virtual void vfn_0xb8_00785740();
	virtual void vfn_0xbc_00785740();
	virtual void vfn_0xc0_00785740();
	virtual void vfn_0xc4_00785740();
	virtual void vfn_0xc8_00785740();
	virtual void vfn_0xcc_00785740();
	virtual cISC4BudgetSimulator_00785740* GetBudgetSimulator();   // 0xd0
};
class cISC4ResidentialSimulator_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual bool GetSchoolQueryData(cISC4Occupant_00785740* school, tQueryData_00785740& data);   // 0x68
	virtual bool GetHospitalQueryData(cISC4Occupant_00785740* hospital, tQueryData_00785740& data);   // 0x6c
	virtual void EstimateCurrentOccupantCapacity(cISC4Occupant_00785740* building, uint32_t& capacity, uint32_t& staff);   // 0x70
};
class cISC4FireProtectionSimulator_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void GetStationFunding(cISC4Occupant_00785740* station, long* cost, SC4Percentage_00785740* funding) const;   // 0x20
	virtual void vfn_0x24_00785740();
	virtual SC4Percentage_00785740 GetStationEfficiency(cISC4Occupant_00785740* station);   // 0x28
};
class cISC4PoliceSimulator_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void GetStationFunding(cISC4Occupant_00785740* station, long* cost, SC4Percentage_00785740* funding) const;   // 0x1c
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual SC4Percentage_00785740 GetStationEfficiency(cISC4Occupant_00785740* station);   // 0x64
};
class cISC4PowerSimulator_00785740
{
public:
	virtual void vfn_0x00_00785740();
	virtual void vfn_0x04_00785740();
	virtual void vfn_0x08_00785740();
	virtual void vfn_0x0c_00785740();
	virtual void vfn_0x10_00785740();
	virtual void vfn_0x14_00785740();
	virtual void vfn_0x18_00785740();
	virtual void vfn_0x1c_00785740();
	virtual void vfn_0x20_00785740();
	virtual void vfn_0x24_00785740();
	virtual void vfn_0x28_00785740();
	virtual void vfn_0x2c_00785740();
	virtual void vfn_0x30_00785740();
	virtual void vfn_0x34_00785740();
	virtual void vfn_0x38_00785740();
	virtual void vfn_0x3c_00785740();
	virtual void vfn_0x40_00785740();
	virtual void vfn_0x44_00785740();
	virtual void vfn_0x48_00785740();
	virtual void vfn_0x4c_00785740();
	virtual void vfn_0x50_00785740();
	virtual void vfn_0x54_00785740();
	virtual void vfn_0x58_00785740();
	virtual void vfn_0x5c_00785740();
	virtual void vfn_0x60_00785740();
	virtual void vfn_0x64_00785740();
	virtual void vfn_0x68_00785740();
	virtual void vfn_0x6c_00785740();
	virtual void vfn_0x70_00785740();
	virtual void vfn_0x74_00785740();
	virtual void vfn_0x78_00785740();
	virtual void vfn_0x7c_00785740();
	virtual void vfn_0x80_00785740();
	virtual void GetOccupantPowerProduced(cISC4Occupant_00785740* plant, uint32_t& maximum, uint32_t& produced);   // 0x84
	virtual void vfn_0x88_00785740();
	virtual void vfn_0x8c_00785740();
	virtual void vfn_0x90_00785740();
	virtual void vfn_0x94_00785740();
	virtual void vfn_0x98_00785740();
	virtual void vfn_0x9c_00785740();
	virtual void vfn_0xa0_00785740();
	virtual void vfn_0xa4_00785740();
	virtual void vfn_0xa8_00785740();
	virtual void vfn_0xac_00785740();
	virtual void vfn_0xb0_00785740();
	virtual void vfn_0xb4_00785740();
	virtual void vfn_0xb8_00785740();
	virtual void vfn_0xbc_00785740();
	virtual void vfn_0xc0_00785740();
	virtual bool GetMonthlyPowerGenerationCost(cISC4Occupant_00785740* plant, __int64& cost);   // 0xc4
	virtual bool GetPowerPlantFundingPercentage(cISC4Occupant_00785740* plant, SC4Percentage_00785740& funding);   // 0xc8
};
extern cISC4City_00785740* DAT_00b43cec_00785740;
extern cISC4ResidentialSimulator_00785740* DAT_00b43da4_00785740;
extern cISC4FireProtectionSimulator_00785740* DAT_00b43d78_00785740;
extern cISC4PowerSimulator_00785740* DAT_00b43da0_00785740;
extern cISC4PoliceSimulator_00785740* DAT_00b43d98_00785740;
bool nsGZWinUtils_SetWindowVisible_00785740(cIGZWin* w, uint32_t id, bool visible, bool b);
bool nsGZWinUtils_SetWindowCaption_00785740(cIGZWin* w, uint32_t id, cIGZString* s);
void FormatMoney_00785740(__int64 value, cRZString& out);   // 0x005F9AB0
class cSC4SubBudgetWindow_00785740
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x20];
	uint32_t budgetID;          // 0x24
	int periodMode;             // 0x28
	char pad_0x2c[0x18];
	std::vector<BudgetItemInfo_00785740> items;   // 0x44
	char pad_0x50[0x40];
	__int64 total;              // 0x90
	char pad_0x98[0x88];
	uint32_t firstRow;          // 0x120
	int pad_0x124;
	uint32_t occupantCount;     // 0x128
	char pad_0x12c[8];
	uint32_t occupantType;      // 0x134
	uint32_t occupantType2;     // 0x138

	void set_item_00785740(cIGZWin* w, uint32_t id, cISCPropertyHolder_00785740* item);   // 0x007795A0
	void updateIndividualBudget(cIGZWin* w, char rebuild);
};


#pragma code_seg(".text$00785740")
void cSC4SubBudgetWindow_00785740::updateIndividualBudget(cIGZWin* w, char rebuild)
{
	cRZString moneyText;
	uint32_t id = 0xabcde06;
	uint32_t imageID = 0xabce200;
	uint32_t sliderID = 0xabce400;
	cRZString nameText;
	cRZString countText;
	cISC4BudgetSimulator_00785740* budgetSim = DAT_00b43cec_00785740->GetBudgetSimulator();
	cISC4DepartmentBudget_00785740* department = budgetSim->GetDepartmentBudget(budgetID);
	std::list<cRZAutoRefCount<cISCPropertyHolder_00785740> > occupants;
	cISC4ResidentialSimulator_00785740* residentialSim = DAT_00b43da4_00785740;
	cISC4PoliceSimulator_00785740* policeSim = DAT_00b43d98_00785740;
	cISC4FireProtectionSimulator_00785740* fireSim = DAT_00b43d78_00785740;
	cISC4PowerSimulator_00785740* powerSim = DAT_00b43da0_00785740;
	department->GetLocallyFundedItemsByPurpose(occupantType, occupants);
	occupantCount = occupants.size();
	int maxRows = std::min<int>(occupantCount, 9);
	int shown = 0;
	std::list<cRZAutoRefCount<cISCPropertyHolder_00785740> >::iterator end = occupants.end();
	total = 0;
	uint32_t index = 0;
	if (rebuild)
		items.erase(items.begin(), items.end());
	for (std::list<cRZAutoRefCount<cISCPropertyHolder_00785740> >::iterator it = occupants.begin(); it != end; ++it, ++index)
	{
		cISCPropertyHolder_00785740* item = *it;
		cRZAutoRefCount<cISC4Occupant_00785740> occupant;
		long value = 0;
		float fundingA = 0;
		float fundingB = 0;
		item->QueryInterface(0x26bb767e, occupant.AsPPVoid());
		switch (occupantType)
		{
		case 0xea567bc3:
			if (occupant)
			{
				SC4Percentage_00785740 pct;
				countText.Sprintf("%2.0f%%", (double)fireSim->GetStationEfficiency(occupant).GetPercent());
				fireSim->GetStationFunding(occupant, &value, &pct);
				fundingA = pct.GetPercent();
				value = (long)(value * pct + 0.5);
			}
			break;
		case 0xea5654b6:
			if (occupant)
			{
				tQueryData_00785740 info;
				if (residentialSim->GetSchoolQueryData(occupant, info))
				{
					uint32_t capacity, staff;
					residentialSim->EstimateCurrentOccupantCapacity(occupant, capacity, staff);
					countText.Sprintf("%d/%d", info.count, capacity);
					fundingA = info.rateA.GetPercent();
					fundingB = info.rateB.GetPercent();
					value = (long)(info.costB * info.rateB.value + 0.5) + (long)(info.costA * info.rateA.value + 0.5);
				}
			}
			break;
		case 0xca58e540:
			if (occupant)
			{
				uint32_t maximum = 0;
				uint32_t produced = 0;
				SC4Percentage_00785740 pct;
				DAT_00b43da0_00785740->GetOccupantPowerProduced(occupant, maximum, produced);
				countText.Sprintf("%d/%d", produced, maximum);
				if (powerSim->GetPowerPlantFundingPercentage(occupant, pct))
				{
					__int64 cost = 0;
					fundingA = pct.GetPercent();
					if (DAT_00b43da0_00785740->GetMonthlyPowerGenerationCost(occupant, cost))
						value = (long)(cost * pct + 0.5);
				}
			}
			break;
		case 0x0a567baa:
			if (occupant)
			{
				SC4Percentage_00785740 pct;
				countText.Sprintf("%2.0f%%", (double)policeSim->GetStationEfficiency(occupant).GetPercent());
				policeSim->GetStationFunding(occupant, &value, &pct);
				fundingA = pct.GetPercent();
				value = (long)(value * pct + 0.5);
			}
			break;
		case 0xca565486:
			if (occupant)
			{
				tQueryData_00785740 info;
				if (residentialSim->GetHospitalQueryData(occupant, info))
				{
					uint32_t capacity, staff;
					residentialSim->EstimateCurrentOccupantCapacity(occupant, capacity, staff);
					countText.Sprintf("%d/%d", info.count, capacity);
					fundingA = info.rateA.GetPercent();
					fundingB = info.rateB.GetPercent();
					value = (long)(info.costA * info.rateA.value + 0.5) + (long)(info.costB * info.rateB.value + 0.5);
				}
			}
			break;
		}
		if (rebuild)
			items.push_back(BudgetItemInfo_00785740(item, fundingA, fundingB));
		if (periodMode == 1)
			value *= 12;
		if (index >= firstRow && shown < maxRows)
		{
			bool enabled = false;
			cISC4BuildingOccupant_00785740* building;
			bool gotName = false;
			if (item->QueryInterface(0x87dda3a9, (void**)&building))
			{
				gotName = building->GetName(nameText);
				building->Release();
			}
			if (!gotName)
			{
				cRZString error("Error: No name");
				nameText = error;
			}
			if (occupantType2)
			{
				BudgetItem_00785740 budgetItem;
				if (budgetSim->GetBudgetItemForPurpose(item, occupantType2, budgetItem))
					enabled = true;
			}
			nsGZWinUtils_SetWindowVisible_00785740(w, id, true, false);
			nsGZWinUtils_SetWindowVisible_00785740(w, sliderID, true, false);
			nsGZWinUtils_SetWindowVisible_00785740(w, sliderID + 0x100, enabled, false);
			nsGZWinUtils_SetWindowVisible_00785740(w, imageID, true, false);
			nsGZWinUtils_SetWindowVisible_00785740(w, ++imageID, enabled, false);
			++imageID;
			set_item_00785740(w, id, item);
			set_item_00785740(w, sliderID, item);
			set_item_00785740(w, sliderID + 0x100, item);
			cRZAutoRefCount<cIGZWinSlider> slider;
			if (w->GetChildAsRecursive(sliderID, 0x21325207, slider.AsPPVoid()))
				slider->SetValue((int)fundingA);
			if (occupantType2)
			{
				if (w->GetChildAsRecursive(sliderID + 0x100, 0x21325207, slider.AsPPVoid()))
					slider->SetValue((int)fundingB);
			}
			nsGZWinUtils_SetWindowCaption_00785740(w, id++, &nameText);
			nsGZWinUtils_SetWindowCaption_00785740(w, id++, &countText);
			FormatMoney_00785740(value, moneyText);
			nsGZWinUtils_SetWindowCaption_00785740(w, id++, &moneyText);
			++sliderID;
			++shown;
		}
		total += value;
	}
	for (int i = shown; i < maxRows; i++)
	{
		nsGZWinUtils_SetWindowVisible_00785740(w, id, false, false);
		nsGZWinUtils_SetWindowVisible_00785740(w, ++id, false, false);
		nsGZWinUtils_SetWindowVisible_00785740(w, ++id, false, false);
		++id;
		nsGZWinUtils_SetWindowVisible_00785740(w, sliderID, false, false);
		nsGZWinUtils_SetWindowVisible_00785740(w, sliderID + 0x100, false, false);
		nsGZWinUtils_SetWindowVisible_00785740(w, imageID, false, false);
		nsGZWinUtils_SetWindowVisible_00785740(w, ++imageID, false, false);
		++imageID;
		++sliderID;
	}
	FormatMoney_00785740(total, moneyText);
	++id;
	nsGZWinUtils_SetWindowCaption_00785740(w, id++, &moneyText);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
