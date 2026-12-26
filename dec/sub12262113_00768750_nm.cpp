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
	virtual uint32_t Strlen() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *s);
	virtual void FromChar(const char *s, uint32_t len);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	cRZString &Trim();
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
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&p);
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
};

#include <stdlib.h>
struct cGZMessage
{
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cIGZWin *vfn_0x18();   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual cIGZWin *GetMainWindow();   // 0x2c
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
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual bool vfn_0xa8();   // 0xa8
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
	virtual int GetID();   // 0xfc
};
class cIGZWinGen
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin *AsIGZWin();   // 0x0c
};
class cIGZWinBtn
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void ToggleOn();   // 0x18
	virtual void ToggleOff();   // 0x1c
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual int GetValue();   // 0x20
	virtual void SetValue(int value);   // 0x24
};
class cIGZWinTextEdit
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // 0x14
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
	virtual void vfn_0x70();   // 0x70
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
	virtual void GetText(cRZString &text);   // 0xb4
	virtual void vfn_0xb8();
	virtual int GetTextLength();   // 0xbc
	virtual void SetText(const cRZString &text, bool notify);   // 0xc0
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
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void SetSelection(int start, int end);   // 0x12c
};
class cIGZWinMgr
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
	virtual void SetFocus(cIGZWin *window);   // 0x94
};
class cISC4BudgetSimulator
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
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
	virtual void vfn_0x8c();
	virtual float GetTaxRate(uint32_t taxID);   // 0x90
	virtual void SetTaxRate(uint32_t index, float rate);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual uint32_t GetLoanMonths();   // 0xbc
	virtual __int64 GetLoanPayment(__int64 amount);   // 0xc0
	virtual uint32_t GetLoanTotal(__int64 amount);   // 0xc4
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
	virtual cISC4BudgetSimulator *GetBudgetSimulator();   // 0xd0
};
struct cSC4BudgetLoan
{
	uint32_t months;      // 0x00
	uint32_t years;       // 0x04
	__int64 amount;       // 0x08
	__int64 remaining;    // 0x10
	__int64 payment;      // 0x18
};
extern cISC4City *DAT_00b43cec;
extern uint32_t DAT_00b0d9e4[9];   // tax IDs by slider index
cIGZWinMgr *FUN_00913c46();         // window manager service
bool FUN_0043f530(const cGZMessage &message);   // tutorial filter

class cGZWinProcBase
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
	uint32_t refCount;   // 0x04
};
class cIGZWinProc
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message) = 0;
};
class cIGZMessageTarget { public: virtual bool DoMessage(cGZMessage &message) = 0; };

class cSC4BudgetUIWinProc : public cGZWinProcBase, public cIGZWinProc, public cIGZMessageTarget
{
public:
	cRZAutoRefCount<cIGZWinGen> window;                // 0x10
	cRZAutoRefCount<cISC4BudgetSimulator> budgetSim;   // 0x14
	uint32_t pad_0x18;
	std::vector<cSC4BudgetLoan> loans;                 // 0x1c
	char pad_0x28[0x158];
	uint32_t loanScroll;     // 0x180
	uint32_t loanCount;      // 0x184
	uint32_t pad_0x188;
	uint32_t loanTotal;      // 0x18c
	uint32_t loanAmount;     // 0x190
	bool flag_0x194;         // 0x194
	uint32_t showYearly;     // 0x198
	bool flag_0x19c;         // 0x19c

	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message);
	virtual bool DoMessage(cGZMessage &message);

	void FUN_007648d0(bool notify);
	void FUN_00764850();
	void FUN_00764be0();
	void FUN_00764cf0();
	void FormatPercent(int whole, int tenths, cRZString &text);   // 0x00764d50
	void SetAmount(uint32_t id, __int64 value);                   // 0x00765800
	void FUN_00765c30();
	void UpdateLoanList();                                        // 0x00766680
	void FUN_00766d00();
	void CalculateTotals();                                       // 0x00767990
	void FUN_007680d0();
	void FUN_00768130();
	void OpenDepartmentWindow(uint32_t id);                       // 0x00768460
};

// adds 1.5 * 2^23, so that the low mantissa bits hold the rounded integer
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}

