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
class cIGZWinText_0077ADA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0077ADA0();
	virtual void SetCaption(const cRZString& text);   // 0x10
};
class cIGZWinBtn_0077ADA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0077ADA0();
	virtual void vfn_0x10_0077ADA0();
	virtual void vfn_0x14_0077ADA0();
	virtual void vfn_0x18_0077ADA0();
	virtual void vfn_0x1c_0077ADA0();
	virtual void vfn_0x20_0077ADA0();
	virtual void SetChecked(bool on);   // 0x24
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0077ADA0();
	virtual void vfn_0x10_0077ADA0();
	virtual void vfn_0x14_0077ADA0();
	virtual void vfn_0x18_0077ADA0();
	virtual void vfn_0x1c_0077ADA0();
	virtual void vfn_0x20_0077ADA0();
	virtual void vfn_0x24_0077ADA0();
	virtual void vfn_0x28_0077ADA0();
	virtual void vfn_0x2c_0077ADA0();
	virtual void vfn_0x30_0077ADA0();
	virtual void vfn_0x34_0077ADA0();
	virtual void vfn_0x38_0077ADA0();
	virtual void vfn_0x3c_0077ADA0();
	virtual void vfn_0x40_0077ADA0();
	virtual void vfn_0x44_0077ADA0();
	virtual void vfn_0x48_0077ADA0();
	virtual void vfn_0x4c_0077ADA0();
	virtual void vfn_0x50_0077ADA0();
	virtual void vfn_0x54_0077ADA0();
	virtual void vfn_0x58_0077ADA0();
	virtual void vfn_0x5c_0077ADA0();
	virtual void vfn_0x60_0077ADA0();
	virtual void vfn_0x64_0077ADA0();
	virtual void vfn_0x68_0077ADA0();
	virtual void vfn_0x6c_0077ADA0();
	virtual void vfn_0x70_0077ADA0();
	virtual void vfn_0x74_0077ADA0();
	virtual void vfn_0x78_0077ADA0();
	virtual void vfn_0x7c_0077ADA0();
	virtual void vfn_0x80_0077ADA0();
	virtual void vfn_0x84_0077ADA0();
	virtual void vfn_0x88_0077ADA0();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_0077ADA0();
	virtual void vfn_0x94_0077ADA0();
	virtual void vfn_0x98_0077ADA0();
	virtual void vfn_0x9c_0077ADA0();
	virtual void vfn_0xa0_0077ADA0();
	virtual void vfn_0xa4_0077ADA0();
	virtual void vfn_0xa8_0077ADA0();
	virtual void vfn_0xac_0077ADA0();
	virtual void vfn_0xb0_0077ADA0();
	virtual void vfn_0xb4_0077ADA0();
	virtual void vfn_0xb8_0077ADA0();
	virtual void vfn_0xbc_0077ADA0();
	virtual void vfn_0xc0_0077ADA0();
	virtual void vfn_0xc4_0077ADA0();
	virtual void vfn_0xc8_0077ADA0();
	virtual void vfn_0xcc_0077ADA0();
	virtual void vfn_0xd0_0077ADA0();
	virtual void vfn_0xd4_0077ADA0();
	virtual void vfn_0xd8_0077ADA0();
	virtual void vfn_0xdc_0077ADA0();
	virtual void vfn_0xe0_0077ADA0();
	virtual void vfn_0xe4_0077ADA0();
	virtual void vfn_0xe8_0077ADA0();
	virtual void vfn_0xec_0077ADA0();
	virtual void vfn_0xf0_0077ADA0();
	virtual void vfn_0xf4_0077ADA0();
	virtual void vfn_0xf8_0077ADA0();
	virtual void vfn_0xfc_0077ADA0();
	virtual void vfn_0x100_0077ADA0();
	virtual void vfn_0x104_0077ADA0();
	virtual void vfn_0x108_0077ADA0();
	virtual void vfn_0x10c_0077ADA0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_0077ADA0();
	virtual void vfn_0x118_0077ADA0();
	virtual void vfn_0x11c_0077ADA0();
	virtual void vfn_0x120_0077ADA0();
	virtual void vfn_0x124_0077ADA0();
	virtual void SetCaption(const cRZString& text);   // 0x128
};
class cISC4Ordinance_0077ADA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0077ADA0();
	virtual void vfn_0x10_0077ADA0();
	virtual __int64 GetCurrentMonthlyIncome();   // 0x14
	virtual void vfn_0x18_0077ADA0();
	virtual const cRZString& GetName();   // 0x1c
	virtual void vfn_0x20_0077ADA0();
	virtual void vfn_0x24_0077ADA0();
	virtual void vfn_0x28_0077ADA0();
	virtual void vfn_0x2c_0077ADA0();
	virtual void vfn_0x30_0077ADA0();
	virtual void vfn_0x34_0077ADA0();
	virtual void vfn_0x38_0077ADA0();
	virtual void vfn_0x3c_0077ADA0();
	virtual void vfn_0x40_0077ADA0();
	virtual void vfn_0x44_0077ADA0();
	virtual void vfn_0x48_0077ADA0();
	virtual void vfn_0x4c_0077ADA0();
	virtual void vfn_0x50_0077ADA0();
	virtual void vfn_0x54_0077ADA0();
	virtual bool IsIncomeOrdinance();   // 0x58
};
class cISC4OrdinanceSimulator_0077ADA0
{
public:
	virtual void vfn_0x00_0077ADA0();
	virtual void vfn_0x04_0077ADA0();
	virtual void vfn_0x08_0077ADA0();
	virtual void vfn_0x0c_0077ADA0();
	virtual void vfn_0x10_0077ADA0();
	virtual void vfn_0x14_0077ADA0();
	virtual void vfn_0x18_0077ADA0();
	virtual void vfn_0x1c_0077ADA0();
	virtual void vfn_0x20_0077ADA0();
	virtual void vfn_0x24_0077ADA0();
	virtual void vfn_0x28_0077ADA0();
	virtual void vfn_0x2c_0077ADA0();
	virtual void GetOrdinanceAvailableArray(uint32_t* ids, uint32_t* count);   // 0x30
	virtual void vfn_0x34_0077ADA0();
	virtual void vfn_0x38_0077ADA0();
	virtual void vfn_0x3c_0077ADA0();
	virtual void vfn_0x40_0077ADA0();
	virtual void vfn_0x44_0077ADA0();
	virtual void vfn_0x48_0077ADA0();
	virtual void vfn_0x4c_0077ADA0();
	virtual cISC4Ordinance_0077ADA0* GetOrdinanceByID(uint32_t id);   // 0x50
};
struct cSC4OrdinanceRowFlags_0077ADA0 { bool available; bool enabled; };
extern cISC4OrdinanceSimulator_0077ADA0* DAT_00b43d90_0077ADA0;
void FormatMoney_0077ADA0(__int64 value, cRZString& out);   // 0x005F9AB0

