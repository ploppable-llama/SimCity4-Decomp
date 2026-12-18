#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
typedef unsigned int uint32_t;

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
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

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
	virtual cIGZWin* GetChildWindowFromID(uint32_t id);   // 0x8c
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
	virtual void vfn_0xd0();
	virtual void SetSize(int w, int h);   // 0xd4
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
	virtual void SetCaption(const cRZString& s);   // 0x128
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
	virtual void SetNotificationTarget(cIGZWin* w);   // 0x158
};
class cIGZWinBtn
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
	virtual void SetTipText(const cRZString& s);   // 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void SetSound(int a, uint32_t id);   // 0xb4
};
class cISC4Ordinance
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual __int64 GetMonthlyCost();   // 0x14
	virtual void vfn_0x18();
	virtual cIGZString* GetName();   // 0x1c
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
	virtual bool IsIncomeOrdinance();   // 0x58
};
class cISC4OrdinanceSimulator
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
	virtual bool IsOrdinanceEnabled(uint32_t id);   // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual uint32_t GetOrdinanceCount();   // 0x2c
	virtual void GetOrdinanceIDs(uint32_t* ids, uint32_t* count);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual cISC4Ordinance* GetOrdinanceByID(uint32_t id);   // 0x50
};
#include <vector>
struct cSC4OrdinanceRowFlags
{
	bool available;
	bool enabled;
};
extern cISC4OrdinanceSimulator* DAT_00b43d90;
void FormatMoney(__int64 amount, cRZString& out);   // 0x005F9AB0
class cSC4SubBudgetWindow
{
public:
	void* vtable;                          // 0x00
	char pad_0x04[0xc];
	cIGZWin* window;                       // 0x10
	char pad_0x14[0x60];
	std::vector<uint32_t> rowItems;        // 0x74
	int curY;                              // 0x80
	int width;                             // 0x84
	int rowHeight;                         // 0x88
	int pad_0x8c;
	__int64 total;                         // 0x90
	int incomeHeight;                      // 0x98
	int expenseHeight;                     // 0x9c
	uint32_t ordinanceCount;               // 0xa0
	uint32_t* ordinanceIDs;                // 0xa4
	cSC4OrdinanceRowFlags* ordinanceFlags; // 0xa8
	int pad_0xac;
	__int64 costScale;                     // 0xb0
	cRZString incomeLabel;                 // 0xb8
	cRZString incomeCostLabel;             // 0xcc
	cRZString expenseLabel;                // 0xe0
	cRZString expenseCostLabel;            // 0xf4
	cRZString totalLabel;                  // 0x108
	char pad_0x11c[8];
	uint32_t incomeRows;                   // 0x124
	uint32_t expenseRows;                  // 0x128

	int add_text(cIGZWin* parent, uint32_t id, int x, int y, const cIGZString& s, int align, uint32_t font, int r, int g, int b);   // 0x00779660
	void add_check_button(cIGZWin* w, uint32_t id, int x, int y, uint32_t imageId, int a6, bool on);   // 0x0077B7B0
	void add_image_button2(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int a6, int a7);   // 0x0077B960
	void SetupWindow(cIGZWin* w, uint32_t incomeRows, uint32_t expenseRows);   // 0x0077A480
	void SetEmptyWindow(cIGZWin* w, const cRZString& title, const cRZString& text);   // 0x0077BEC0
	void initOrdinanceBudget(cIGZWin* w);
};