#pragma code_seg(".text$00768750")
bool cSC4BudgetUIWinProc::DoWinProcMessage(cIGZWin *sender, cGZMessage &message)
{
	if (sender == window->AsIGZWin())
	{
		switch (message.type)
		{
		case 0x9b1552d5:
			if (message.data2 == 0xd)
			{
				cIGZWin *panel = window->AsIGZWin()->GetMainWindow()->GetChildWindowFromID(0xaa3ac002);
				cRZAutoRefCount<cIGZWinTextEdit> edit;
				edit = reinterpret_cast<cIGZWinTextEdit *>(message.data1);
				int index = (edit->AsIGZWin()->GetID() - 0xff) % 12;
				if (panel->GetChildAs(index + 0x100, 0x231a1c57, edit.AsPPVoid()))
				{
					edit->SetSelection(0, edit->GetTextLength());
					edit->vfn_0x70();
					FUN_00913c46()->SetFocus(edit->AsIGZWin());
				}
			}
			break;
		case 0x9b1552d9:
		{
			cIGZWinTextEdit *edit = reinterpret_cast<cIGZWinTextEdit *>(message.data1);
			int index = edit->AsIGZWin()->GetID() - 0x100;
			if (index >= 0 || index < 12)
			{
				cIGZWin *panel = window->AsIGZWin()->GetMainWindow()->GetChildWindowFromID(0xaa3ac002);
				cRZString text;
				edit->GetText(text);
				text.Trim();
				cRZAutoRefCount<cIGZWinSlider> slider;
				if (panel->GetChildAs(index + 0x200, 0x612ce0c3, slider.AsPPVoid()))
				{
					const char *start = text.ToChar();
					char *end;
					float rate = (float)strtod(start, &end);
					slider->SetValue(RoundToInt(text.Strlen() + start != end ? budgetSim->GetTaxRate(DAT_00b0d9e4[index]) * 10.0f : (float)(rate * 10.0)));
					int tenths = slider->GetValue();
					FormatPercent(tenths / 10, tenths - tenths / 10 * 10, text);
					edit->SetText(text, false);
					edit->vfn_0x70();
				}
			}
			break;
		}
		case 5:
			if (sender->vfn_0x18()->vfn_0xa8())
				return true;
			break;
		case 0x682876c9:
		{
			cRZString text;
			if (!budgetSim)
				budgetSim = DAT_00b43cec->GetBudgetSimulator();
			if (message.data1 == 0x8a4c34d4)
			{
				SetAmount(0x0a4c3409, message.data2);
				__int64 payment;
				if (!showYearly)
					payment = DAT_00b43cec->GetBudgetSimulator()->GetLoanPayment(message.data2);
				else
					payment = DAT_00b43cec->GetBudgetSimulator()->GetLoanPayment(message.data2) * 12;
				SetAmount(0xca4c34e2, payment);
				loanAmount = message.data2;
			}
			if (message.data1 >= 0x200 && message.data1 <= 0x20c)
			{
				uint32_t index = message.data1 - 0x200;
				uint32_t tenths = message.data2;
				FormatPercent(tenths / 10, tenths - tenths / 10 * 10, text);
				cRZAutoRefCount<cIGZWinTextEdit> edit;
				if (window->AsIGZWin()->GetMainWindow()->GetChildAs(index + 0x100, 0x231a1c57, edit.AsPPVoid()))
				{
					edit->SetText(text, false);
					edit->vfn_0x70();
				}
				budgetSim->SetTaxRate(index, message.data2 * 0.1f);
				FUN_00766d00();
			}
			break;
		}
		case 3:
			if (!FUN_0043f530(message))
				return true;
			if (message.data1 != 0x287259f6)
				break;
			switch (message.data2)
			{
			case 0x2a4c33a6:
				if (loanScroll > 0)
					loanScroll -= 2;
				UpdateLoanList();
				break;
			case 0x0a4c3354:
				FUN_00764cf0();
				break;
			case 0x4a8879cc:
			case 0x4a8879dc:
			{
				cRZAutoRefCount<cIGZWinBtn> button;
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879cc, 0x8810, button.AsPPVoid());
				button->ToggleOn();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879cd, 0x8810, button.AsPPVoid());
				button->ToggleOff();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879dc, 0x8810, button.AsPPVoid());
				button->ToggleOn();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879dd, 0x8810, button.AsPPVoid());
				button->ToggleOff();
				showYearly = 0;
				CalculateTotals();
				break;
			}
			case 0x4a8879cd:
			case 0x4a8879dd:
			{
				cRZAutoRefCount<cIGZWinBtn> button;
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879cc, 0x8810, button.AsPPVoid());
				button->ToggleOff();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879cd, 0x8810, button.AsPPVoid());
				button->ToggleOn();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879dc, 0x8810, button.AsPPVoid());
				button->ToggleOff();
				window->AsIGZWin()->GetMainWindow()->GetChildAs(0x4a8879dd, 0x8810, button.AsPPVoid());
				button->ToggleOn();
				showYearly = 1;
				CalculateTotals();
				break;
			}
			case 0xaa3ac400:
			case 0xaa3ac500:
				FUN_00768130();
				break;
			case 0x4a5bb1b5:
			case 0x6a5bb0fb:
				vfn_0x1c();
				break;
			case 0xaa3ac401:
			case 0xaa3ac501:
				OpenDepartmentWindow(1);
				break;
			case 0xaa3ac402:
			case 0xaa3ac502:
				OpenDepartmentWindow(2);
				break;
			case 0xaa3ac404:
			case 0xaa3ac405:
			case 0xaa3ac504:
			case 0xaa3ac505:
				OpenDepartmentWindow(0xaa369059);
				break;
			case 0xaa3ac406:
			case 0xaa3ac506:
				OpenDepartmentWindow(0x4a357b40);
				break;
			case 0xaa3ac403:
			case 0xaa3ac503:
				OpenDepartmentWindow(0x0a5a72d1);
				break;
			case 0xaa3ac407:
			case 0xaa3ac507:
				OpenDepartmentWindow(0x6a357b7f);
				break;
			case 0xaa3ac408:
			case 0xaa3ac508:
				OpenDepartmentWindow(0x4a357eaf);
				break;
			case 0xaa3ac409:
			case 0xaa3ac509:
				OpenDepartmentWindow(1);
				break;
			case 0xaa3ac40a:
			case 0xaa3ac50a:
				OpenDepartmentWindow(2);
				break;
			case 0x4a8879db:
			case 0xaa3ac40f:
			case 0xaa3ac50f:
				flag_0x194 = false;
				vfn_0x18();
				break;
			case 0x4a8879cb:
			case 0xaa3ac40e:
			case 0xaa3ac50e:
				flag_0x194 = true;
				vfn_0x18();
				break;
			case 0xaa3ac40b:
			case 0xaa3ac50b:
				OpenDepartmentWindow(0x6a357b96);
				break;
			case 0xaa3ac40c:
			case 0xaa3ac50c:
				OpenDepartmentWindow(0xea597195);
				break;
			case 0xaa3ac40d:
			case 0xaa3ac50d:
				FUN_00765c30();
				break;
			case 0xaa4c339c:
				if (loanScroll < loanCount - 4)
					loanScroll += 2;
				UpdateLoanList();
				break;
			case 0xca4c352f:
				FUN_00764850();
				FUN_007680d0();
				break;
			case 0xaa4c353b:
				FUN_007680d0();
				break;
			case 0xaa4c33e6:
			{
				cSC4BudgetLoan loan;
				uint32_t total = DAT_00b43cec->GetBudgetSimulator()->GetLoanTotal(loanAmount);
				loan.amount = loanAmount;
				loan.payment = total / DAT_00b43cec->GetBudgetSimulator()->GetLoanMonths();
				loan.months = DAT_00b43cec->GetBudgetSimulator()->GetLoanMonths() % 12;
				loan.years = DAT_00b43cec->GetBudgetSimulator()->GetLoanMonths() / 12;
				loan.remaining = loanAmount;
				loans.push_back(loan);
				loanTotal += loanAmount;
				loanCount++;
				UpdateLoanList();
				FUN_00764be0();
				FUN_00764cf0();
				break;
			}
			}
			break;
		case 0xa2bf8ad6:
			if (flag_0x19c)
				FUN_007648d0(false);
			break;
		case 0xa2bf8ad5:
			FUN_007648d0(true);
			break;
		}
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00768750