class cSC4SubBudgetWindow_0077ADA0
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
	cSC4OrdinanceRowFlags_0077ADA0* ordinanceFlags;   // 0xa8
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
void cSC4SubBudgetWindow_0077ADA0::updateOrdinanceBudget(cIGZWin* buttons)
{
	uint32_t buttonID = 300;
	uint32_t labelID = 500;
	cISC4OrdinanceSimulator_0077ADA0* simulator = DAT_00b43d90_0077ADA0;
	cRZString text;
	uint32_t shown;
	uint32_t index;
	unsigned long i;   // not the element type of rowItems: push_back copies it to a temporary

	simulator->GetOrdinanceAvailableArray(ordinanceIDs, &ordinanceCount);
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
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetCurrentMonthlyIncome();
			if (simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= incomeScroll && shown < 9)
				{
					// fetched before the label window is looked up
					cISC4Ordinance_0077ADA0* ordinance = simulator->GetOrdinanceByID(ordinanceIDs[i]);
					win->GetChildWindowFromIDRecursive(id++)->SetCaption(ordinance->GetName());
					if (ordinanceFlags[i].enabled)
					{
						FormatMoney_0077ADA0(cost * costScale, text);
						total += cost * costScale;
						cIGZWinBtn_0077ADA0* button;
						if (buttons->GetChildWindowFromIDRecursive(buttonID)->QueryInterface(0x8810, (void**)&button))
						{
							button->SetChecked(true);
							button->Release();
							button = 0;
						}
					}
					else
					{
						text.erase();
						cIGZWinBtn_0077ADA0* button;
						if (buttons->GetChildWindowFromIDRecursive(buttonID)->QueryInterface(0x8810, (void**)&button))
						{
							button->SetChecked(false);
							button->Release();
							button = 0;
						}
					}
					win->GetChildWindowFromIDRecursive(id++)->SetCaption(text);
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
				win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
				win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromIDRecursive(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromIDRecursive(labelID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromIDRecursive(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromIDRecursive(labelID - 1)->SetFlag(1, true);
			}
		}
		id++;
		FormatMoney_0077ADA0(total, text);
		cIGZWinText_0077ADA0* totalText = 0;
		if (win->GetChildWindowFromIDRecursive(id++)->QueryInterface(0x212cdc1f, (void**)&totalText))
		{
			totalText->SetCaption(text);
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
			__int64 cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetCurrentMonthlyIncome();
			if (!simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= expenseScroll && shown < 9)
				{
					cIGZWinText_0077ADA0* label = 0;
					if (win->GetChildWindowFromIDRecursive(id++)->QueryInterface(0x212cdc1f, (void**)&label))
					{
						label->SetCaption(simulator->GetOrdinanceByID(ordinanceIDs[i])->GetName());
						label->Release();
						label = 0;
					}
					cIGZWinBtn_0077ADA0* button;
					if (buttons->GetChildWindowFromIDRecursive(buttonID)->QueryInterface(0x8810, (void**)&button))
					{
						if (ordinanceFlags[i].enabled)
						{
							FormatMoney_0077ADA0(-(cost * costScale), text);
							total -= cost * costScale;
							button->SetChecked(true);
						}
						else
						{
							text.erase();
							button->SetChecked(false);
						}
						button->Release();
						button = 0;
					}
					if (win->GetChildWindowFromIDRecursive(id++)->QueryInterface(0x212cdc1f, (void**)&label))
					{
						label->SetCaption(text);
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
				win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
				win->GetChildWindowFromIDRecursive(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromIDRecursive(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromIDRecursive(labelID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromIDRecursive(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromIDRecursive(labelID - 1)->SetFlag(1, true);
			}
		}
		FormatMoney_0077ADA0(total, text);
		cIGZWinText_0077ADA0* totalText = 0;
		if (win->GetChildWindowFromIDRecursive(++id)->QueryInterface(0x212cdc1f, (void**)&totalText))
		{
			totalText->SetCaption(text);
			totalText->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