#pragma code_seg(".text$0077C660")
void cSC4SubBudgetWindow::initOrdinanceBudget(cIGZWin* w)
{
	uint32_t buttonID = 300;
	uint32_t rowID = 500;
	cRZString text;
	cISC4OrdinanceSimulator* simulator = DAT_00b43d90;
	unsigned long i;

	ordinanceCount = simulator->GetOrdinanceCount();
	ordinanceIDs = new uint32_t[ordinanceCount];
	ordinanceFlags = new cSC4OrdinanceRowFlags[ordinanceCount];
	simulator->GetOrdinanceIDs(ordinanceIDs, &ordinanceCount);
	for (i = 0; i < ordinanceCount; i++)
	{
		simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
		if (simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			incomeRows++;
		else
			expenseRows++;
		ordinanceFlags[i].available = simulator->IsOrdinanceEnabled(ordinanceIDs[i]);
		ordinanceFlags[i].enabled = simulator->IsOrdinanceEnabled(ordinanceIDs[i]);
	}
	uint32_t incomeShown = incomeRows;
	uint32_t expenseShown = expenseRows;
	if (incomeShown == 0 && expenseShown == 0)
	{
		cSLString title(0x6a3ff01c, 0x8a579f31, 1);
		cSLString message(0x6a3ff01c, 0x0a5cb1a1, 1);
		SetEmptyWindow(w, title, message);
		return;
	}
	if (incomeShown > 9)
		incomeShown = 9;
	if (expenseShown > 9)
		expenseShown = 9;
	SetupWindow(w, incomeShown, expenseShown);
	rowItems.clear();
	cRZString title = cSLString(0x6a3ff01c, 0x8a579f31, 1);
	add_text(window, 0xabcde00, 0x14, 8, title, 0, 0x4a809916, 0x44, 0x55, 0x66);
	int incomeTop = incomeHeight;
	int expenseTop = expenseHeight;
	uint32_t id = 0xabcde01;
	uint32_t shown;
	if (incomeRows != 0)
	{
		total = 0;
		add_text(window, 0xabcde01, 0x12, incomeTop - rowHeight - 2, incomeLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		add_text(window, 0xabcde02, width - 0x26, incomeHeight - rowHeight - 2, incomeCostLabel, 6, 0xea85d304, 0x44, 0x55, 0x66);
		id = 0xabcde03;
		shown = 0;
		for (i = 0; i < ordinanceCount; i++)
		{
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (shown < 9)
				{
					add_check_button(w, buttonID, 0x12, incomeHeight, 0x144161ea, 0, ordinanceFlags[i].enabled);
					rowItems.push_back(i);
					add_image_button2(w, rowID, 0x22, incomeHeight, 0x140155b7, 0, 0);
					buttonID++;
					w->GetChildWindowFromID(rowID)->SetNotificationTarget(w);
					cIGZWinBtn* button;
					if (w->GetChildWindowFromID(rowID++)->QueryInterface(0x8810, (void**)&button))
					{
						button->SetTipText(cRZString(cSLString(0x6a231eaa, 0xaa8713ea, 1)));
						button->SetSound(0, 0x2a5c322b);
						button->Release();
						button = 0;
					}
					add_text(window, id++, 0x44, incomeHeight, *simulator->GetOrdinanceByID(ordinanceIDs[i])->GetName(), 0, 0xea85d305, 0x44, 0x55, 0x66);
					if (ordinanceFlags[i].enabled)
					{
						FormatMoney(costScale * cost, text);
						total += costScale * cost;
					}
					else
					{
						text.erase(0, std::string::npos);
					}
					add_text(window, id++, width - 0x26, incomeHeight, text, 6, 0xea85d305, 0, 0x66, 0);
					incomeHeight += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
				{
					total += costScale * cost;
				}
				if (shown < 9)
					shown++;
			}
		}
		if (!(incomeShown & 1))
			incomeHeight += rowHeight;
		add_text(window, id++, 0x96, incomeHeight, totalLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		FormatMoney(total, text);
		add_text(window, id++, width - 0x26, incomeHeight, text, 6, 0xea85d304, 0, 0x66, 0);
	}
	shown = 0;
	if (expenseRows != 0)
	{
		total = 0;
		add_text(window, id++, 0x12, expenseHeight - rowHeight - 2, expenseLabel, 0, 0xaa0f4a9e, 0x44, 0x55, 0x66);
		add_text(window, id++, width - 0x26, expenseHeight - rowHeight - 2, expenseCostLabel, 6, 0xaa0f4a9e, 0x44, 0x55, 0x66);
		for (i = 0; i < ordinanceCount; i++)
		{
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (!simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (shown < 9)
				{
					add_check_button(w, buttonID, 0x12, expenseHeight, 0x144161ea, 0, ordinanceFlags[i].enabled);
					rowItems.push_back(i);
					add_image_button2(w, rowID, 0x22, expenseHeight, 0x140155b7, 0, 0);
					buttonID++;
					w->GetChildWindowFromID(rowID)->SetNotificationTarget(w);
					cIGZWinBtn* button;
					if (w->GetChildWindowFromID(rowID++)->QueryInterface(0x8810, (void**)&button))
					{
						button->SetTipText(cRZString(cSLString(0x6a231eaa, 0xaa8713ea, 1)));
						button->SetSound(0, 0x2a5c322b);
						button->Release();
						button = 0;
					}
					add_text(window, id++, 0x44, expenseHeight, *simulator->GetOrdinanceByID(ordinanceIDs[i])->GetName(), 0, 0xea85d305, 0x44, 0x55, 0x66);
					if (ordinanceFlags[i].enabled)
					{
						FormatMoney(-(costScale * cost), text);
						total -= costScale * cost;
					}
					else
					{
						text.erase(0, std::string::npos);
					}
					add_text(window, id++, width - 0x26, expenseHeight, text, 6, 0xea85d305, 0x77, 0, 0);
					expenseHeight += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
				{
					total -= costScale * cost;
				}
				if (shown < 9)
					shown++;
			}
		}
		if (!(expenseShown & 1))
			expenseHeight += rowHeight;
		add_text(window, id++, 0x96, expenseHeight, totalLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
		FormatMoney(total, text);
		add_text(window, id++, width - 0x26, expenseHeight, text, 6, 0xea85d304, 0x77, 0, 0);
	}
	add_image_button2(w, 0xcd, 0xe, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromID(0xcd)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromID(0x1cd)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromID(0xcd)->SetCaption(cRZString(cSLString(0x0a554ae8, 0x2a6cd8fd, 1)));
	w->GetChildWindowFromID(0xcd)->SetNotificationTarget(w);
	add_image_button2(w, 0x6d, width - 0xc3, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromID(0x6d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromID(0x16d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromID(0x6d)->SetCaption(cRZString(cSLString(0x6a231eaa, 0x6a56b0bb, 1)));
	w->GetChildWindowFromID(0x6d)->SetNotificationTarget(w);
	add_image_button2(w, 0x451, width - 0x21, incomeTop + 4, 0x140155cb, 0, 0);
	w->GetChildWindowFromID(0x451)->SetNotificationTarget(w);
	add_image_button2(w, 0x452, width - 0x21, incomeTop + rowHeight * 8 + 4, 0x140155cc, 0, 0);
	w->GetChildWindowFromID(0x452)->SetNotificationTarget(w);
	add_image_button2(w, 0x453, width - 0x21, expenseTop + 4, 0x140155cb, 0, 0);
	w->GetChildWindowFromID(0x453)->SetNotificationTarget(w);
	add_image_button2(w, 0x454, width - 0x21, expenseTop + rowHeight * 8 + 4, 0x140155cc, 0, 0);
	w->GetChildWindowFromID(0x454)->SetNotificationTarget(w);
	w->GetChildWindowFromID(0x451)->SetFlag(1, false);
	if (incomeRows < 9)
		w->GetChildWindowFromID(0x452)->SetFlag(1, false);
	w->GetChildWindowFromID(0x453)->SetFlag(1, false);
	if (expenseRows < 9)
		w->GetChildWindowFromID(0x454)->SetFlag(1, false);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0077C660
