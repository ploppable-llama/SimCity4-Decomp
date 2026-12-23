#include <string>
#include <vector>
typedef unsigned int uint32_t;

// codegen-only: novtable, plain form tested (extra vptr stores in every string constructor)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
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
	void Sprintf(const char *format, ...);   // 0x0090F574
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
class cIGZWin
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
	virtual void SetCaption(const cRZString &text);   // 0x128
};
class cIGZWinGen
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin *AsIGZWin();   // 0x0c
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
	virtual void SetRange(int minimum, int maximum);   // 0x28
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
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual int GetMinimumLoan();   // 0x9c
	virtual void vfn_0xa0();
	virtual __int64 GetLoanBalance();   // 0xa4
	virtual __int64 GetLoanLimit();   // 0xa8
	virtual void vfn_0xac();
	virtual __int64 GetMaximumLoanCount();   // 0xb0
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

class cSC4BudgetUIWinProc
{
public:
	char pad_0x00[0x10];                               // three interface bases and the reference count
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

	void SetAmount(uint32_t id, __int64 value);   // 0x00765800
	void UpdateLoans();
};
#pragma code_seg(".text$00766680")
// fills the loan slider and the four visible rows of the loan table
void cSC4BudgetUIWinProc::UpdateLoans()
{
	uint32_t paymentScale = 1;
	cRZString empty;
	cIGZWin *main = window->AsIGZWin()->GetMainWindow();
	if (!budgetSim)
		budgetSim = DAT_00b43cec->GetBudgetSimulator();
	if (showYearly)
		paymentScale = 12;
	main->GetChildWindowFromID(0x4a4c33ad)->SetCaption(empty);
	main->GetChildWindowFromID(0x8a4c33d0)->SetCaption(empty);
	main->GetChildWindowFromID(0x0a4c3405)->SetCaption(empty);
	main->GetChildWindowFromID(0xca4c3426)->SetCaption(empty);
	main->GetChildWindowFromID(0x4a4c33ae)->SetCaption(empty);
	main->GetChildWindowFromID(0x8a4c33d1)->SetCaption(empty);
	main->GetChildWindowFromID(0x0a4c3406)->SetCaption(empty);
	main->GetChildWindowFromID(0xca4c3427)->SetCaption(empty);
	main->GetChildWindowFromID(0x4a4c33af)->SetCaption(empty);
	main->GetChildWindowFromID(0x8a4c33d2)->SetCaption(empty);
	main->GetChildWindowFromID(0x0a4c3407)->SetCaption(empty);
	main->GetChildWindowFromID(0xca4c3428)->SetCaption(empty);
	main->GetChildWindowFromID(0x4a4c33b0)->SetCaption(empty);
	main->GetChildWindowFromID(0x8a4c33d3)->SetCaption(empty);
	main->GetChildWindowFromID(0x0a4c3408)->SetCaption(empty);
	main->GetChildWindowFromID(0xca4c3429)->SetCaption(empty);

	cRZAutoRefCount<cIGZWinSlider> slider;
	if (main->GetChildAs(0x8a4c34d4, 0x612ce0c3, slider.AsPPVoid()))
	{
		if (budgetSim->GetLoanLimit() - loanTotal - budgetSim->GetLoanBalance() != 0)
		{
			// both amounts are cut to 32 bits before they are subtracted
			slider->SetRange(budgetSim->GetMinimumLoan(), (int)budgetSim->GetLoanLimit() - (int)budgetSim->GetLoanBalance() - loanTotal);
			slider->SetValue(loanAmount);
			main->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, true);
		}
		else
		{
			slider->SetRange(0, 0);
			slider->SetValue(0);
			main->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, false);
		}
	}
	SetAmount(0xca4c349d, budgetSim->GetLoanBalance() + loanTotal);

	int totalPayment = 0;
	loanCount = loans.size();
	uint32_t shown = 0;
	for (uint32_t i = 0; i < loanCount; i++)
	{
		if (i >= loanScroll && shown < 4)
		{
			cRZString term;
			term.Sprintf(cSLString(0x6a3ff01c, 0xea569d4b, 1).ToChar(), loans[i].years, loans[i].months);
			main->GetChildWindowFromID(0x4a4c33ad + shown)->SetCaption(term);
			SetAmount(0x8a4c33d0 + shown, loans[i].amount);
			SetAmount(0x0a4c3405 + shown, loans[i].remaining);
			SetAmount(0xca4c3426 + shown, loans[i].payment * paymentScale);
			shown++;
		}
		totalPayment += loans[i].payment * paymentScale;
	}
	SetAmount(0x6a4c3494, totalPayment);

	if (loanScroll != 0)
		main->GetChildWindowFromID(0x2a4c33a6)->SetFlag(1, true);
	else
		main->GetChildWindowFromID(0x2a4c33a6)->SetFlag(1, false);
	if (loanScroll < loanCount - 4 && loanCount > 4)
		main->GetChildWindowFromID(0xaa4c339c)->SetFlag(1, true);
	else
		main->GetChildWindowFromID(0xaa4c339c)->SetFlag(1, false);

	if (loans.size() == DAT_00b43cec->GetBudgetSimulator()->GetMaximumLoanCount())
	{
		cRZAutoRefCount<cIGZWinSlider> fullSlider;
		if (main->GetChildAs(0x8a4c34d4, 0x612ce0c3, fullSlider.AsPPVoid()))
		{
			fullSlider->SetRange(0, 0);
			fullSlider->SetValue(0);
			main->GetChildWindowFromID(0xaa4c33e6)->SetFlag(2, false);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
