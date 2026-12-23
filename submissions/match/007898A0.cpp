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
class cIGZFont;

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
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetFont(cIGZFont* font);   // 0x48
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
	virtual cIGZWin* GetChildWindowFromID(uint32_t id);   // 0x8c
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
	virtual cRZRect* GetArea();   // 0xc0
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void MoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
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
	virtual void vfn_0x158();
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
	virtual void SetProperty(uint32_t id, class cRZVariant* value);   // 0x1c8
};
class cIGZWinText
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
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetFont(cIGZFont* font);   // 0x48
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetValue(int v);   // 0x14
	virtual void SetMinimum(int v);   // 0x18
	virtual void vfn_0x1c();
	virtual void SetMaximum(int v);   // 0x20
};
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
	virtual __int64 GetCount();   // 0x20
	virtual void vfn_0x24();
	virtual __int64 GetFullExpense();   // 0x28
	virtual __int64 GetExpense();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual __int64 GetIncome();   // 0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual uint32_t GetFlags();   // 0x44
};
class cISC4DepartmentBudget
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual uint32_t GetID();   // 0x0c
	virtual void GetName(cRZString& name);   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool IsFixedFunding();   // 0x20
	virtual void vfn_0x24();
	virtual float* GetFunding();   // 0x28
	virtual void vfn_0x2c();
	virtual float* GetMaxFunding();   // 0x30
	virtual void vfn_0x34();
	virtual __int64 GetFullExpense();   // 0x38
	virtual __int64 GetExpense();   // 0x3c
	virtual __int64 GetIncome();   // 0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetLineItems(std::vector<cISC4LineItem*>& items);   // 0x54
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
	virtual void GetBudgetGroups(std::vector<cSC4BudgetGroup>& groups);   // 0x74
	virtual void vfn_0x78();
	virtual void GetDepartmentBudgets(uint32_t groupID, std::vector<cISC4DepartmentBudget*>& departments);   // 0x7c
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
class cIGZFontSystem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZFont* GetFont(uint32_t id);   // 0x14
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
cIGZFontSystem* RZGetFontSystem();              // 0x00913C72
void FormatMoney(__int64 value, cRZString& out);   // 0x005F9AB0
void RZSprintf(cRZString* out, const char* format, ...);   // 0x0090F574
// evidence: the binary reads the window before the text pointer is released
inline bool GetWinText(cIGZWin* w, uint32_t id, cRZAutoRefCount<cIGZWinText>& text)
{
	return w->GetChildAs(id, 0x212cdc1f, text.AsPPVoid());
}
struct cSC4BudgetSliderItem
{
	uint32_t id;
	cRZAutoRefCount<cISC4DepartmentBudget> department;
};
class cSC4SubBudgetWindow
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x0c];
	cIGZWin* win;               // 0x10
	char pad_0x14[0x0c];
	uint32_t budgetKind;        // 0x20
	char pad_0x24[8];
	std::vector<cSC4BudgetSliderItem> sliderItems;   // 0x2c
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
	void set_item(cIGZWin* w, uint32_t id, void* item)
	{
		cIGZWin* child = w->GetChildWindowFromID(id);
		if (child)
			child->SetProperty(0x4bfee088, new cRZVariant(item));
	}
	bool UpdateValues(cIGZWin* w);
};
#pragma code_seg(".text$007898A0")
bool cSC4SubBudgetWindow::UpdateValues(cIGZWin* w)
{
	std::vector<cISC4LineItem*> lineItems;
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
	std::vector<cSC4BudgetGroup> groups;
	DAT_00b43cec->GetBudgetSimulator()->GetBudgetGroups(groups);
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
	std::vector<cISC4DepartmentBudget*> departments;
	DAT_00b43cec->GetBudgetSimulator()->GetDepartmentBudgets(groups[groupIndex].id, departments);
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
			departments[d]->GetLineItems(lineItems);
			for (item = 0; item < lineItems.size(); item++)
			{
				if (lineItems[item]->GetType() == 1)
				{
					if (!nameDone)
					{
						if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetIncome() == 0))
						{
							nameDone = 1;
							if (row >= incomeScroll && shown < 9)
							{
								departments[d]->GetName(departmentName);
								win->GetChildWindowFromID(id)->SetCaption(departmentName);
								cRZAutoRefCount<cIGZWinText> text;
								if (GetWinText(win, id++, text))
									text->SetFont(RZGetFontSystem()->GetFont(0xea85d306));
								FormatMoney(departments[d]->GetIncome() * costScale, valueText);
								total += departments[d]->GetIncome() * costScale;
								win->GetChildWindowFromID(id)->SetCaption(valueText);
								if (GetWinText(win, id++, text))
									text->SetFont(RZGetFontSystem()->GetFont(0xea85d306));
								win->GetChildWindowFromID(id++)->SetFlag(1, false);
								shown++;
							}
							else
								total += departments[d]->GetIncome() * costScale;
							row++;
						}
					}
					if (lineItems[item]->GetID() > 100 && lineItems[item]->GetIncome() == 0)
						continue;
					if (lineItems[item]->GetFlags() & 1)
					{
						if (row >= incomeScroll && shown < 9)
						{
							lineItems[item]->GetName(lineItemName);
							win->GetChildWindowFromID(id)->SetCaption(lineItemName);
							cRZAutoRefCount<cIGZWinText> text;
							if (GetWinText(win, id++, text))
								text->SetFont(RZGetFontSystem()->GetFont(0xea85d305));
							FormatMoney(lineItems[item]->GetIncome() * costScale, valueText);
							win->GetChildWindowFromID(id)->SetCaption(valueText);
							if (GetWinText(win, id++, text))
								text->SetFont(RZGetFontSystem()->GetFont(0xea85d305));
							RZSprintf(&valueText, "%d", lineItems[item]->GetCount());
							win->GetChildWindowFromID(id)->SetCaption(valueText);
							if (lineItems[item]->GetFlags() & 2)
								win->GetChildWindowFromID(id++)->SetFlag(1, true);
							else
								win->GetChildWindowFromID(id++)->SetFlag(1, false);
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
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
		}
		id++;
		FormatMoney(total, valueText);
		win->GetChildWindowFromID(id++)->SetCaption(valueText);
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
			departments[d]->GetLineItems(lineItems);
			for (item = 0; item < lineItems.size(); item++)
			{
				if (lineItems[item]->GetType() == 0)
				{
					if (!nameDone)
					{
						if (!((budgetKind == 0x6a357b96 || budgetKind == 0xea597195 || budgetKind == 0xa5a72d1) && departments[d]->GetFullExpense() == 0))
						{
							nameDone = 1;
							if (row >= expenseScroll && shown < 9)
							{
								departments[d]->GetName(departmentName);
								win->GetChildWindowFromID(id)->SetCaption(departmentName);
								cRZAutoRefCount<cIGZWinText> text;
								if (GetWinText(win, id++, text))
									text->SetFont(RZGetFontSystem()->GetFont(0xea85d306));
								FormatMoney(departments[d]->GetExpense() * costScale, valueText);
								total += departments[d]->GetExpense() * costScale;
								win->GetChildWindowFromID(id)->SetCaption(valueText);
								if (GetWinText(win, id++, text))
									text->SetFont(RZGetFontSystem()->GetFont(0xea85d306));
								win->GetChildWindowFromID(id++)->SetFlag(1, false);
								cSC4BudgetSliderItem sliderItem;
								sliderItem.id = sliderID;
								sliderItem.department = departments[d];
								sliderItems.push_back(sliderItem);
								cIGZWinSlider* slider;
								if (w->GetChildWindowFromID(sliderID)->QueryInterface(0x21325207, (void**)&slider))
								{
									slider->SetMinimum(0);
									slider->SetMaximum((int)(*departments[d]->GetMaxFunding() * 100.0f));
									slider->SetValue((int)(*departments[d]->GetFunding() * 100.0f));
									slider->Release();
									slider = 0;
								}
								if (!departments[d]->IsFixedFunding())
								{
									cIGZWin* image = w->GetChildWindowFromID(imageID);
									image->SetFlag(1, true);
									cRZRect area = *image->GetArea();
									image->MoveTo((int)(11000.0f / (*departments[d]->GetMaxFunding() * 100.0f) + 260.0f - 12.0f), area.top);
									w->GetChildWindowFromID(sliderID)->SetFlag(1, true);
								}
								else
								{
									w->GetChildWindowFromID(imageID)->SetFlag(1, false);
									w->GetChildWindowFromID(sliderID)->SetFlag(1, false);
								}
								bool hasOccupants = false;
								switch (departments[d]->GetID())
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
								w->GetChildWindowFromID(buttonID)->SetFlag(1, hasOccupants);
								set_item(w, buttonID, departments[d]);
								imageID++;
								sliderID++;
								buttonID++;
								shown++;
							}
							else
								total += departments[d]->GetExpense() * costScale;
							row++;
						}
					}
					if (lineItems[item]->GetID() > 100 && lineItems[item]->GetFullExpense() == 0)
						continue;
					if (!(lineItems[item]->GetFlags() & 1))
						continue;
					if (row >= expenseScroll && shown < 9)
					{
						lineItemName.clear();
						lineItems[item]->GetName(lineItemName);
						win->GetChildWindowFromID(id)->SetCaption(lineItemName);
						cRZAutoRefCount<cIGZWinText> text;
						if (GetWinText(win, id++, text))
							text->SetFont(RZGetFontSystem()->GetFont(0xea85d305));
						FormatMoney(lineItems[item]->GetExpense() * costScale, valueText);
						win->GetChildWindowFromID(id)->SetCaption(valueText);
						if (GetWinText(win, id++, text))
							text->SetFont(RZGetFontSystem()->GetFont(0xea85d305));
						RZSprintf(&valueText, "%d", lineItems[item]->GetCount());
						win->GetChildWindowFromID(id)->SetCaption(valueText);
						if (lineItems[item]->GetFlags() & 2)
							win->GetChildWindowFromID(id++)->SetFlag(1, true);
						else
							win->GetChildWindowFromID(id++)->SetFlag(1, false);
						cSC4BudgetSliderItem sliderItem;
						sliderItem.id = sliderID;
						sliderItem.department = departments[d];
						sliderItems.push_back(sliderItem);
						w->GetChildWindowFromID(imageID)->SetFlag(1, false);
						w->GetChildWindowFromID(sliderID)->SetFlag(1, false);
						w->GetChildWindowFromID(buttonID)->SetFlag(1, false);
						set_item(w, buttonID, departments[d]);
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
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
			win->GetChildWindowFromID(id++)->SetCaption(cRZString());
			w->GetChildWindowFromID(imageID)->SetFlag(1, false);
			w->GetChildWindowFromID(sliderID)->SetFlag(1, false);
		}
		FormatMoney(total, valueText);
		id++;
		win->GetChildWindowFromID(id)->SetCaption(valueText);
	}
	for (uint32_t i = 0; i < departments.size(); i++)
		departments[i]->Release();
	departments.clear();
	updating = false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
