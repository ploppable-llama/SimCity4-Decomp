// cSC4SubBudgetWindow::initValues (0x007876B0): fills a budget window with the income and expense rows of its departments.
// STLport set-up: containers go through the allocator proxy, the allocator calls RZSTLAlloc and RZSTLFree directly (inferred from the number of expanded container functions).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <stl/_new.h>
namespace _STL { using ::RZSTLAlloc; using ::RZSTLFree; }
#define __stl_new RZSTLAlloc
#define __stl_delete RZSTLFree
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
	void Sprintf(const char* format, ...);   // 0x0090F574 (virtual in the full class)
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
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

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin* child);   // 0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void SetSize(uint32_t w, uint32_t h);   // 0xd4
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cIGZString& text);   // 0x128
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void SetNotificationTarget(cIGZWin* target);   // 0x158
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void SetParam(uint32_t id, class cRZVariant* value);   // 0x1c8
};
class cIGZWinGen
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetWinGenFlag(uint32_t flag, bool on);   // 0x18
};
class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void** ppv);   // 0x0c
};
class cIGZImage
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual cRZRect* GetRect();   // 0x30
};
struct cSLBuffer
{
	int pad_0x00;
	cRZAutoRefCount<cIGZImage> image;           // 0x04
	char pad_0x08[0x28];
	cSLBuffer(uint32_t type, uint32_t group, uint32_t instance, int format, bool flag);   // 0x00602B70
	~cSLBuffer();                                                                         // 0x00602BE0
};
struct cSC4FundingRate { float value; };
class cISC4LineItem
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual uint32_t GetID();   // 0x0c
	virtual int GetType();   // 0x10
	virtual void vfn_0x14();
	virtual void GetName(cRZString& name);   // 0x18
	virtual void vfn_0x1c();
	virtual __int64 GetSecondaryInfoField();   // 0x20
	virtual void vfn_0x24();
	virtual __int64 GetFullExpenses();   // 0x28
	virtual __int64 GetCurrentExpenses();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual __int64 GetIncome();   // 0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual uint32_t GetDisplayFlags();   // 0x44
};
class cISC4DepartmentBudget
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual uint32_t GetDepartmentID();   // 0x0c
	virtual void GetDepartmentName(cRZString& name);   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool GetIsFixedFunding();   // 0x20
	virtual void vfn_0x24();
	virtual cSC4FundingRate* GetFundingPercentage();   // 0x28
	virtual void vfn_0x2c();
	virtual cSC4FundingRate* GetMaxAllowedFundingPercentage();   // 0x30
	virtual void vfn_0x34();
	virtual __int64 GetIdealMonthlyFunding();   // 0x38
	virtual __int64 GetTotalExpenses();   // 0x3c
	virtual __int64 GetTotalIncome();   // 0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetAllLineItems(std::vector<cISC4LineItem*>& items);   // 0x54
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual bool HasOccupants(uint32_t type);   // 0x84
};
struct cSC4BudgetGroup
{
	uint32_t id;                // 0x00
	cRZString name;             // 0x04
	int pad_0x18[4];
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void GetAllGroups(std::vector<cSC4BudgetGroup>& groups);   // 0x74
	virtual void vfn_0x78();
	virtual void GetDepartmentBudgetsInGroup(uint32_t groupID, std::vector<cISC4DepartmentBudget*>& departments);   // 0x7c
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator* GetBudgetSimulator();   // 0xd0
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void* HiddenPause();   // 0x28
};
class cRZVariant
{
public:
	void* vtable;
	int pad_0x04[4];
	cRZVariant(void* value);                 // 0x00915CB7
	static void* operator new(uint32_t size);   // 0x005E55E0
};
extern cISC4City* DAT_00b43cec;
extern cISC4Simulator* DAT_00b43d5c;
cIGZCOM* RZGetFramework_COM();                 // 0x0090DDF1
class cIGZService22C2EB1F;
cIGZService22C2EB1F* RZGetService22C2EB1F();   // 0x00913C72
void FormatMoney(__int64 value, cRZString& out);   // 0x005F9AB0
struct cSC4BudgetSliderItem
{
	uint32_t id;
	cRZAutoRefCount<cISC4DepartmentBudget> department;
};
struct cSC4BudgetStartFunding
{
	cSC4FundingRate funding;
	cRZAutoRefCount<cISC4DepartmentBudget> department;
};
class cSC4SubBudgetWindow
{
public:
	void* vtable;               // 0x00
	int pad_0x04;
	bool initialized;           // 0x08
	char pad_0x09[7];
	cRZAutoRefCount<cIGZWin> win;   // 0x10
	char pad_0x14[0x0c];
	uint32_t budgetKind;        // 0x20
	uint32_t budgetID;          // 0x24
	int periodMode;             // 0x28
	std::vector<cSC4BudgetSliderItem> sliderItems;       // 0x2c
	std::vector<cSC4BudgetStartFunding> startFundings;   // 0x38
	char pad_0x44[0x3c];
	int curY;                   // 0x80
	int width;                  // 0x84
	int rowHeight;              // 0x88
	int pad_0x8c;
	__int64 total;              // 0x90
	int incomeY;                // 0x98
	int expenseY;               // 0x9c
	char pad_0xa0[0x10];
	__int64 costScale;          // 0xb0
	cRZString incomeLabel;      // 0xb8
	cRZString incomeValueLabel; // 0xcc
	cRZString expenseLabel;     // 0xe0
	cRZString expenseValueLabel;   // 0xf4
	cRZString totalLabel;       // 0x108
	uint32_t incomeScroll;      // 0x11c
	uint32_t expenseScroll;     // 0x120
	uint32_t incomeRows;        // 0x124
	uint32_t expenseRows;       // 0x128

