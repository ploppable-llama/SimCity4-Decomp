#include <string>
#include <vector>
typedef unsigned int uint32_t;

// codegen-only: novtable, plain form tested (extra vptr stores in every string constructor)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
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
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
protected:
	uint32_t refCount;
};
class cIGZWinText
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void SetText(const cRZString& text);   // 0x10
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
	virtual void SetOn(bool on);   // 0x24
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
	virtual void vfn_0xd4();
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
	virtual void SetCaption(const cRZString& text);   // 0x128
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
	virtual const cRZString& GetName();   // 0x1c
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
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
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
struct cSC4OrdinanceRowFlags { bool available; bool enabled; };
extern cISC4OrdinanceSimulator* DAT_00b43d90;
void FormatMoney(__int64 value, cRZString& out);   // 0x005F9AB0

class cSC4SubBudgetWindow
{
public:
	void* vtable;                            // 0x00
	char pad_0x04[0x0c];
	cIGZWin* win;                            // 0x10
	char pad_0x14[0x60];
	std::vector<uint32_t> rowItems;          // 0x74, ordinance index of every visible row
	int height;                              // 0x80
	int width;                               // 0x84
	int rowHeight;                           // 0x88
	int pad_0x8c;
	__int64 total;                           // 0x90
	int incomeY;                             // 0x98
	int expenseY;                            // 0x9c
	uint32_t ordinanceCount;                 // 0xa0
	uint32_t* ordinanceIDs;                  // 0xa4
	cSC4OrdinanceRowFlags* ordinanceFlags;   // 0xa8
	int pad_0xac;
	__int64 costScale;                       // 0xb0
	char pad_0xb8[0x64];
	uint32_t incomeScroll;                   // 0x11c
	uint32_t expenseScroll;                  // 0x120
	uint32_t incomeRows;                     // 0x124
	uint32_t expenseRows;                    // 0x128

	void updateOrdinanceBudget(cIGZWin* buttons);
};
#pragma code_seg(".text$0077ADA0")
// fills the income and the expense ordinance list, nine rows each from the scroll position, and their totals
void cSC4SubBudgetWindow::updateOrdinanceBudget(cIGZWin* buttons)
{
	uint32_t buttonID = 300;
	uint32_t labelID = 500;
	cISC4OrdinanceSimulator* simulator = DAT_00b43d90;
	cRZString text;
	uint32_t shown;
	uint32_t index;
	unsigned long i;   // not the element type of rowItems: push_back copies it to a temporary

	simulator->GetOrdinanceIDs(ordinanceIDs, &ordinanceCount);
	uint32_t id = 0xabcde01;
	rowItems.clear();

	if (incomeRows != 0)
	{
		total = 0;
		id += 2;
		shown = 0;
		index = 0;
		for (i = 0; i < ordinanceCount; i++)
		{
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= incomeScroll && shown < 9)
				{
					// fetched before the label window is looked up
					cISC4Ordinance* ordinance = simulator->GetOrdinanceByID(ordinanceIDs[i]);
					win->GetChildWindowFromID(id++)->SetCaption(ordinance->GetName());
					if (ordinanceFlags[i].enabled)
					{
						FormatMoney(cost * costScale, text);
						total += cost * costScale;
						cIGZWinBtn* button;
						if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void**)&button))
						{
							button->SetOn(true);
							button->Release();
							button = 0;
						}
					}
					else
					{
						text.erase();
						cIGZWinBtn* button;
						if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void**)&button))
						{
							button->SetOn(false);
							button->Release();
							button = 0;
						}
					}
					win->GetChildWindowFromID(id++)->SetCaption(text);
					rowItems.push_back(i);
					buttonID++;
					labelID++;
					incomeY += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
					total += cost * costScale;
				if (shown < 9 && index >= incomeScroll)
					shown++;
				index++;
			}
		}
		if (incomeRows >= 9)
		{
			if (shown < 9)
			{
				win->GetChildWindowFromID(id++)->SetCaption(cRZString());
				win->GetChildWindowFromID(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromID(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromID(labelID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromID(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromID(labelID - 1)->SetFlag(1, true);
			}
		}
		id++;
		FormatMoney(total, text);
		cIGZWinText* totalText = 0;
		if (win->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void**)&totalText))
		{
			totalText->SetText(text);
			totalText->Release();
		}
	}

	if (expenseRows != 0)
	{
		id += 2;
		total = 0;
		shown = 0;
		index = 0;
		for (i = 0; i < ordinanceCount; i++)
		{
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (!simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= expenseScroll && shown < 9)
				{
					cIGZWinText* label = 0;
					if (win->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void**)&label))
					{
						label->SetText(simulator->GetOrdinanceByID(ordinanceIDs[i])->GetName());
						label->Release();
						label = 0;
					}
					cIGZWinBtn* button;
					if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void**)&button))
					{
						if (ordinanceFlags[i].enabled)
						{
							FormatMoney(-(cost * costScale), text);
							total -= cost * costScale;
							button->SetOn(true);
						}
						else
						{
							text.erase();
							button->SetOn(false);
						}
						button->Release();
						button = 0;
					}
					if (win->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void**)&label))
					{
						label->SetText(text);
						label->Release();
						label = 0;
					}
					rowItems.push_back(i);
					buttonID++;
					labelID++;
					expenseY += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
					total -= cost * costScale;
				if (shown < 9 && index >= expenseScroll)
					shown++;
				index++;
			}
		}
		if (expenseRows >= 9)
		{
			if (shown < 9)
			{
				win->GetChildWindowFromID(id++)->SetCaption(cRZString());
				win->GetChildWindowFromID(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromID(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromID(labelID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromID(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromID(labelID - 1)->SetFlag(1, true);
			}
		}
		FormatMoney(total, text);
		cIGZWinText* totalText = 0;
		if (win->GetChildWindowFromID(++id)->QueryInterface(0x212cdc1f, (void**)&totalText))
		{
			totalText->SetText(text);
			totalText->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
