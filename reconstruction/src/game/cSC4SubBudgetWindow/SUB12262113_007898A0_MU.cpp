#include <string>
#include <vector>
typedef unsigned int uint32_t;

// codegen-only: novtable, the binary has no vtable store for the interface bases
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
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount& o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount& operator=(T* q)
	{
		if (p != q)
		{
			if (q) q->AddRef();
			T* old = p;
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	cRZAutoRefCount& operator=(const cRZAutoRefCount& o) { return *this = o.p; }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct cRZRect { int left, top, right, bottom; };
class cIGZFont_007898A0;

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual void vfn_0x14_007898A0();
	virtual void vfn_0x18_007898A0();
	virtual void vfn_0x1c_007898A0();
	virtual void vfn_0x20_007898A0();
	virtual void vfn_0x24_007898A0();
	virtual void vfn_0x28_007898A0();
	virtual void vfn_0x2c_007898A0();
	virtual void vfn_0x30_007898A0();
	virtual void vfn_0x34_007898A0();
	virtual void vfn_0x38_007898A0();
	virtual void vfn_0x3c_007898A0();
	virtual void vfn_0x40_007898A0();
	virtual void vfn_0x44_007898A0();
	virtual void SetFont(cIGZFont_007898A0* font);   // 0x48
	virtual void vfn_0x4c_007898A0();
	virtual void vfn_0x50_007898A0();
	virtual void vfn_0x54_007898A0();
	virtual void vfn_0x58_007898A0();
	virtual void vfn_0x5c_007898A0();
	virtual void vfn_0x60_007898A0();
	virtual void vfn_0x64_007898A0();
	virtual void vfn_0x68_007898A0();
	virtual void vfn_0x6c_007898A0();
	virtual void vfn_0x70_007898A0();
	virtual void vfn_0x74_007898A0();
	virtual void vfn_0x78_007898A0();
	virtual void vfn_0x7c_007898A0();
	virtual void vfn_0x80_007898A0();
	virtual void vfn_0x84_007898A0();
	virtual void vfn_0x88_007898A0();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual void vfn_0x94_007898A0();
	virtual void vfn_0x98_007898A0();
	virtual void vfn_0x9c_007898A0();
	virtual void vfn_0xa0_007898A0();
	virtual void vfn_0xa4_007898A0();
	virtual void vfn_0xa8_007898A0();
	virtual void vfn_0xac_007898A0();
	virtual void vfn_0xb0_007898A0();
	virtual void vfn_0xb4_007898A0();
	virtual void vfn_0xb8_007898A0();
	virtual void vfn_0xbc_007898A0();
	virtual cRZRect* GetArea();   // 0xc0
	virtual void vfn_0xc4_007898A0();
	virtual void vfn_0xc8_007898A0();
	virtual void vfn_0xcc_007898A0();
	virtual void vfn_0xd0_007898A0();
	virtual void vfn_0xd4_007898A0();
	virtual void vfn_0xd8_007898A0();
	virtual void vfn_0xdc_007898A0();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_007898A0();
	virtual void vfn_0xe8_007898A0();
	virtual void vfn_0xec_007898A0();
	virtual void vfn_0xf0_007898A0();
	virtual void vfn_0xf4_007898A0();
	virtual void vfn_0xf8_007898A0();
	virtual void vfn_0xfc_007898A0();
	virtual void vfn_0x100_007898A0();
	virtual void vfn_0x104_007898A0();
	virtual void vfn_0x108_007898A0();
	virtual void vfn_0x10c_007898A0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_007898A0();
	virtual void vfn_0x118_007898A0();
	virtual void vfn_0x11c_007898A0();
	virtual void vfn_0x120_007898A0();
	virtual void vfn_0x124_007898A0();
	virtual void SetCaption(const cIGZString& text);   // 0x128
	virtual void vfn_0x12c_007898A0();
	virtual void vfn_0x130_007898A0();
	virtual void vfn_0x134_007898A0();
	virtual void vfn_0x138_007898A0();
	virtual void vfn_0x13c_007898A0();
	virtual void vfn_0x140_007898A0();
	virtual void vfn_0x144_007898A0();
	virtual void vfn_0x148_007898A0();
	virtual void vfn_0x14c_007898A0();
	virtual void vfn_0x150_007898A0();
	virtual void vfn_0x154_007898A0();
	virtual void vfn_0x158_007898A0();
	virtual void vfn_0x15c_007898A0();
	virtual void vfn_0x160_007898A0();
	virtual void vfn_0x164_007898A0();
	virtual void vfn_0x168_007898A0();
	virtual void vfn_0x16c_007898A0();
	virtual void vfn_0x170_007898A0();
	virtual void vfn_0x174_007898A0();
	virtual void vfn_0x178_007898A0();
	virtual void vfn_0x17c_007898A0();
	virtual void vfn_0x180_007898A0();
	virtual void vfn_0x184_007898A0();
	virtual void vfn_0x188_007898A0();
	virtual void vfn_0x18c_007898A0();
	virtual void vfn_0x190_007898A0();
	virtual void vfn_0x194_007898A0();
	virtual void vfn_0x198_007898A0();
	virtual void vfn_0x19c_007898A0();
	virtual void vfn_0x1a0_007898A0();
	virtual void vfn_0x1a4_007898A0();
	virtual void vfn_0x1a8_007898A0();
	virtual void vfn_0x1ac_007898A0();
	virtual void vfn_0x1b0_007898A0();
	virtual void vfn_0x1b4_007898A0();
	virtual void vfn_0x1b8_007898A0();
	virtual void vfn_0x1bc_007898A0();
	virtual void vfn_0x1c0_007898A0();
	virtual void vfn_0x1c4_007898A0();
	virtual void SetParam(uint32_t id, class cRZVariant* value);   // 0x1c8
};
class cIGZWinText_007898A0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual void vfn_0x14_007898A0();
	virtual void vfn_0x18_007898A0();
	virtual void vfn_0x1c_007898A0();
	virtual void vfn_0x20_007898A0();
	virtual void vfn_0x24_007898A0();
	virtual void vfn_0x28_007898A0();
	virtual void vfn_0x2c_007898A0();
	virtual void vfn_0x30_007898A0();
	virtual void vfn_0x34_007898A0();
	virtual void vfn_0x38_007898A0();
	virtual void vfn_0x3c_007898A0();
	virtual void vfn_0x40_007898A0();
	virtual void vfn_0x44_007898A0();
	virtual void SetFont(cIGZFont_007898A0* font);   // 0x48
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual void SetValue(int v);   // 0x14
	virtual void SetMinimumValue(int v);   // 0x18
	virtual void vfn_0x1c_007898A0();
	virtual void SetMaximumValue(int v);   // 0x20
};
class cISC4LineItem_007898A0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual uint32_t GetID();   // 0x0c
	virtual int GetType();   // 0x10
	virtual void vfn_0x14_007898A0();
	virtual void GetName(cRZString& name);   // 0x18
	virtual void vfn_0x1c_007898A0();
	virtual __int64 GetSecondaryInfoField();   // 0x20
	virtual void vfn_0x24_007898A0();
	virtual __int64 GetFullExpenses();   // 0x28
	virtual __int64 GetCurrentExpenses();   // 0x2c
	virtual void vfn_0x30_007898A0();
	virtual void vfn_0x34_007898A0();
	virtual __int64 GetIncome();   // 0x38
	virtual void vfn_0x3c_007898A0();
	virtual void vfn_0x40_007898A0();
	virtual uint32_t GetDisplayFlags();   // 0x44
};
class cISC4DepartmentBudget_007898A0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual uint32_t GetDepartmentID();   // 0x0c
	virtual void GetDepartmentName(cRZString& name);   // 0x10
	virtual void vfn_0x14_007898A0();
	virtual void vfn_0x18_007898A0();
	virtual void vfn_0x1c_007898A0();
	virtual bool GetIsFixedFunding();   // 0x20
	virtual void vfn_0x24_007898A0();
	virtual float* GetFundingPercentage();   // 0x28
	virtual void vfn_0x2c_007898A0();
	virtual float* GetMaxAllowedFundingPercentage();   // 0x30
	virtual void vfn_0x34_007898A0();
	virtual __int64 GetIdealMonthlyFunding();   // 0x38
	virtual __int64 GetTotalExpenses();   // 0x3c
	virtual __int64 GetTotalIncome();   // 0x40
	virtual void vfn_0x44_007898A0();
	virtual void vfn_0x48_007898A0();
	virtual void vfn_0x4c_007898A0();
	virtual void vfn_0x50_007898A0();
	virtual void GetAllLineItems(std::vector<cISC4LineItem_007898A0*>& items);   // 0x54
	virtual void vfn_0x58_007898A0();
	virtual void vfn_0x5c_007898A0();
	virtual void vfn_0x60_007898A0();
	virtual void vfn_0x64_007898A0();
	virtual void vfn_0x68_007898A0();
	virtual void vfn_0x6c_007898A0();
	virtual void vfn_0x70_007898A0();
	virtual void vfn_0x74_007898A0();
	virtual void vfn_0x78_007898A0();
	virtual void vfn_0x7c_007898A0();
	virtual void vfn_0x80_007898A0();
	virtual bool HasLocallyFundedItemsByPurpose(uint32_t type);   // 0x84
};
struct cSC4BudgetGroup_007898A0
{
	uint32_t id;                // 0x00
	cRZString name;             // 0x04
	int pad_0x18[4];
};
class cISC4BudgetSimulator_007898A0
{
public:
	virtual void vfn_0x00_007898A0();
	virtual void vfn_0x04_007898A0();
	virtual void vfn_0x08_007898A0();
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual void vfn_0x14_007898A0();
	virtual void vfn_0x18_007898A0();
	virtual void vfn_0x1c_007898A0();
	virtual void vfn_0x20_007898A0();
	virtual void vfn_0x24_007898A0();
	virtual void vfn_0x28_007898A0();
	virtual void vfn_0x2c_007898A0();
	virtual void vfn_0x30_007898A0();
	virtual void vfn_0x34_007898A0();
	virtual void vfn_0x38_007898A0();
	virtual void vfn_0x3c_007898A0();
	virtual void vfn_0x40_007898A0();
	virtual void vfn_0x44_007898A0();
	virtual void vfn_0x48_007898A0();
	virtual void vfn_0x4c_007898A0();
	virtual void vfn_0x50_007898A0();
	virtual void vfn_0x54_007898A0();
	virtual void vfn_0x58_007898A0();
	virtual void vfn_0x5c_007898A0();
	virtual void vfn_0x60_007898A0();
	virtual void vfn_0x64_007898A0();
	virtual void vfn_0x68_007898A0();
	virtual void vfn_0x6c_007898A0();
	virtual void vfn_0x70_007898A0();
	virtual void GetAllGroups(std::vector<cSC4BudgetGroup_007898A0>& groups);   // 0x74
	virtual void vfn_0x78_007898A0();
	virtual void GetDepartmentBudgetsInGroup(uint32_t groupID, std::vector<cISC4DepartmentBudget_007898A0*>& departments);   // 0x7c
};
class cISC4City_007898A0
{
public:
	virtual void vfn_0x00_007898A0();
	virtual void vfn_0x04_007898A0();
	virtual void vfn_0x08_007898A0();
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual void vfn_0x14_007898A0();
	virtual void vfn_0x18_007898A0();
	virtual void vfn_0x1c_007898A0();
	virtual void vfn_0x20_007898A0();
	virtual void vfn_0x24_007898A0();
	virtual void vfn_0x28_007898A0();
	virtual void vfn_0x2c_007898A0();
	virtual void vfn_0x30_007898A0();
	virtual void vfn_0x34_007898A0();
	virtual void vfn_0x38_007898A0();
	virtual void vfn_0x3c_007898A0();
	virtual void vfn_0x40_007898A0();
	virtual void vfn_0x44_007898A0();
	virtual void vfn_0x48_007898A0();
	virtual void vfn_0x4c_007898A0();
	virtual void vfn_0x50_007898A0();
	virtual void vfn_0x54_007898A0();
	virtual void vfn_0x58_007898A0();
	virtual void vfn_0x5c_007898A0();
	virtual void vfn_0x60_007898A0();
	virtual void vfn_0x64_007898A0();
	virtual void vfn_0x68_007898A0();
	virtual void vfn_0x6c_007898A0();
	virtual void vfn_0x70_007898A0();
	virtual void vfn_0x74_007898A0();
	virtual void vfn_0x78_007898A0();
	virtual void vfn_0x7c_007898A0();
	virtual void vfn_0x80_007898A0();
	virtual void vfn_0x84_007898A0();
	virtual void vfn_0x88_007898A0();
	virtual void vfn_0x8c_007898A0();
	virtual void vfn_0x90_007898A0();
	virtual void vfn_0x94_007898A0();
	virtual void vfn_0x98_007898A0();
	virtual void vfn_0x9c_007898A0();
	virtual void vfn_0xa0_007898A0();
	virtual void vfn_0xa4_007898A0();
	virtual void vfn_0xa8_007898A0();
	virtual void vfn_0xac_007898A0();
	virtual void vfn_0xb0_007898A0();
	virtual void vfn_0xb4_007898A0();
	virtual void vfn_0xb8_007898A0();
	virtual void vfn_0xbc_007898A0();
	virtual void vfn_0xc0_007898A0();
	virtual void vfn_0xc4_007898A0();
	virtual void vfn_0xc8_007898A0();
	virtual void vfn_0xcc_007898A0();
	virtual cISC4BudgetSimulator_007898A0* GetBudgetSimulator();   // 0xd0
};
class cIGZFontSystem_007898A0
{
public:
	virtual void vfn_0x00_007898A0();
	virtual void vfn_0x04_007898A0();
	virtual void vfn_0x08_007898A0();
	virtual void vfn_0x0c_007898A0();
	virtual void vfn_0x10_007898A0();
	virtual cIGZFont_007898A0* GetFont(uint32_t id);   // 0x14
};
class cRZVariant
{
public:
	void* vtable;
	int pad_0x04[4];
	cRZVariant(void* value);                 // 0x00915CB7
	static void* operator new(uint32_t size);   // 0x005E55E0
};
extern cISC4City_007898A0* DAT_00b43cec_007898A0;
cIGZFontSystem_007898A0* RZGetFontSystem_007898A0();              // 0x00913C72
void FormatMoney_007898A0(__int64 value, cRZString& out);   // 0x005F9AB0
void RZSprintf_007898A0(cRZString* out, const char* format, ...);   // 0x0090F574
// evidence: the binary reads the window before the text pointer is released
inline bool GetWinText_007898A0(cIGZWin* w, uint32_t id, cRZAutoRefCount<cIGZWinText_007898A0>& text)
{
	return w->GetChildAs(id, 0x212cdc1f, text.AsPPVoid());
}
struct cSC4BudgetSliderItem_007898A0
{
	uint32_t id;
	cRZAutoRefCount<cISC4DepartmentBudget_007898A0> department;
};
class cSC4SubBudgetWindow_007898A0
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x0c];
	cIGZWin* win;               // 0x10
	char pad_0x14[0x0c];
	uint32_t budgetKind;        // 0x20
	char pad_0x24[8];
	std::vector<cSC4BudgetSliderItem_007898A0> sliderItems;   // 0x2c
	char pad_0x38[0x50];
	int rowHeight;              // 0x88
	int pad_0x8c;
	__int64 total;              // 0x90
	int sliderTop;              // 0x98
	int comboTop;               // 0x9c
	char pad_0xa0[0x10];
	__int64 costScale;          // 0xb0
	char pad_0xb8[0x64];
	uint32_t incomeScroll;      // 0x11c
	uint32_t expenseScroll;     // 0x120
	uint32_t incomeRows;        // 0x124
	uint32_t expenseRows;       // 0x128
	bool updating;              // 0x12c

	// 0x007795A0, inlined here
	void set_item_007898A0(cIGZWin* w, uint32_t id, void* item)
	{
		cIGZWin* child = w->GetChildWindowFromIDRecursive(id);
		if (child)
			child->SetParam(0x4bfee088, new cRZVariant(item));
	}
	bool UpdateValues(cIGZWin* w);
};
#pragma code_seg(".text$007898A0")
bool cSC4SubBudgetWindow_007898A0::UpdateValues(cIGZWin* w)
{
	std::vector<cISC4LineItem_007898A0*> lineItems;
	cRZString unusedText1;
	uint32_t sliderID = 0xabcdf00;
	uint32_t imageID = 0xabce200;
	uint32_t buttonID = 0xabce600;
	cRZString departmentName;
	cRZString lineItemName;
	cRZString unusedText2;
	cRZString unusedText3;
	cRZString unusedText4;
	cRZString valueText;
	if (updating)
		return false;
	updating = true;
	std::vector<cSC4BudgetGroup_007898A0> groups;
	DAT_00b43cec_007898A0->GetBudgetSimulator()->GetAllGroups(groups);
	uint32_t groupIndex = 0;
	for (uint32_t i = 0; i < groups.size(); i++)
	{
		if (groups[i].id == budgetKind)
		{
			groupIndex = i;
			break;
		}
	}
	uint32_t visibleIncomeRows = incomeRows;
	if (visibleIncomeRows > 9)
		visibleIncomeRows = 9;
	std::vector<cISC4DepartmentBudget_007898A0*> departments;
	DAT_00b43cec_007898A0->GetBudgetSimulator()->GetDepartmentBudgetsInGroup(groups[groupIndex].id, departments);
	sliderItems.erase(sliderItems.begin(), sliderItems.end());
	uint32_t id = 0xabcde01;
	uint32_t row;
	uint32_t shown;
	uint32_t item;   // one slot in both sections of the binary, like row and shown
	if (incomeRows != 0)
	{
		id += 2;
		total = 0;
		row = 0;
		shown = 0;
		for (uint32_t d = 0; d < departments.size(); d++)
		{
			int nameDone = 0;
			departments[d]->GetAllLineItems(lineItems);
			for (item = 0; item < lineItems.size(); item++)
			{
				if (lineItems[item]->GetType() == 1)
				{
					if (!nameDone)
					{
						if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetTotalIncome() == 0))
						{
							nameDone = 1;
							if (row >= incomeScroll && shown < 9)
							{
								departments[d]->GetDepartmentName(departmentName);
								win->GetChildWindowFromIDRecursive(id)->SetCaption(departmentName);
								cRZAutoRefCount<cIGZWinText_007898A0> text;
								if (GetWinText_007898A0(win, id++, text))
									text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d306));
								FormatMoney_007898A0(departments[d]->GetTotalIncome() * costScale, valueText);
								total += departments[d]->GetTotalIncome() * costScale;
								win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
								if (GetWinText_007898A0(win, id++, text))
									text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d306));
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
								shown++;
							}
							else
								total += departments[d]->GetTotalIncome() * costScale;
							row++;
						}
					}
					if (lineItems[item]->GetID() > 100 && lineItems[item]->GetIncome() == 0)
						continue;
					if (lineItems[item]->GetDisplayFlags() & 1)
					{
						if (row >= incomeScroll && shown < 9)
						{
							lineItems[item]->GetName(lineItemName);
							win->GetChildWindowFromIDRecursive(id)->SetCaption(lineItemName);
							cRZAutoRefCount<cIGZWinText_007898A0> text;
							if (GetWinText_007898A0(win, id++, text))
								text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d305));
							FormatMoney_007898A0(lineItems[item]->GetIncome() * costScale, valueText);
							win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
							if (GetWinText_007898A0(win, id++, text))
								text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d305));
							RZSprintf_007898A0(&valueText, "%d", lineItems[item]->GetSecondaryInfoField());
							win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
							if (lineItems[item]->GetDisplayFlags() & 2)
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, true);
							else
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
						}
						shown++;
					}
					row++;
				}
			}
			for (uint32_t i = 0; i < lineItems.size(); i++)
				lineItems[i]->Release();
			lineItems.clear();
		}
		if (!(visibleIncomeRows & 1))
			sliderTop += rowHeight;
		if (incomeRows >= 9 && shown < 9)
		{
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
		}
		id++;
		FormatMoney_007898A0(total, valueText);
		win->GetChildWindowFromIDRecursive(id++)->SetCaption(valueText);
	}
	if (expenseRows != 0)
	{
		id += 2;
		total = 0;
		row = 0;
		shown = 0;
		for (uint32_t d = 0; d < departments.size(); d++)
		{
			int nameDone = 0;
			departments[d]->GetAllLineItems(lineItems);
			for (item = 0; item < lineItems.size(); item++)
			{
				if (lineItems[item]->GetType() == 0)
				{
					if (!nameDone)
					{
						if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetIdealMonthlyFunding() == 0))
						{
							nameDone = 1;
							if (row >= expenseScroll && shown < 9)
							{
								departments[d]->GetDepartmentName(departmentName);
								win->GetChildWindowFromIDRecursive(id)->SetCaption(departmentName);
								cRZAutoRefCount<cIGZWinText_007898A0> text;
								if (GetWinText_007898A0(win, id++, text))
									text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d306));
								FormatMoney_007898A0(departments[d]->GetTotalExpenses() * costScale, valueText);
								total += departments[d]->GetTotalExpenses() * costScale;
								win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
								if (GetWinText_007898A0(win, id++, text))
									text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d306));
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
								cSC4BudgetSliderItem_007898A0 sliderItem;
								sliderItem.id = sliderID;
								sliderItem.department = departments[d];
								sliderItems.push_back(sliderItem);
								cIGZWinSlider* slider;
								if (w->GetChildWindowFromIDRecursive(sliderID)->QueryInterface(0x21325207, (void**)&slider))
								{
									slider->SetMinimumValue(0);
									slider->SetMaximumValue((int)(*departments[d]->GetMaxAllowedFundingPercentage() * 100.0f));
									slider->SetValue((int)(*departments[d]->GetFundingPercentage() * 100.0f));
									slider->Release();
									slider = 0;
								}
								if (!departments[d]->GetIsFixedFunding())
								{
									cIGZWin* image = w->GetChildWindowFromIDRecursive(imageID);
									image->SetFlag(1, true);
									cRZRect area = *image->GetArea();
									image->GZWinMoveTo((int)(11000.0f / (*departments[d]->GetMaxAllowedFundingPercentage() * 100.0f) + 260.0f - 12.0f), area.top);
									w->GetChildWindowFromIDRecursive(sliderID)->SetFlag(1, true);
								}
								else
								{
									w->GetChildWindowFromIDRecursive(imageID)->SetFlag(1, false);
									w->GetChildWindowFromIDRecursive(sliderID)->SetFlag(1, false);
								}
								bool hasOccupants = false;
								switch (departments[d]->GetDepartmentID())
								{
								case 0x4a538cc6:
								case 0x09188f4c:
									hasOccupants = departments[d]->HasLocallyFundedItemsByPurpose(0xea5654b6);
									break;
								case 0x09188f42:
								case 0xaa538cb3:
									hasOccupants = departments[d]->HasLocallyFundedItemsByPurpose(0xca565486);
									break;
								case 0x28f55a9f:
									hasOccupants = departments[d]->HasLocallyFundedItemsByPurpose(0xea567bc3);
									break;
								case 0xa2963983:
								case 0xa2963984:
									hasOccupants = departments[d]->HasLocallyFundedItemsByPurpose(0x0a567baa);
									break;
								case 0x8910bc8a:
									hasOccupants = departments[d]->HasLocallyFundedItemsByPurpose(0xca58e540);
									break;
								}
								w->GetChildWindowFromIDRecursive(buttonID)->SetFlag(1, hasOccupants);
								set_item_007898A0(w, buttonID, departments[d]);
								imageID++;
								sliderID++;
								buttonID++;
								shown++;
							}
							else
								total += departments[d]->GetTotalExpenses() * costScale;
							row++;
						}
					}
					if (lineItems[item]->GetID() > 100 && lineItems[item]->GetFullExpenses() == 0)
						continue;
					if (!(lineItems[item]->GetDisplayFlags() & 1))
						continue;
					if (row >= expenseScroll && shown < 9)
					{
						lineItemName.clear();
						lineItems[item]->GetName(lineItemName);
						win->GetChildWindowFromIDRecursive(id)->SetCaption(lineItemName);
						cRZAutoRefCount<cIGZWinText_007898A0> text;
						if (GetWinText_007898A0(win, id++, text))
							text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d305));
						FormatMoney_007898A0(lineItems[item]->GetCurrentExpenses() * costScale, valueText);
						win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
						if (GetWinText_007898A0(win, id++, text))
							text->SetFont(RZGetFontSystem_007898A0()->GetFont(0xea85d305));
						RZSprintf_007898A0(&valueText, "%d", lineItems[item]->GetSecondaryInfoField());
						win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
						if (lineItems[item]->GetDisplayFlags() & 2)
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, true);
						else
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
						cSC4BudgetSliderItem_007898A0 sliderItem;
						sliderItem.id = sliderID;
						sliderItem.department = departments[d];
						sliderItems.push_back(sliderItem);
						w->GetChildWindowFromIDRecursive(imageID)->SetFlag(1, false);
						w->GetChildWindowFromIDRecursive(sliderID)->SetFlag(1, false);
						w->GetChildWindowFromIDRecursive(buttonID)->SetFlag(1, false);
						set_item_007898A0(w, buttonID, departments[d]);
						imageID++;
						sliderID++;
						buttonID++;
						shown++;
					}
					row++;
				}
			}
			for (uint32_t i = 0; i < lineItems.size(); i++)
				lineItems[i]->Release();
			lineItems.clear();
		}
		if (!(expenseRows & 1))
			comboTop += rowHeight;
		if (expenseRows >= 9 && shown < 9)
		{
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
			win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
			w->GetChildWindowFromIDRecursive(imageID)->SetFlag(1, false);
			w->GetChildWindowFromIDRecursive(sliderID)->SetFlag(1, false);
		}
		FormatMoney_007898A0(total, valueText);
		id++;
		win->GetChildWindowFromIDRecursive(id)->SetCaption(valueText);
	}
	for (uint32_t i = 0; i < departments.size(); i++)
		departments[i]->Release();
	departments.clear();
	updating = false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