	// 0x007795A0, inlined at its first use here
	void set_item(cIGZWin* w, uint32_t id, void* item)
	{
		cIGZWin* child = w->GetChildWindowFromIDRecursive(id);
		if (child)
			child->SetParam(0x4bfee088, new cRZVariant(item));
	}
	int add_text(cIGZWin* parent, uint32_t id, int x, int y, const cRZString& s, int align, uint32_t font, int r, int g, int b);   // 0x00779660
	void add_image(uint32_t image, int x, int y, cIGZWin* w, uint32_t id);   // 0x0077A250
	void add_slider(cIGZWin* w, uint32_t id, int x, int y, int length, int kind, int minimum, int maximum, int value);   // 0x007794E0
	void add_image_button2(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int unused, int style);   // 0x0077B960
	void SetupWindowBig(cIGZWin* w, uint32_t incomeCount, uint32_t expenseCount);   // 0x0077A6F0
	void SetEmptyWindow(cIGZWin* w, const cRZString& title, const cRZString& text);   // 0x0077BEC0
	void initOrdinanceBudget(cIGZWin* w);    // 0x0077C660
	void initNeighborBudget(cIGZWin* w);     // 0x0077E600
	void initIndividualBudget(cIGZWin* w);   // 0x00786690
	bool initValues(cIGZWin* w);
};
#pragma code_seg(".text$007876B0")
bool cSC4SubBudgetWindow::initValues(cIGZWin* w)
{
	if (!w)
		return false;
	if (initialized)
		return true;
	cRZString valueText;
	uint32_t imageID = 0xabce200;
	uint32_t sliderID = 0xabcdf00;
	uint32_t buttonID = 0xabce600;
	std::vector<cISC4LineItem*> lineItems;
	cRZString title;
	cRZString departmentName;
	cRZString incomeItemName;
	cRZString expenseItemName;
	cRZString unusedText1;
	cRZString unusedText2;
	DAT_00b43d5c->HiddenPause();
	RZGetService22C2EB1F();
	if (periodMode == 0)
	{
		incomeLabel = cSLString(0x6a3ff01c, 0xaa5690b0, 1);
		incomeValueLabel = cSLString(0x6a3ff01c, 0xca569b75, 1);
		expenseLabel = cSLString(0x6a3ff01c, 0xca569897, 1);
		expenseValueLabel = cSLString(0x6a3ff01c, 0xca569b75, 1);
		costScale = 1;
	}
	else
	{
		incomeLabel = cSLString(0x6a3ff01c, 0xaa569dcd, 1);
		incomeValueLabel = cSLString(0x6a3ff01c, 0x0a569c81, 1);
		expenseLabel = cSLString(0x6a3ff01c, 0xea569c2f, 1);
		expenseValueLabel = cSLString(0x6a3ff01c, 0x0a569c81, 1);
		costScale = 12;
	}
	{
		cRZAutoRefCount<cIGZWinGen> gen;
		if (RZGetFramework_COM()->GetClassObject(0x4386d516, 0x5386d516, gen.AsPPVoid()))
		{
			win = gen->AsIGZWin();
			gen->SetWinGenFlag(1, false);
			gen->SetWinGenFlag(2, false);
			gen->SetWinGenFlag(0x10000, false);
			gen->SetWinGenFlag(0x20, false);
			gen->SetWinGenFlag(0x40, false);
			gen->SetWinGenFlag(0x1000, true);
			gen->SetWinGenFlag(0x2000, true);
			gen->SetWinGenFlag(0x4000, true);
			win->SetFlag(0x100, true);
			win->SetFlag(0x10000, true);
			win->SetFlag(0x200000, false);
			win->SetFlag(0x800, false);
			win->SetFlag(0x8000, false);
			win->SetFlag(4, true);
			win->SetID(0x423278e);
			w->ChildAdd(win);
		}
	}
	if (budgetKind == 1)
	{
		cSLBuffer buffer(0x856ddbac, 0x46a006b0, 0x140155f2, 1, false);
		width = buffer.image->GetRect()->right;
		rowHeight = buffer.image->GetRect()->bottom / 2;
		initOrdinanceBudget(w);
		initialized = true;
		return true;
	}
	if (budgetKind == 2)
	{
		cSLBuffer buffer(0x856ddbac, 0x46a006b0, 0x140155d2, 1, false);
		width = buffer.image->GetRect()->right;
		rowHeight = buffer.image->GetRect()->bottom / 2;
		initNeighborBudget(w);
		initialized = true;
		return true;
	}
	if (budgetID)
	{
		initIndividualBudget(w);
		return true;
	}
	std::vector<cSC4BudgetGroup> groups;
	DAT_00b43cec->GetBudgetSimulator()->GetAllGroups(groups);
	uint32_t groupIndex = 0;
	for (uint32_t i = 0; i < groups.size(); i++)
	{
		if (groups[i].id == budgetKind)
		{
			groupIndex = i;
			break;
		}
	}
	title = groups[groupIndex].name;
	std::vector<cISC4DepartmentBudget*> departments;
	DAT_00b43cec->GetBudgetSimulator()->GetDepartmentBudgetsInGroup(groups[groupIndex].id, departments);
	startFundings.clear();
	for (uint32_t d = 0; d < departments.size(); d++)
	{
		int incomeCounted = 0;
		int expenseCounted = 0;
		departments[d]->GetAllLineItems(lineItems);
		cSC4BudgetStartFunding start;
		start.funding = *departments[d]->GetFundingPercentage();
		start.department = departments[d];
		startFundings.push_back(start);
		for (uint32_t i = 0; i < lineItems.size(); i++)
		{
			if (lineItems[i]->GetType() == 1)
			{
				if (!incomeCounted)
				{
					incomeCounted = 1;
					if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetTotalIncome() == 0))
						incomeRows++;
				}
				if ((lineItems[i]->GetDisplayFlags() & 1) && !(lineItems[i]->GetID() > 100 && lineItems[i]->GetIncome() == 0))
					incomeRows++;
			}
			else
			{
				if (!expenseCounted)
				{
					expenseCounted = 1;
					if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetIdealMonthlyFunding() == 0))
						expenseRows++;
				}
				if ((lineItems[i]->GetDisplayFlags() & 1) && !(lineItems[i]->GetID() > 100 && lineItems[i]->GetFullExpenses() == 0))
					expenseRows++;
			}
		}
		for (uint32_t i = 0; i < lineItems.size(); i++)
			lineItems[i]->Release();
		lineItems.clear();
	}
	cSLBuffer buffer(0x856ddbac, 0x46a006b0, 0x140155d2, 1, false);
	width = buffer.image->GetRect()->right;
	rowHeight = buffer.image->GetRect()->bottom / 2;
	if (incomeRows == 0 && expenseRows == 0)
	{
		cSLString text(0x6a3ff01c, 0x4a5cb4b6, 1);
		SetEmptyWindow(w, title, text);
		for (uint32_t i = 0; i < departments.size(); i++)
			departments[i]->Release();
		departments.clear();
		initialized = true;
		return true;
	}
	uint32_t visibleIncomeRows = incomeRows;
	uint32_t visibleExpenseRows = expenseRows;
	if (visibleIncomeRows > 9)
		visibleIncomeRows = 9;
	if (visibleExpenseRows > 9)
		visibleExpenseRows = 9;
	SetupWindowBig(w, visibleIncomeRows, visibleExpenseRows);
	int incomeTop = incomeY;
	int expenseTop = expenseY;
	sliderItems.clear();
	add_text(win, 0xabcde00, 0x14, 8, title, 0, 0x4a809916, 0x44, 0x55, 0x66);
	uint32_t id = 0xabcde01;
	uint32_t shown;
	if (incomeRows != 0)
	{
		add_text(win, id++, 0x12, incomeY - rowHeight, incomeLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		add_text(win, id++, width - 0x26, incomeY - rowHeight, incomeValueLabel, 6, 0xea85d304, 0x44, 0x55, 0x66);
		total = 0;
		shown = 0;
		for (uint32_t d = 0; d < departments.size(); d++)
		{
			int nameDone = 0;
			departments[d]->GetAllLineItems(lineItems);
			for (uint32_t i = 0; i < lineItems.size(); i++)
			{
				if (lineItems[i]->GetType() == 1)
				{
					if (!nameDone)
					{
						if (shown < 9)
						{
							if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetTotalIncome() == 0))
							{
								nameDone = 1;
								departments[d]->GetDepartmentName(departmentName);
								add_text(win, id++, 0x30, incomeY, departmentName, 0, 0xea85d306, 0x44, 0x55, 0x66);
								FormatMoney(departments[d]->GetTotalIncome() * costScale, valueText);
								total += departments[d]->GetTotalIncome() * costScale;
								add_text(win, id++, width - 0x26, incomeY, valueText, 6, 0xea85d306, 0, 0x66, 0);
								add_text(win, id, 0x102, expenseY, cRZString(), 0, 0xea85d305, 0x44, 0x55, 0x66);
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
								incomeY += rowHeight;
								shown++;
							}
						}
						else
							total += departments[d]->GetTotalIncome() * costScale;
					}
					if (shown < 9 && !(lineItems[i]->GetID() > 100 && lineItems[i]->GetIncome() == 0) && (lineItems[i]->GetDisplayFlags() & 1))
					{
						lineItems[i]->GetName(incomeItemName);
						add_text(win, id++, 0x30, incomeY, incomeItemName, 0, 0xea85d305, 0x44, 0x55, 0x66);
						FormatMoney(lineItems[i]->GetIncome() * costScale, valueText);
						add_text(win, id++, width - 0x26, incomeY, valueText, 6, 0xea85d305, 0, 0x66, 0);
						valueText.Sprintf("%d", lineItems[i]->GetSecondaryInfoField());
						add_text(win, id, 0x102, expenseY, valueText, 0, 0xea85d305, 0x44, 0x55, 0x66);
						if (lineItems[i]->GetDisplayFlags() & 2)
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, true);
						else
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
						incomeY += rowHeight;
						shown++;
					}
				}
			}
			for (uint32_t i = 0; i < lineItems.size(); i++)
				lineItems[i]->Release();
			lineItems.clear();
		}
		if (!(visibleIncomeRows & 1))
			incomeY += rowHeight;
		add_text(win, id++, 0xfa, incomeY, totalLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		FormatMoney(total, valueText);
		add_text(win, id++, width - 0x26, incomeY, valueText, 6, 0xea85d304, 0, 0x66, 0);
	}
	if (expenseRows != 0)
	{
		add_text(win, id++, 0x12, expenseY - rowHeight, expenseLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		add_text(win, id++, width - 0x26, expenseY - rowHeight, expenseValueLabel, 6, 0xea85d304, 0x44, 0x55, 0x66);
		total = 0;
		shown = 0;
		for (uint32_t d = 0; d < departments.size(); d++)
		{
			int nameDone = 0;
			departments[d]->GetAllLineItems(lineItems);
			for (uint32_t i = 0; i < lineItems.size(); i++)
			{
				if (lineItems[i]->GetType() == 0)
				{
					if (!nameDone)
					{
						nameDone = 1;
						if (shown < 9)
						{
							if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetIdealMonthlyFunding() == 0))
							{
								departments[d]->GetDepartmentName(departmentName);
								add_image_button2(w, buttonID, 0x12, expenseY, 0x140155b7, 0, 0);
								set_item(w, buttonID, departments[d]);
								add_text(win, id++, 0x30, expenseY, departmentName, 0, 0xea85d306, 0x44, 0x55, 0x66);
								FormatMoney(departments[d]->GetTotalExpenses() * costScale, valueText);
								total += departments[d]->GetTotalExpenses() * costScale;
								add_text(win, id++, width - 0x26, expenseY, valueText, 6, 0xea85d306, 0x77, 0, 0);
								add_text(win, id, 0x102, expenseY, cRZString(), 0, 0xea85d305, 0x44, 0x55, 0x66);
								win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
								add_image(0x140155c8, (int)(11000.0f / (departments[d]->GetMaxAllowedFundingPercentage()->value * 100.0f) + 260.0f - 12.0f), expenseY, w, imageID);
								add_slider(w, sliderID, 0x104, expenseY, 0x6e, 1, 0, (int)(departments[d]->GetMaxAllowedFundingPercentage()->value * 100.0f), (int)(departments[d]->GetFundingPercentage()->value * 100.0f));
								cSC4BudgetSliderItem sliderItem;
								sliderItem.id = sliderID;
								sliderItem.department = departments[d];
								sliderItems.push_back(sliderItem);
								if (!departments[d]->GetIsFixedFunding())
								{
									w->GetChildWindowFromIDRecursive(imageID)->SetFlag(1, true);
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
									hasOccupants = departments[d]->HasOccupants(0xea5654b6);
									break;
								case 0x09188f42:
								case 0xaa538cb3:
									hasOccupants = departments[d]->HasOccupants(0xca565486);
									break;
								case 0x28f55a9f:
									hasOccupants = departments[d]->HasOccupants(0xea567bc3);
									break;
								case 0xa2963983:
								case 0xa2963984:
									hasOccupants = departments[d]->HasOccupants(0x0a567baa);
									break;
								case 0x8910bc8a:
									hasOccupants = departments[d]->HasOccupants(0xca58e540);
									break;
								}
								w->GetChildWindowFromIDRecursive(buttonID)->SetFlag(1, hasOccupants);
								imageID++;
								sliderID++;
								buttonID++;
								expenseY += rowHeight;
								shown++;
							}
						}
						else
							total += departments[d]->GetTotalExpenses() * costScale;
					}
					if (shown < 9 && !(lineItems[i]->GetID() > 100 && lineItems[i]->GetFullExpenses() == 0) && (lineItems[i]->GetDisplayFlags() & 1))
					{
						lineItems[i]->GetName(expenseItemName);
						add_image_button2(w, buttonID, 0x12, expenseY, 0x140155b7, 0, 0);
						set_item(w, buttonID, departments[d]);
						add_text(win, id++, 0x30, expenseY, expenseItemName, 0, 0xea85d305, 0x44, 0x55, 0x66);
						FormatMoney(lineItems[i]->GetCurrentExpenses() * costScale, valueText);
						add_text(win, id++, width - 0x26, expenseY, valueText, 6, 0xea85d305, 0x77, 0, 0);
						valueText.Sprintf("%d", lineItems[i]->GetSecondaryInfoField());
						add_text(win, id, 0x102, expenseY, valueText, 0, 0xea85d305, 0x44, 0x55, 0x66);
						if (lineItems[i]->GetDisplayFlags() & 2)
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, true);
						else
							win->GetChildWindowFromIDRecursive(id++)->SetFlag(1, false);
						add_image(0x140155c8, (int)(11000.0f / (departments[d]->GetMaxAllowedFundingPercentage()->value * 100.0f) + 260.0f - 12.0f), expenseY, w, imageID);
						add_slider(w, sliderID, 0x104, expenseY, 0x6e, 1, 0, (int)(departments[d]->GetMaxAllowedFundingPercentage()->value * 100.0f), (int)(departments[d]->GetFundingPercentage()->value * 100.0f));
						cSC4BudgetSliderItem sliderItem;
						sliderItem.id = sliderID;
						sliderItem.department = departments[d];
						sliderItems.push_back(sliderItem);
						w->GetChildWindowFromIDRecursive(imageID)->SetFlag(1, false);
						w->GetChildWindowFromIDRecursive(sliderID)->SetFlag(1, false);
						w->GetChildWindowFromIDRecursive(buttonID)->SetFlag(1, false);
						imageID++;
						sliderID++;
						buttonID++;
						expenseY += rowHeight;
						shown++;
					}
				}
			}
			for (uint32_t i = 0; i < lineItems.size(); i++)
				lineItems[i]->Release();
			lineItems.clear();
		}
		if (!(visibleExpenseRows & 1))
			expenseY += rowHeight;
		add_text(win, id++, 0xfa, expenseY, totalLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		FormatMoney(total, valueText);
		add_text(win, id++, width - 0x26, expenseY, valueText, 6, 0xea85d304, 0x77, 0, 0);
	}
	add_image_button2(w, 0x67, 0xe, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromIDRecursive(0x67)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x167)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x67)->SetCaption(cRZString(cSLString(0x0a554ae8, 0x2a6cd8fd, 1)));
	w->GetChildWindowFromIDRecursive(0x67)->SetNotificationTarget(w);
	add_image_button2(w, 0x6d, width - 0xc3, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromIDRecursive(0x6d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x16d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x6d)->SetCaption(cRZString(cSLString(0x6a231eaa, 0x6a56b0bb, 1)));
	w->GetChildWindowFromIDRecursive(0x6d)->SetNotificationTarget(w);
	add_image_button2(w, 0x451, width - 0x21, incomeTop + 4, 0x140155cb, 0, 0);
	w->GetChildWindowFromIDRecursive(0x451)->SetNotificationTarget(w);
	add_image_button2(w, 0x452, width - 0x21, incomeTop + rowHeight * 8 + 4, 0x140155cc, 0, 0);
	w->GetChildWindowFromIDRecursive(0x452)->SetNotificationTarget(w);
	add_image_button2(w, 0x453, width - 0x21, expenseTop + 4, 0x140155cb, 0, 0);
	w->GetChildWindowFromIDRecursive(0x453)->SetNotificationTarget(w);
	add_image_button2(w, 0x454, width - 0x21, expenseTop + rowHeight * 8 + 4, 0x140155cc, 0, 0);
	w->GetChildWindowFromIDRecursive(0x454)->SetNotificationTarget(w);
	w->GetChildWindowFromIDRecursive(0x451)->SetFlag(1, false);
	if (incomeRows <= 9)
		w->GetChildWindowFromIDRecursive(0x452)->SetFlag(1, false);
	w->GetChildWindowFromIDRecursive(0x453)->SetFlag(1, false);
	if (expenseRows <= 9)
		w->GetChildWindowFromIDRecursive(0x454)->SetFlag(1, false);
	for (uint32_t i = 0; i < departments.size(); i++)
		departments[i]->Release();
	departments.clear();
	initialized = true;
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
